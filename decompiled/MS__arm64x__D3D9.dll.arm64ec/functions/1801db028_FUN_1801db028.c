/*
 * FUN_1801db028 at 1801db028
 * undefined FUN_1801db028(void)
 * Address ranges: 1801db028-1801db04b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801db028(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x5c58) != 0) {
    uVar1 = FUN_1801e4558(*(longlong *)(param_1 + 0x5c58),&DAT_1802292b8,param_2);
    return uVar1;
  }
  *param_2 = 0;
  return 0;
}

