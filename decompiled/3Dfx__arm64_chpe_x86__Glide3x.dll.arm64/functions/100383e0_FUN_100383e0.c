/*
 * FUN_100383e0 at 100383e0
 * undefined FUN_100383e0(void)
 * Address ranges: 100383e0-1003849f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100383e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *(undefined4 *)(param_1 + 0x3df8) = param_2;
  if (param_6 != 0) {
    local_40[0] = param_5;
    FUN_1001f4d8(*(undefined4 *)(param_1 + 0x32dc),0,2);
    uVar2 = FUN_1000fab8(*(undefined4 *)(param_1 + 0x32e0),param_3,param_4,local_40,param_6,0);
    if ((uVar2 & 1) != 0) {
      FUN_1001a9a0(param_1);
      uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar1);
    }
  }
  return;
}

