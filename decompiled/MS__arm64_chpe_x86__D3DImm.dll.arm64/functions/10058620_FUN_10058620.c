/*
 * FUN_10058620 at 10058620
 * undefined FUN_10058620(void)
 * Address ranges: 10058620-100587c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10058620(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  uVar3 = 0x80070057;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    if (param_5 == 1) {
      uVar1 = *(uint *)(param_1 + 0x1528);
      if (uVar1 != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(param_1 + 0x1524) + uVar4 * 8) == param_3) {
            if (uVar4 < uVar1 - 1) {
              uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              (*extraout_w11_00)(uVar3,param_2,param_4);
            }
            uVar3 = 0;
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
    else {
      if (param_5 == 2) {
        iVar2 = *(int *)(param_1 + 0x1528);
      }
      else {
        if (param_5 != 4) goto LAB_1005879c;
        iVar2 = *(int *)(param_1 + 0x1528);
      }
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar3 = (*extraout_w11)(uVar3,param_2,param_4);
      }
    }
  }
LAB_1005879c:
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar3;
}

