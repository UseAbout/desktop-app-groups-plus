/* Desktop App Groups Plus — Quiet Dark interactions (vanilla JS, no dependencies). */
(function () {
  "use strict";

  document.documentElement.classList.add("js");

  var reducedMotion = window.matchMedia
    ? window.matchMedia("(prefers-reduced-motion: reduce)")
    : { matches: false };

  function onMediaChange(query, handler) {
    if (!query) return;
    if (typeof query.addEventListener === "function") query.addEventListener("change", handler);
    else if (typeof query.addListener === "function") query.addListener(handler);
  }

  /* Mobile navigation drawer: slide-in sidebar + backdrop, scroll lock, focus handling. */
  function initDrawer() {
    var sidebar = document.getElementById("sidebar");
    var toggle = document.querySelector(".menu-toggle");
    var backdrop = document.querySelector(".drawer-backdrop");
    var mainColumn = document.querySelector(".main-column");
    if (!sidebar || !toggle) return;

    var mobile = window.matchMedia("(max-width: 1023.98px)");
    var focusableSelector =
      'a[href], button:not([disabled]), input:not([disabled]), select:not([disabled]), textarea:not([disabled]), [tabindex]:not([tabindex="-1"])';
    var isOpen = false;
    var lastFocus = null;

    function isMobile() {
      return mobile.matches;
    }

    function getFocusable() {
      return Array.prototype.filter.call(sidebar.querySelectorAll(focusableSelector), function (el) {
        return el.getClientRects().length > 0;
      });
    }

    function setExpanded(expanded) {
      toggle.setAttribute("aria-expanded", expanded ? "true" : "false");
      var label = expanded
        ? toggle.getAttribute("data-close-label")
        : toggle.getAttribute("data-open-label");
      if (label) toggle.setAttribute("aria-label", label);
    }

    function openDrawer() {
      if (!isMobile() || isOpen) return;
      isOpen = true;
      lastFocus = document.activeElement;
      sidebar.classList.add("is-open");
      if (backdrop) {
        backdrop.hidden = false;
        backdrop.classList.add("is-open");
      }
      document.body.classList.add("drawer-open");
      document.body.style.overflow = "hidden";
      if (mainColumn) {
        mainColumn.inert = true;
        mainColumn.setAttribute("aria-hidden", "true");
      }
      setExpanded(true);
      var focusable = getFocusable();
      (focusable[0] || sidebar).focus();
    }

    function closeDrawer(restoreFocus) {
      if (!isOpen) return;
      isOpen = false;
      sidebar.classList.remove("is-open");
      if (backdrop) {
        backdrop.classList.remove("is-open");
        backdrop.hidden = true;
      }
      document.body.classList.remove("drawer-open");
      document.body.style.overflow = "";
      if (mainColumn) {
        mainColumn.inert = false;
        mainColumn.removeAttribute("aria-hidden");
      }
      setExpanded(false);
      if (restoreFocus !== false) {
        var target = lastFocus && typeof lastFocus.focus === "function" ? lastFocus : toggle;
        target.focus();
      }
      lastFocus = null;
    }

    toggle.addEventListener("click", function () {
      if (isOpen) closeDrawer(true);
      else openDrawer();
    });

    if (backdrop) {
      backdrop.addEventListener("click", function () {
        closeDrawer(true);
      });
    }

    sidebar.addEventListener("click", function (event) {
      var link = event.target && event.target.closest ? event.target.closest("a") : null;
      // Let hash navigation continue without pulling focus back to the top-bar toggle.
      if (isOpen && link) closeDrawer(false);
    });

    document.addEventListener("keydown", function (event) {
      if (!isOpen) return;
      if (event.key === "Escape" || event.key === "Esc") {
        event.preventDefault();
        closeDrawer(true);
        return;
      }
      if (event.key === "Tab") {
        var items = getFocusable();
        if (!items.length) return;
        var first = items[0];
        var last = items[items.length - 1];
        if (event.shiftKey && document.activeElement === first) {
          event.preventDefault();
          last.focus();
        } else if (!event.shiftKey && document.activeElement === last) {
          event.preventDefault();
          first.focus();
        }
      }
    });

    onMediaChange(mobile, function () {
      if (!isMobile()) closeDrawer(false);
    });

    setExpanded(false);
  }

  /* Scroll-spy: highlights the sidebar section link and updates the top bar label. */
  function initScrollSpy() {
    if (!("IntersectionObserver" in window)) return;
    var links = Array.prototype.slice.call(document.querySelectorAll('.side-nav a[href^="#"]'));
    if (!links.length) return;

    var items = [];
    links.forEach(function (link) {
      var id = link.getAttribute("href").slice(1);
      var section = id ? document.getElementById(id) : null;
      if (section) items.push({ id: id, link: link, section: section });
    });
    if (!items.length) return;

    var label = document.querySelector("[data-section-label]");
    var visible = {};
    var current = null;

    function setActive(id) {
      if (id === current) return;
      current = id;
      var activeItem = null;
      items.forEach(function (item) {
        if (item.id === id) {
          item.link.setAttribute("aria-current", "true");
          activeItem = item;
        } else {
          item.link.removeAttribute("aria-current");
        }
      });
      if (label && activeItem) label.textContent = activeItem.link.textContent;
    }

    setActive(items[0].id);

    var observer = new IntersectionObserver(
      function (entries) {
        entries.forEach(function (entry) {
          if (entry.isIntersecting) visible[entry.target.id] = true;
          else delete visible[entry.target.id];
        });
        var firstVisible = null;
        for (var i = 0; i < items.length; i++) {
          if (visible[items[i].id]) {
            firstVisible = items[i].id;
            break;
          }
        }
        if (firstVisible) {
          setActive(firstVisible);
        } else if (window.innerHeight + window.scrollY >= document.documentElement.scrollHeight - 4) {
          setActive(items[items.length - 1].id);
        }
      },
      { rootMargin: "-18% 0px -68% 0px", threshold: 0 }
    );

    items.forEach(function (item) {
      observer.observe(item.section);
      item.link.addEventListener("click", function () {
        setActive(item.id);
      });
    });

    function activateHash() {
      var hash = window.location.hash ? window.location.hash.slice(1) : "";
      if (!hash) return;
      for (var i = 0; i < items.length; i++) {
        if (items[i].id === hash) {
          setActive(hash);
          break;
        }
      }
    }

    window.addEventListener("hashchange", activateHash);
    activateHash();
  }

  /* Demo player: swaps between the static poster and the animated GIF. */
  function initDemoPlayer() {
    var img = document.getElementById("demo-gif") || document.querySelector(".demo-gif");
    var button = document.querySelector(".demo-toggle");
    if (!img || !button) return;

    var gif = img.getAttribute("data-gif") || img.getAttribute("src");
    var poster = img.getAttribute("data-poster");
    var playLabel = button.getAttribute("data-play-label") || "Play animation";
    var pauseLabel = button.getAttribute("data-pause-label") || "Pause animation";
    var paused = false;

    function render() {
      var nextSrc = paused && poster ? poster : gif;
      if (nextSrc && img.getAttribute("src") !== nextSrc) img.setAttribute("src", nextSrc);
      var label = paused ? playLabel : pauseLabel;
      button.textContent = label;
      button.setAttribute("aria-label", label);
    }

    function setPaused(next) {
      paused = !!next;
      render();
    }

    if (reducedMotion.matches && poster) paused = true;
    render();

    button.addEventListener("click", function () {
      setPaused(!paused);
    });

    onMediaChange(reducedMotion, function (event) {
      if (event.matches) setPaused(true);
    });
  }

  /* Screenshot gallery: thumbnail switching + native dialog lightbox. */
  function initGallery() {
    var mainImg = document.querySelector("[data-gallery-main]");
    var mainButton = document.querySelector("[data-gallery-open]");
    var captionEl = document.querySelector("[data-gallery-caption]");
    var countEl = document.querySelector("[data-gallery-count]");
    var dialog = document.querySelector("[data-lightbox]");
    var thumbs = Array.prototype.slice.call(document.querySelectorAll("[data-gallery-thumb]"));
    if (!mainImg || !thumbs.length) return;

    var lightboxImg = dialog ? dialog.querySelector("[data-lightbox-img]") : null;
    var lightboxCaption = dialog ? dialog.querySelector("[data-lightbox-caption]") : null;
    var prevBtn = dialog ? dialog.querySelector("[data-lightbox-prev]") : null;
    var nextBtn = dialog ? dialog.querySelector("[data-lightbox-next]") : null;
    var closeBtn = dialog ? dialog.querySelector("[data-lightbox-close]") : null;
    var openLabel = mainButton ? mainButton.getAttribute("data-open-label") || "" : "";
    var index = 0;
    var lastFocus = null;

    function setImage(img, src, alt) {
      if (!img) return;
      if (src && img.getAttribute("src") !== src) img.setAttribute("src", src);
      if (alt) img.setAttribute("alt", alt);
    }

    function apply(nextIndex) {
      var slide = thumbs[nextIndex];
      if (!slide) return;
      index = nextIndex;
      var src = slide.getAttribute("data-src") || "";
      var alt = slide.getAttribute("data-alt") || "";
      var caption = slide.getAttribute("data-caption") || alt;

      setImage(mainImg, src, alt);
      if (captionEl) captionEl.textContent = caption;
      if (countEl) countEl.textContent = index + 1 + " / " + thumbs.length;
      if (mainButton) {
        mainButton.setAttribute("aria-label", (openLabel ? openLabel + ": " : "") + caption);
      }

      thumbs.forEach(function (thumb, i) {
        var active = i === index;
        thumb.setAttribute("aria-pressed", active ? "true" : "false");
        if (active) thumb.setAttribute("aria-current", "true");
        else thumb.removeAttribute("aria-current");
      });

      setImage(lightboxImg, src, alt);
      if (lightboxCaption) lightboxCaption.textContent = caption;
    }

    function step(delta) {
      apply((index + delta + thumbs.length) % thumbs.length);
    }

    function openLightbox() {
      if (!dialog) return;
      lastFocus = document.activeElement;
      if (typeof dialog.showModal === "function") {
        if (!dialog.open) dialog.showModal();
      } else {
        dialog.setAttribute("open", "");
      }
      document.body.classList.add("modal-open");
      if (closeBtn) closeBtn.focus();
    }

    function closeLightbox() {
      if (!dialog || !dialog.hasAttribute("open")) return;
      if (typeof dialog.close === "function") dialog.close();
      else dialog.removeAttribute("open");
      document.body.classList.remove("modal-open");
      var target = lastFocus && typeof lastFocus.focus === "function" ? lastFocus : mainButton;
      lastFocus = null;
      if (target) target.focus();
    }

    thumbs.forEach(function (thumb, i) {
      thumb.addEventListener("click", function () {
        apply(i);
      });
    });

    if (mainButton) mainButton.addEventListener("click", openLightbox);

    if (dialog) {
      dialog.addEventListener("cancel", function (event) {
        event.preventDefault();
        closeLightbox();
      });
      dialog.addEventListener("close", function () {
        document.body.classList.remove("modal-open");
        var target = lastFocus && typeof lastFocus.focus === "function" ? lastFocus : mainButton;
        lastFocus = null;
        if (target) target.focus();
      });
      dialog.addEventListener("click", function (event) {
        if (event.target === dialog) closeLightbox();
      });
      dialog.addEventListener("keydown", function (event) {
        if (event.key === "ArrowLeft") {
          event.preventDefault();
          step(-1);
        } else if (event.key === "ArrowRight") {
          event.preventDefault();
          step(1);
        }
      });
      if (prevBtn) prevBtn.addEventListener("click", function () { step(-1); });
      if (nextBtn) nextBtn.addEventListener("click", function () { step(1); });
      if (closeBtn) closeBtn.addEventListener("click", closeLightbox);
    }

    apply(0);
  }

  /* Installer SHA-256: copy to clipboard with a temporary "copied" label and fallbacks. */
  function initCopySha() {
    var button = document.querySelector("[data-copy-sha]");
    var code = document.querySelector("[data-sha]");
    if (!button) return;

    var value = (code && code.getAttribute("data-sha")) || button.getAttribute("data-sha") || "";
    if (!value && code) value = code.textContent.replace(/^SHA-256:\s*/i, "").trim();
    if (!value) return;

    var original = button.textContent;
    var copiedLabel = button.getAttribute("data-copied-label") || original;
    var failedLabel = button.getAttribute("data-copy-failed-label") || original;
    var timer = null;

    function show(state) {
      window.clearTimeout(timer);
      var copied = state === "copied";
      button.textContent = copied ? copiedLabel : state === "select" ? failedLabel : original;
      if (copied) button.classList.add("is-copied");
      else button.classList.remove("is-copied");
      if (copied) {
        timer = window.setTimeout(function () {
          button.textContent = original;
          button.classList.remove("is-copied");
        }, 1800);
      }
    }

    function legacyCopy(text) {
      var area = document.createElement("textarea");
      area.value = text;
      area.setAttribute("readonly", "");
      area.style.position = "fixed";
      area.style.top = "-1000px";
      area.style.left = "-1000px";
      area.style.opacity = "0";
      document.body.appendChild(area);
      area.select();
      var ok = false;
      try {
        ok = document.execCommand("copy");
      } catch (error) {
        ok = false;
      }
      document.body.removeChild(area);
      return ok;
    }

    function selectCode() {
      if (!code || !window.getSelection || !document.createRange) return;
      var selection = window.getSelection();
      var range = document.createRange();
      var text = code.textContent || "";
      var start = text.indexOf(value);
      var node = code.firstChild;
      if (node && node.nodeType === 3 && start >= 0) {
        // Select only the hash, not the "SHA-256:" label.
        range.setStart(node, start);
        range.setEnd(node, start + value.length);
      } else {
        range.selectNodeContents(code);
      }
      selection.removeAllRanges();
      selection.addRange(range);
    }

    button.addEventListener("click", function () {
      if (navigator.clipboard && typeof navigator.clipboard.writeText === "function") {
        navigator.clipboard.writeText(value).then(
          function () {
            show("copied");
          },
          function () {
            if (legacyCopy(value)) show("copied");
            else {
              selectCode();
              show("select");
            }
          }
        );
      } else if (legacyCopy(value)) {
        show("copied");
      } else {
        selectCode();
        show("select");
      }
    });
  }

  function init() {
    initDrawer();
    initScrollSpy();
    initDemoPlayer();
    initGallery();
    initCopySha();
  }

  if (document.readyState === "loading") {
    document.addEventListener("DOMContentLoaded", init);
  } else {
    init();
  }
})();
