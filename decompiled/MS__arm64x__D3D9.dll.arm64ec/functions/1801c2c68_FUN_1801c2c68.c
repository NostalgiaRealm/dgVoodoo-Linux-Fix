/*
 * FUN_1801c2c68 at 1801c2c68
 * undefined FUN_1801c2c68(void)
 * Address ranges: 1801c2c68-1801c2c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801c2c68(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (param_4 != 0) {
    lVar1 = param_4 + -0x80;
  }
  FUN_18010a828(param_1 + -0x6838,param_2,param_3,lVar1);
  return;
}

