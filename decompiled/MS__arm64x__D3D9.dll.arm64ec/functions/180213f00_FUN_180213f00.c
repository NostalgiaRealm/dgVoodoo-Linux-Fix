/*
 * FUN_180213f00 at 180213f00
 * undefined FUN_180213f00(void)
 * Address ranges: 180213f00-180213f67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

longlong FUN_180213f00(longlong param_1,uint param_2,int param_3)

{
  longlong lVar1;
  
  if (param_3 == 1) {
    lVar1 = 0x1e60;
  }
  else if (param_3 == 2) {
    lVar1 = 0x1ef0;
  }
  else if (param_3 == 3) {
    lVar1 = 0x1f80;
  }
  else if (param_3 == 4) {
    lVar1 = 0x2010;
  }
  else {
    if (param_3 != 5) {
      return 0;
    }
    lVar1 = 0x20a0;
  }
  return *(longlong *)(param_1 + 8) + (ulonglong)param_2 * 0x1b00 + lVar1;
}

