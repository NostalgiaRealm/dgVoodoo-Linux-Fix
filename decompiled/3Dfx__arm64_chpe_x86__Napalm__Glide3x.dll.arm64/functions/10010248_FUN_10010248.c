/*
 * FUN_10010248 at 10010248
 * undefined FUN_10010248(void)
 * Address ranges: 10010248-100102f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010248(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *extraout_w11;
  
  FUN_1001c5e0(*(undefined4 *)(param_1 + 0x365c),0,2);
  uVar2 = FUN_1000f190(*(undefined4 *)(param_1 + 0x3660),param_2,param_3,param_4,0,param_5);
  if ((uVar2 & 1) != 0) {
    FUN_10017da8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

