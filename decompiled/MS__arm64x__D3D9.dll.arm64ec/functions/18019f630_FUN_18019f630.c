/*
 * FUN_18019f630 at 18019f630
 * undefined FUN_18019f630(void)
 * Address ranges: 18019f630-18019f65b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

longlong FUN_18019f630(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (*(int *)(param_2 + 8) == 0) {
    lVar1 = 0;
    if (param_2 != 0) {
      lVar1 = param_2 + -0x100;
    }
  }
  else if (param_2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = param_2 + -0x100;
  }
  return lVar1;
}

