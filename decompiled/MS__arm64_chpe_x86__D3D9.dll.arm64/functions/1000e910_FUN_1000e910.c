/*
 * FUN_1000e910 at 1000e910
 * undefined FUN_1000e910(void)
 * Address ranges: 1000e910-1000e98b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e910(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  if (*(char *)(param_1 + 0xddb) != '\0') {
    *(undefined2 *)(param_1 + 0x669d) = 1;
    FUN_100053f0(*(undefined4 *)(param_1 + 0xd90),*(undefined4 *)(param_1 + 0xdf0));
  }
  return;
}

