/*
 * FUN_1006b140 at 1006b140
 * undefined FUN_1006b140(void)
 * Address ranges: 1006b140-1006b1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b140(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2,0);
  uVar1 = param_2 & 0xff ^ 1;
  *(uint *)(param_1 + 0x486c) = uVar1;
  *(uint *)(param_1 + 0x4d14) = uVar1;
  *(undefined1 *)(param_1 + 0xd9a8) = 1;
  *(undefined1 *)(param_1 + 0xd981) = 1;
  return;
}

