/*
 * FUN_10038320 at 10038320
 * undefined FUN_10038320(void)
 * Address ranges: 10038320-100383d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038320(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *extraout_w11;
  
  *(undefined4 *)(param_1 + 0x3df8) = param_2;
  FUN_1001f4d8(*(undefined4 *)(param_1 + 0x32dc),0,2);
  uVar2 = FUN_1000fab8(*(undefined4 *)(param_1 + 0x32e0),param_3,param_4,param_5,0,0);
  if ((uVar2 & 1) != 0) {
    FUN_1001a9a0(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

