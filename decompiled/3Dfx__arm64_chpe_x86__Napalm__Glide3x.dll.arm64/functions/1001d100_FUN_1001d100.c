/*
 * FUN_1001d100 at 1001d100
 * undefined FUN_1001d100(void)
 * Address ranges: 1001d100-1001d18b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001d100(int param_1,undefined4 param_2)

{
  int iVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xeb);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else if (iVar1 == 2) {
    param_2 = 1;
  }
  *(undefined4 *)(param_1 + 0x2e34) = param_2;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

