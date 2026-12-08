/*
 * FUN_1000e2e0 at 1000e2e0
 * undefined FUN_1000e2e0(void)
 * Address ranges: 1000e2e0-1000e35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e2e0(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  if (*(char *)(param_1 + 0xddb) != '\0') {
    *(undefined2 *)(param_1 + 0x669d) = 1;
    FUN_10004f50(*(undefined4 *)(param_1 + 0xd90),*(undefined4 *)(param_1 + 0xdf0));
  }
  return;
}

