/* Desktop App Groups Plus — landing page interactions (language neutral).
   Localized strings are passed through data-* attributes in the HTML. */
(function () {
  'use strict';

  var docEl = document.documentElement;
  docEl.classList.add('js');

  var reduceMotion = false;
  try {
    reduceMotion = window.matchMedia && window.matchMedia('(prefers-reduced-motion: reduce)').matches;
  } catch (e) { /* ignore */ }

  /* ---------------------------------------------------------------------
     Scroll reveal: cards, section headings, gallery items, FAQ rows, etc.
     Only active when JS runs and the visitor allows motion; without JS
     everything stays visible.
     --------------------------------------------------------------------- */
  function initReveal() {
    if (reduceMotion || !('IntersectionObserver' in window)) {
      return;
    }
    var selector = [
      '.section-head',
      '.card',
      '.sd-points > li',
      '.sd',
      '.shot',
      '.demo',
      '.shortcut-card',
      '.shortcut-callout',
      '.stat',
      '.code-card',
      '.under-point',
      '.step',
      '.notice',
      '.cta-panel',
      '.table-wrap',
      'details.faq'
    ].join(',');
    var nodes = Array.prototype.slice.call(document.querySelectorAll(selector));
    var counts = new Map();
    nodes.forEach(function (el) {
      var parent = el.parentElement || document.body;
      var idx = counts.get(parent) || 0;
      counts.set(parent, idx + 1);
      var delay = Math.min(idx, 6) * 55;
      el.dataset.revealDelay = String(delay);
      el.style.setProperty('--d', delay + 'ms');
      el.classList.add('reveal');
    });
    function finish(el) {
      // Remove the helper classes once the transition ends so hover
      // transforms on cards and FAQ rows behave normally again.
      var delay = parseInt(el.dataset.revealDelay || '0', 10);
      window.setTimeout(function () {
        el.classList.remove('reveal', 'in');
        el.style.removeProperty('--d');
      }, 720 + delay);
    }
    var io = new IntersectionObserver(function (entries) {
      entries.forEach(function (entry) {
        if (entry.isIntersecting) {
          io.unobserve(entry.target);
          entry.target.classList.add('in');
          finish(entry.target);
        }
      });
    }, { rootMargin: '0px 0px -6% 0px', threshold: 0.06 });
    nodes.forEach(function (el) { io.observe(el); });
  }

  /* ---------------------------------------------------------------------
     Count-up numbers in the "Light by design" stats.
     --------------------------------------------------------------------- */
  function initCounters() {
    var els = Array.prototype.slice.call(document.querySelectorAll('.stat-num[data-count]'));
    if (!els.length) {
      return;
    }
    function decimalsOf(el) {
      return parseInt(el.getAttribute('data-decimals') || '0', 10);
    }
    function suffixOf(el) {
      return el.getAttribute('data-suffix') || '';
    }
    function finalText(el) {
      return parseFloat(el.getAttribute('data-count')).toFixed(decimalsOf(el)) + suffixOf(el);
    }
    function animate(el) {
      var target = parseFloat(el.getAttribute('data-count'));
      var dec = decimalsOf(el);
      var suffix = suffixOf(el);
      var duration = 1100;
      var start = null;
      function frame(ts) {
        if (start === null) {
          start = ts;
        }
        var p = Math.min(1, (ts - start) / duration);
        var eased = 1 - Math.pow(1 - p, 3);
        el.textContent = (target * eased).toFixed(dec) + suffix;
        if (p < 1) {
          window.requestAnimationFrame(frame);
        } else {
          el.textContent = finalText(el);
        }
      }
      window.requestAnimationFrame(frame);
    }
    if (reduceMotion || !('IntersectionObserver' in window)) {
      els.forEach(function (el) { el.textContent = finalText(el); });
      return;
    }
    els.forEach(function (el) {
      el.textContent = (0).toFixed(decimalsOf(el)) + suffixOf(el);
    });
    var io = new IntersectionObserver(function (entries) {
      entries.forEach(function (entry) {
        if (entry.isIntersecting) {
          io.unobserve(entry.target);
          animate(entry.target);
        }
      });
    }, { threshold: 0.35 });
    els.forEach(function (el) { io.observe(el); });
  }

  /* ---------------------------------------------------------------------
     Search 2.0 live demo: a small working replica of the search window.
     Apps/groups are sample data; nothing is ever launched.
     --------------------------------------------------------------------- */
  var DEMO_APPS = [
    { name: 'Calculator', group: 'tools', short: 'Ca', hue: 24 },
    { name: 'Character Map', group: 'tools', short: 'Ch', hue: 282 },
    { name: 'Command Prompt', group: 'tools', short: 'Co', hue: 215 },
    { name: 'File Explorer', group: 'tools', short: 'Fe', hue: 45 },
    { name: 'Notepad', group: 'tools', short: 'No', hue: 195 },
    { name: 'Paint', group: 'tools', short: 'Pa', hue: 330 },
    { name: 'Settings', group: 'system', short: 'Se', hue: 205 },
    { name: 'Task Manager', group: 'system', short: 'Ta', hue: 8 },
    { name: 'Windhawk', group: 'system', short: 'Wi', hue: 255 },
    { name: 'Device Manager', group: 'system', short: 'De', hue: 185 },
    { name: 'Control Panel', group: 'system', short: 'Cp', hue: 230 },
    { name: 'Registry Editor', group: 'utilities', short: 'Re', hue: 335 },
    { name: 'Disk Cleanup', group: 'utilities', short: 'Di', hue: 160 },
    { name: 'Resource Monitor', group: 'utilities', short: 'Rm', hue: 280 },
    { name: 'Snipping Tool', group: 'utilities', short: 'Sn', hue: 305 }
  ];
  var INITIAL_RECENT = ['Calculator', 'Windhawk', 'Character Map'];

  function initSearchDemo(root) {
    var input = root.querySelector('#sd-input');
    var list = root.querySelector('#sd-results');
    var meta = root.querySelector('#sd-meta');
    var status = root.querySelector('#sd-status');
    if (!input || !list) {
      return;
    }
    var groups = {
      tools: root.dataset.groupTools || 'Tools',
      system: root.dataset.groupSystem || 'System',
      utilities: root.dataset.groupUtilities || 'Utilities'
    };
    var recent = INITIAL_RECENT.slice();
    var state = { items: [], selected: -1, mode: 'recent' };

    function compute(raw) {
      var q = String(raw || '').trim().toLowerCase();
      if (!q) {
        var items = [];
        recent.forEach(function (name) {
          var app = DEMO_APPS.find(function (a) { return a.name === name; });
          if (app) {
            items.push({ kind: 'app', app: app });
          }
        });
        return { mode: 'recent', items: items };
      }
      var words = q.split(/\s+/).filter(Boolean);
      var scored = [];
      DEMO_APPS.forEach(function (app, idx) {
        var nameLow = app.name.toLowerCase();
        var groupLow = groups[app.group].toLowerCase();
        var score = -1;
        var all = true;
        for (var i = 0; i < words.length; i++) {
          var pos = nameLow.indexOf(words[i]);
          if (pos < 0) {
            var groupPos = groupLow.indexOf(words[i]);
            if (groupPos < 0) {
              all = false;
              break;
            }
            pos = 100 + groupPos;
          }
          if (score < 0 || pos < score) {
            score = pos;
          }
        }
        if (all) {
          scored.push({ kind: 'app', app: app, score: score, order: idx });
        }
      });
      Object.keys(groups).forEach(function (key, gi) {
        var name = groups[key];
        var hay = name.toLowerCase();
        var score = -1;
        var all = true;
        for (var i = 0; i < words.length; i++) {
          var pos = hay.indexOf(words[i]);
          if (pos < 0) {
            all = false;
            break;
          }
          if (score < 0 || pos < score) {
            score = pos;
          }
        }
        if (all) {
          scored.push({ kind: 'group', key: key, name: name, score: score, order: 1000 + gi });
        }
      });
      scored.sort(function (a, b) { return a.score - b.score || a.order - b.order; });
      return { mode: 'search', items: scored.slice(0, 8) };
    }

    function makeAppIcon(app) {
      var span = document.createElement('span');
      span.className = 'sd-ico';
      span.style.setProperty('--h1', String(app.hue));
      span.style.setProperty('--h2', String((app.hue + 32) % 360));
      span.textContent = app.short;
      return span;
    }

    function makeGroupIcon() {
      var span = document.createElement('span');
      span.className = 'sd-ico grp';
      span.innerHTML = '<svg viewBox="0 0 24 24" aria-hidden="true"><rect x="5" y="5" width="6" height="6" rx="1.5"/><rect x="13" y="5" width="6" height="6" rx="1.5"/><rect x="5" y="13" width="6" height="6" rx="1.5"/><rect x="13" y="13" width="6" height="6" rx="1.5"/></svg>';
      return span;
    }

    function render() {
      list.textContent = '';
      if (state.mode === 'recent') {
        meta.hidden = false;
        meta.textContent = root.dataset.recent || '';
      } else {
        meta.hidden = true;
      }
      if (!state.items.length) {
        var empty = document.createElement('li');
        empty.className = 'sd-empty';
        empty.textContent = root.dataset.empty || '';
        list.appendChild(empty);
        input.removeAttribute('aria-activedescendant');
        return;
      }
      state.items.forEach(function (item, idx) {
        var li = document.createElement('li');
        li.className = 'sd-row' + (idx === state.selected ? ' sel' : '');
        li.id = 'sd-opt-' + idx;
        li.setAttribute('role', 'option');
        li.setAttribute('aria-selected', idx === state.selected ? 'true' : 'false');
        var label = document.createElement('span');
        label.className = 'sd-label';
        var badge = document.createElement('span');
        badge.className = 'sd-badge';
        if (item.kind === 'group') {
          li.appendChild(makeGroupIcon());
          label.textContent = item.name;
          badge.textContent = root.dataset.groupBadge || '';
        } else {
          li.appendChild(makeAppIcon(item.app));
          label.textContent = item.app.name;
          badge.textContent = groups[item.app.group] || '';
        }
        li.appendChild(label);
        li.appendChild(badge);
        li.addEventListener('mousemove', function () { setSelected(idx); });
        li.addEventListener('mousedown', function (ev) { ev.preventDefault(); });
        li.addEventListener('click', function () {
          setSelected(idx);
          launch(item, idx);
        });
        list.appendChild(li);
      });
      if (state.selected >= 0 && list.children[state.selected]) {
        input.setAttribute('aria-activedescendant', 'sd-opt-' + state.selected);
      } else {
        input.removeAttribute('aria-activedescendant');
      }
    }

    function refresh(resetSelection) {
      var res = compute(input.value);
      state.mode = res.mode;
      state.items = res.items;
      if (resetSelection) {
        state.selected = res.items.length ? 0 : -1;
      } else if (state.selected >= res.items.length) {
        state.selected = res.items.length - 1;
      }
      render();
    }

    function setSelected(idx) {
      if (idx === state.selected || idx < 0 || idx >= state.items.length) {
        return;
      }
      var prev = list.children[state.selected];
      if (prev) {
        prev.classList.remove('sel');
        prev.setAttribute('aria-selected', 'false');
      }
      state.selected = idx;
      var cur = list.children[idx];
      if (cur) {
        cur.classList.add('sel');
        cur.setAttribute('aria-selected', 'true');
        input.setAttribute('aria-activedescendant', cur.id);
      }
    }

    function setStatus(text) {
      if (!status) {
        return;
      }
      status.textContent = text || '';
      status.classList.remove('on');
      if (text) {
        // Restart the fade-in animation when a new message arrives.
        void status.offsetWidth;
        status.classList.add('on');
      }
    }

    function launch(item, idx) {
      var name = item.kind === 'group' ? item.name : item.app.name;
      var tpl = item.kind === 'group' ? (root.dataset.groupOpen || '') : (root.dataset.launched || '');
      setStatus(tpl.replace('{name}', name));
      if (item.kind === 'app') {
        recent = [item.app.name].concat(recent.filter(function (n) { return n !== item.app.name; })).slice(0, 5);
      }
      var row = list.children[idx];
      if (row && !reduceMotion) {
        row.classList.add('flash');
        window.setTimeout(function () { row.classList.remove('flash'); }, 700);
      }
    }

    input.addEventListener('input', function () {
      setStatus('');
      refresh(true);
    });

    input.addEventListener('keydown', function (ev) {
      var key = ev.key;
      if (key === 'ArrowDown' || key === 'ArrowUp') {
        ev.preventDefault();
        if (!state.items.length) {
          return;
        }
        var dir = key === 'ArrowDown' ? 1 : -1;
        var next = (state.selected + dir + state.items.length) % state.items.length;
        setSelected(next);
      } else if (key === 'Enter') {
        ev.preventDefault();
        if (state.selected >= 0 && state.items[state.selected]) {
          launch(state.items[state.selected], state.selected);
        }
      } else if (key === 'Escape') {
        if (input.value) {
          ev.preventDefault();
          input.value = '';
          setStatus('');
          refresh(true);
        } else {
          input.blur();
        }
      }
    });

    Array.prototype.forEach.call(root.querySelectorAll('.sd-chip'), function (chip) {
      chip.addEventListener('click', function () {
        input.value = chip.getAttribute('data-query') || '';
        setStatus('');
        refresh(true);
        try { input.focus({ preventScroll: true }); } catch (e) { input.focus(); }
      });
    });

    refresh(true);
  }

  function ready(fn) {
    if (document.readyState === 'loading') {
      document.addEventListener('DOMContentLoaded', fn);
    } else {
      fn();
    }
  }

  ready(function () {
    initReveal();
    initCounters();
    var root = document.getElementById('search-demo');
    if (root) {
      initSearchDemo(root);
    }
  });
})();
