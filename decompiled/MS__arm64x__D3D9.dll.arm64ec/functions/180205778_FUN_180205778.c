/*
 * FUN_180205778 at 180205778
 * undefined FUN_180205778(void)
 * Address ranges: 180205778-18020578b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_180205778(longlong param_1,ulonglong param_2)

{
  return *(undefined8 *)(*(longlong *)(param_1 + 0x50) + (param_2 >> 0x10 & 0xffff) * 0x10);
}

