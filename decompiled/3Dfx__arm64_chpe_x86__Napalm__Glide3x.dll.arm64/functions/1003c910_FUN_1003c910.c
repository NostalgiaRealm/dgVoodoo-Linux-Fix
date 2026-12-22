/*
 * FUN_1003c910 at 1003c910
 * undefined FUN_1003c910(void)
 * Address ranges: 1003c910-1003c9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *extraout_w11;
  
  *(undefined4 *)(param_1 + 0x4178) = param_2;
  FUN_1001fd20(*(undefined4 *)(param_1 + 0x365c),0,2);
  uVar2 = FUN_10011b98(*(undefined4 *)(param_1 + 0x3660),param_3,param_4,param_5,0,0);
  if ((uVar2 & 1) != 0) {
    FUN_1001b1f0(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

