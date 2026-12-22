/*
 * FUN_10013098 at 10013098
 * undefined FUN_10013098(void)
 * Address ranges: 10013098-10013157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10013098(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  code *extraout_w11;
  
  if (param_6 == 1) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_2,param_3,param_4);
    uVar1 = (*extraout_w11)(uVar1);
    iVar2 = FUN_10082f20(uVar1,s_disable_1009f858);
    if (iVar2 == 0) {
      *param_5 = 0;
    }
    else {
      iVar2 = FUN_10082f20(uVar1,s_enable_1009f860);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        iVar2 = FUN_10082f20(uVar1,s_enablebreak_1009f868);
        if (iVar2 != 0) goto LAB_10013148;
        uVar1 = 2;
      }
      *param_5 = uVar1;
    }
    uVar3 = 1;
  }
  else {
LAB_10013148:
    uVar3 = 0;
  }
  return uVar3;
}

