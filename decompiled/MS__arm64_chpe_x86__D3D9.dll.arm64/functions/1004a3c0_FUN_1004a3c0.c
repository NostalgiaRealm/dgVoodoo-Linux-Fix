/*
 * FUN_1004a3c0 at 1004a3c0
 * undefined FUN_1004a3c0(void)
 * Address ranges: 1004a3c0-1004a5a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004a3c0(int param_1,char param_2,char param_3,int param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      if ((param_2 != '\0' || param_3 != '\0') ||
         ((param_4 != 0 && (param_4 != *(int *)(param_1 + 0x60))))) {
        FUN_1004a330(param_1);
        FUN_1004a0f0(param_1,param_2,param_3,param_4);
      }
    }
    else {
      uVar2 = FUN_10044f60(param_1);
      if ((uVar2 & 1) != 0) {
        FUN_1004a330(param_1);
        iVar4 = 0x70;
        if (*(int *)(param_1 + 0xf9d8) == *(int *)(param_1 + 0xf6d4)) {
          iVar4 = 0x50;
        }
        puVar3 = (undefined4 *)(iVar4 + param_1);
        uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar1,*(int *)(param_1 + 0x54),*puVar3);
        FUN_1004a0f0(param_1,param_2,param_3,param_4);
      }
      (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0xf6b0) + 0x4a0);
      FUN_1017c040(param_1 + 0x20,0,8);
    }
  }
  else {
    uVar2 = FUN_10044f60(param_1);
    if ((uVar2 & 1) != 0) {
      FUN_1004a330(param_1);
      iVar4 = 0x70;
      if (*(int *)(param_1 + 0xf9d8) == *(int *)(param_1 + 0xf6d4)) {
        iVar4 = 0x50;
      }
      puVar3 = (undefined4 *)(iVar4 + param_1);
      uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar1,*(int *)(param_1 + 0x6c),*extraout_w8,*puVar3);
      FUN_1004a0f0(param_1,param_2,param_3,param_4);
    }
    (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0xf6b0) + 0x4a0);
    FUN_1017c040(param_1 + 0x20,0,8);
  }
  return 0;
}

