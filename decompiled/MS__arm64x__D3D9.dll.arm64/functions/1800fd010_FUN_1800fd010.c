/*
 * FUN_1800fd010 at 1800fd010
 * undefined FUN_1800fd010(void)
 * Address ranges: 1800fd010-1800fd02b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800fd010(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800ed5e0(*(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00 + 0x2300,param_4);
  return;
}

