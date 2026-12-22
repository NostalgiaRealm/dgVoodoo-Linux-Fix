/*
 * FUN_1003c9d0 at 1003c9d0
 * undefined FUN_1003c9d0(void)
 * Address ranges: 1003c9d0-1003ca8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c9d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *(undefined4 *)(param_1 + 0x4178) = param_2;
  if (param_6 != 0) {
    local_40[0] = param_5;
    FUN_1001fd20(*(undefined4 *)(param_1 + 0x365c),0,2);
    uVar2 = FUN_10011b98(*(undefined4 *)(param_1 + 0x3660),param_3,param_4,local_40,param_6,0);
    if ((uVar2 & 1) != 0) {
      FUN_1001b1f0(param_1);
      uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar1);
    }
  }
  return;
}

