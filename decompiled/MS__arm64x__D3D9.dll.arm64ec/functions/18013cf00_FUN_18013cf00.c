/*
 * FUN_18013cf00 at 18013cf00
 * undefined FUN_18013cf00(void)
 * Address ranges: 18013cf00-18013cf07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18013cf00(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  int iVar2;
  longlong lVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_2 < 0x10) {
    uVar4 = (ulonglong)param_2;
    FUN_180139460(param_1,0,0,0);
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    if (param_4 == 0) {
      FUN_180166920(param_1,uVar4,param_3,0,0,param_5,param_6,param_7,(char)param_8,1);
      *(undefined8 *)(param_1 + uVar4 * 8 + 64000) = 0;
      *(undefined8 *)(param_1 + uVar4 * 8 + 0xfa80) = 0;
    }
    else {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar2 = (*extraout_x11)(param_4);
      if (iVar2 == 1) {
        lVar3 = 0;
        lVar5 = param_4 + -0x20;
      }
      else {
        lVar5 = 0;
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)(param_4 + -0xe0,param_8);
        lVar3 = param_4 + -0xe0;
      }
      *(longlong *)(param_1 + uVar4 * 8 + 64000) = lVar3;
      *(longlong *)(param_1 + uVar4 * 8 + 0xfa80) = lVar5;
      FUN_180166920(param_1,uVar4,param_3,lVar3,lVar5,param_5,param_6,param_7,(char)param_8,1);
    }
  }
  return;
}

