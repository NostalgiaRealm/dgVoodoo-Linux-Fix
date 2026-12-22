/*
 * FUN_100c96c0 at 100c96c0
 * undefined FUN_100c96c0(void)
 * Address ranges: 100c96c0-100c975b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c96c0(int param_1,undefined1 param_2)

{
  ulonglong uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x58b4);
  if (*(uint *)(param_1 + 0x58b0) < *(uint *)(param_1 + 0x58b4)) {
    auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff,uVar1 & 0xffffffff);
    *(undefined4 *)(param_1 + 0x58b8) = 0;
    *(undefined4 *)(param_1 + 0x58b0) = 0;
    *(undefined4 *)(param_1 + 0x58b4) = 0;
  }
  FUN_1000b360(param_1,param_2);
  return;
}

