/*
 * FUN_1800fd600 at 1800fd600
 * undefined FUN_1800fd600(void)
 * Address ranges: 1800fd600-1800fd61b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800fd600(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  FUN_1800ed9c8(*(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00 + 0x2370,param_3);
  return;
}

