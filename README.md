# halzyonnn-templates

A personal library of C++ templates and algorithm snippets for competitive programming, collected under [`Snippets/`](Snippets/). Most files are header-only (`#include` them directly into a solution) and assume a typical competitive-programming environment (`bits/stdc++.h`, 0-indexed arrays sized to a global `N`, etc.).

## Base templates

| File | Description |
| --- | --- |
| [meow.cpp](Snippets/meow.cpp) | Main solution template (I/O redirection, common macros/typedefs, single/multi-test driver) |
| [meow_cp3.cpp](Snippets/meow_cp3.cpp) | Alternate legacy template, used for *CS 411 (Competitive Programming III)* |
| [VOI.txt](Snippets/VOI.txt) | Template for Vietnam Olympiad in Informatics and other high-school contests (subtask-oriented structure) |
| [stress.cpp](Snippets/stress.cpp) | Stress-testing driver (Windows) — generates random tests and diffs solution output against a brute force |
| [stress_linux.cpp](Snippets/stress_linux.cpp) | Stress-testing driver (Linux) — compiles both solutions and repeatedly diffs their output |

## Data structures

| File | Description |
| --- | --- |
| [DSU.h](Snippets/DSU.h) | Disjoint Set Union |
| [FENWICK.h](Snippets/FENWICK.h) | Fenwick tree (BIT) — point update, range query in O(log n) |
| [SEG.h](Snippets/SEG.h) | Segment tree — point update, range query in O(log n) |
| [LAZY_SEG.h](Snippets/LAZY_SEG.h) | Segment tree with lazy propagation — range update, range query in O(log n) |
| [TRIE.h](Snippets/TRIE.h) | Trie for string operations |

## Trees

| File | Description |
| --- | --- |
| [LCA.h](Snippets/LCA.h) | Lowest common ancestor via binary lifting in O(n log n) |
| [HLD.h](Snippets/HLD.h) | Heavy-Light Decomposition for path updates/queries in O(n log² n) |
| [CENTROID.h](Snippets/CENTROID.h) | Centroid decomposition for path queries in O(n log n) |
| [SACK.h](Snippets/SACK.h) | Sack (DSU on tree) in O(n log n) |

## Graphs

| File | Description |
| --- | --- |
| [DIJKSTRA.h](Snippets/DIJKSTRA.h) | Single-source shortest path in O(n log n) |
| [TARJAN.h](Snippets/TARJAN.h) | Strongly connected components in O(n) |
| [DINITZ.H](Snippets/DINITZ.H) | Maximum flow (Dinic's algorithm) in O(EV²) |
| [HOPCROFT_KARP.h](Snippets/HOPCROFT_KARP.h) | Maximum bipartite matching in O(E√V) |

## Strings

| File | Description |
| --- | --- |
| [KMP.h](Snippets/KMP.h) | Prefix function (KMP) in O(n) |
| [HASH.h](Snippets/HASH.h) | Polynomial string hashing |
| [AHO_CORASICK.h](Snippets/AHO_CORASICK.h) | Aho-Corasick automaton for multi-pattern string matching |

## Math

| File | Description |
| --- | --- |
| [COMB.h](Snippets/COMB.h) | Combinatorics helpers (binary exponentiation, modular inverse, nCk) |
| [EXGCD.h](Snippets/EXGCD.h) | Extended Euclidean algorithm for linear Diophantine equations |
| [SIEVE.h](Snippets/SIEVE.h) | Sieve of Eratosthenes in O(n log log n) |
| [MATRIX.h](Snippets/MATRIX.h) | Matrix exponentiation in O(n³ log e) |
| [FastFourierTransform.h](Snippets/FastFourierTransform.h) | Fast Fourier Transform for polynomial convolution in O(n log n) |
| [NumberTheoreticTransform.h](Snippets/NumberTheoreticTransform.h) | Number Theoretic Transform — convolution modulo NTT-friendly primes in O(n log n) |

## DP optimizations

| File | Description |
| --- | --- |
| [CHT.h](Snippets/CHT.h) | Convex Hull Trick |
| [DnC.h](Snippets/DnC.h) | Divide and Conquer DP optimization |
| [DP_DIGIT.h](Snippets/DP_DIGIT.h) | Digit DP template |
| [SOS.h](Snippets/SOS.h) | Sum over subsets in O(n · 2ⁿ) |

## Geometry

| File | Description |
| --- | --- |
| [POINT_CLASS.h](Snippets/POINT_CLASS.h) | Point representation with common geometric operations |
| [MONOTONE_CHAIN.h](Snippets/MONOTONE_CHAIN.h) | Convex hull via monotone chain in O(n log n) |

## Usage

Copy the code straight into your file — these are meant to be pasted into a contest editor, not linked as a library.
