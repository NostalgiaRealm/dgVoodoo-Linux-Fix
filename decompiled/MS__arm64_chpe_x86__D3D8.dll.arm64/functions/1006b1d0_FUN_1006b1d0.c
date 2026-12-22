/*
 * FUN_1006b1d0 at 1006b1d0
 * undefined FUN_1006b1d0(void)
 * Address ranges: 1006b1d0-1006b273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b1d0(int param_1,ulonglong param_2,undefined4 param_3)

{
  uint uVar1;
  code *extraout_w11;
  
  uVar1 = (uint)param_2 - 0x80;
  if (((uVar1 < 0x2e) && ((0x3dffed9efaffU >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) ||
     (((uint)param_2 < 0x3d && ((0x1ff1807c3fd8c380U >> (param_2 & 0x3f) & 1) != 0)))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  FUN_100681d0(param_1,param_1 + 0x90,param_1 + 0xd970,param_2 & 0xffffffff,param_3);
  return;
}

