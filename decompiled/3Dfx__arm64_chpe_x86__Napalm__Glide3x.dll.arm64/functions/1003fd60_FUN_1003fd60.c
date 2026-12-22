/*
 * FUN_1003fd60 at 1003fd60
 * undefined FUN_1003fd60(void)
 * Address ranges: 1003fd60-1003fe27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fd60(int param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined1 *)(param_1 + 0x2d24) = param_4;
  *(undefined1 *)(param_1 + 0x2c30) = param_4;
  uVar1 = *(undefined4 *)(&DAT_100aa170 + param_2 * 4);
  *(undefined4 *)(param_1 + 0x2d34) = uVar1;
  *(undefined4 *)(param_1 + 0x2c50) = uVar1;
  *(undefined4 *)(param_1 + 0x2c40) = uVar1;
  *(uint *)(param_1 + 0x2c54) = param_3 & 0xff;
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  return;
}

