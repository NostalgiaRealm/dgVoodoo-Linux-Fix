/*
 * FUN_10083e50 at 10083e50
 * undefined FUN_10083e50(void)
 * Address ranges: 10083e50-10083f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083e50(int param_1,ulonglong param_2,undefined4 param_3)

{
  code *extraout_w11;
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if ((((uVar1 - 0x80 < 0x30) && ((0xfdefed9efaffU >> ((ulonglong)(uVar1 - 0x80) & 0x3f) & 1) != 0))
      || ((uVar1 < 0x3d && ((0x1ff1007c3fd8c380U >> (param_2 & 0x3f) & 1) != 0)))) ||
     ((uVar1 - 0xb2 < 0x20 && ((0xf003ffffU >> (ulonglong)(uVar1 - 0xb2 & 0x1f) & 1) != 0)))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  FUN_100803f0(param_1,param_1 + 0x90,param_1 + 0xf660,param_2 & 0xffffffff,param_3);
  return;
}

