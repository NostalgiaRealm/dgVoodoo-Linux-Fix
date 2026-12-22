/*
 * FUN_180167a60 at 180167a60
 * undefined FUN_180167a60(void)
 * Address ranges: 180167a60-180167a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180167a60(longlong param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_2 < 8) {
    if ((param_3 < 0x1d) && ((0x1dc00ffeU >> (ulonglong)(param_3 & 0x1f) & 1) != 0)) {
      uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar1,0);
    }
    FUN_180165ca0(param_1,param_1 + 0xb0,param_1 + 0xf680,param_2,param_3,param_4);
  }
  return;
}

