/*
 * FUN_1801d3b38 at 1801d3b38
 * undefined FUN_1801d3b38(void)
 * Address ranges: 1801d3b38-1801d3b67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

int FUN_1801d3b38(longlong param_1)

{
  return ((uint)(*(longlong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <<
                1) & 0x100000) +
         ((uint)*(longlong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) &
         0xfff00000);
}

