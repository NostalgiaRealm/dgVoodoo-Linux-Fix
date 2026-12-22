/*
 * FUN_180213df0 at 180213df0
 * undefined FUN_180213df0(void)
 * Address ranges: 180213df0-180213e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_180213df0(longlong param_1,ulonglong param_2)

{
  return *(undefined8 *)(*(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x20 + 0x6d0);
}

