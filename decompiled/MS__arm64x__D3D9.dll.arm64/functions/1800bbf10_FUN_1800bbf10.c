/*
 * FUN_1800bbf10 at 1800bbf10
 * undefined FUN_1800bbf10(void)
 * Address ranges: 1800bbf10-1800bbf3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

int FUN_1800bbf10(longlong param_1)

{
  return ((uint)(*(longlong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <<
                1) & 0x100000) +
         ((uint)*(longlong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) &
         0xfff00000);
}

