<h2><a href="https://codeforces.com/contest/1285/problem/C" target="_blank" rel="noopener noreferrer">1285C — Fadi and LCM</a></h2>

| | |
|---|---|
| **Difficulty** | 1400 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1285C](https://codeforces.com/contest/1285/problem/C) |

## Topics
`brute force` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">C. Fadi and LCM</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Today, Osama gave Fadi an integer $$$X$$$, and Fadi was wondering about the minimum possible value of $$$max(a, b)$$$ such that $$$LCM(a, b)$$$ equals $$$X$$$. Both $$$a$$$ and $$$b$$$ should be positive integers.</p><p>$$$LCM(a, b)$$$ is the smallest positive integer that is divisible by both $$$a$$$ and $$$b$$$. For example, $$$LCM(6, 8) = 24$$$, $$$LCM(4, 12) = 12$$$, $$$LCM(2, 3) = 6$$$.</p><p>Of course, Fadi immediately knew the answer. Can you be just like Fadi and find any such pair?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first and only line contains an integer $$$X$$$ ($$$1 \le X \le 10^{12}$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print two positive integers, $$$a$$$ and $$$b$$$, such that the value of $$$max(a, b)$$$ is minimum possible and $$$LCM(a, b)$$$ equals $$$X$$$. If there are several possible such pairs, you can print any.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id007608299447111124" id="id008902309717284287" class="input-output-copier">Copy</div></div><pre id="id007608299447111124">2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0043456528586236254" id="id002659383995144503" class="input-output-copier">Copy</div></div><pre id="id0043456528586236254">1 2
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0002434914986626846" id="id008374391433885205" class="input-output-copier">Copy</div></div><pre id="id0002434914986626846">6
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id002547069778251868" id="id002488557691293245" class="input-output-copier">Copy</div></div><pre id="id002547069778251868">2 3
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00002587090999587094" id="id00257248951008922" class="input-output-copier">Copy</div></div><pre id="id00002587090999587094">4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id000978912594703657" id="id0045098493985376287" class="input-output-copier">Copy</div></div><pre id="id000978912594703657">1 4
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009823871838863174" id="id00657063118673814" class="input-output-copier">Copy</div></div><pre id="id009823871838863174">1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006840536125924827" id="id008362786513630227" class="input-output-copier">Copy</div></div><pre id="id006840536125924827">1 1
</pre></div></div></div>