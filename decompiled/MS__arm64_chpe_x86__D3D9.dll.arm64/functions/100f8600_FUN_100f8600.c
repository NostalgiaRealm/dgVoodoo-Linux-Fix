/*
 * FUN_100f8600 at 100f8600
 * undefined FUN_100f8600(void)
 * Address ranges: 100f8600-100f86bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100f8600(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  code *extraout_w11;
  
  if (param_6 == 1) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_2,param_3,param_4);
    uVar1 = (*extraout_w11)(uVar1);
    iVar2 = FUN_10132af0(uVar1,s_disable_10165f38);
    if (iVar2 == 0) {
      *param_5 = 0;
    }
    else {
      iVar2 = FUN_10132af0(uVar1,s_enable_10165f40);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        iVar2 = FUN_10132af0(uVar1,s_enablebreak_10165f48);
        if (iVar2 != 0) goto LAB_100f86b0;
        uVar1 = 2;
      }
      *param_5 = uVar1;
    }
    uVar3 = 1;
  }
  else {
LAB_100f86b0:
    uVar3 = 0;
  }
  return uVar3;
}

