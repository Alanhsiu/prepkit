// NeetCode categories and their short learning descriptions.
import { NEETCODE_CATEGORIES } from "../data/neetcode150";
import { slugify } from "./url";

export const CATEGORY_BLURB: Record<string, string> = {
  "Arrays & Hashing": "Use hash maps/sets to turn O(n²) scans into O(n) lookups; the bread-and-butter of array problems.",
  "Two Pointers": "Walk two indices through a (often sorted) array to find pairs or partitions in linear time.",
  "Sliding Window": "Maintain a contiguous window and update an aggregate as it grows and shrinks.",
  "Stack": "LIFO structure for matching, monotonic scans, and expression evaluation.",
  "Binary Search": "Repeatedly halve a sorted (or monotonic) search space for logarithmic lookups.",
  "Linked List": "Pointer manipulation: reversal, fast/slow cycle detection, merging, and dummy heads.",
  "Trees": "Recursive DFS and level-order BFS over binary trees and BSTs.",
  "Tries": "Prefix trees for fast word insertion, search, and prefix queries.",
  "Heap / Priority Queue": "Keep the min/max accessible in O(log n) for top-k and scheduling problems.",
  "Backtracking": "Systematically build candidates and undo choices to enumerate combinations/permutations.",
  "Graphs": "Model relationships as nodes & edges; traverse with BFS/DFS, often on grids.",
  "Advanced Graphs": "Shortest paths (Dijkstra), MST, topological order, and union-find connectivity.",
  "1-D Dynamic Programming": "Optimal substructure captured in a one-dimensional table or rolling variables.",
  "2-D Dynamic Programming": "Grid/string DP where each cell depends on neighbors above/left.",
  "Greedy": "Make the locally optimal choice when it provably yields a global optimum.",
  "Intervals": "Sort by endpoints, then sweep to merge, insert, or count overlaps.",
  "Math & Geometry": "Number theory, matrix manipulation, and coordinate tricks.",
  "Bit Manipulation": "XOR, masks, and bit counting for space-efficient O(1) tricks.",
};

export interface PatternMeta {
  name: string;
  slug: string;
  blurb: string;
}

export const PATTERNS: PatternMeta[] = NEETCODE_CATEGORIES.map((name) => ({
  name,
  slug: slugify(name),
  blurb: CATEGORY_BLURB[name] ?? "",
}));

export function patternBySlug(slug: string): PatternMeta | undefined {
  return PATTERNS.find((p) => p.slug === slug);
}
