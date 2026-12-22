/*
 * FUN_1801801c8 at 1801801c8
 * undefined FUN_1801801c8(void)
 * Address ranges: 1801801c8-1801801eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801801c8(undefined8 param_1,longlong param_2,uint param_3)

{
  if ((*(longlong *)(param_2 + 0x1b8) == 0) && ((param_3 & 0x3f00) != 0)) {
    return;
  }
  FUN_18020c028(param_2 + 0x20,param_3);
  return;
}

