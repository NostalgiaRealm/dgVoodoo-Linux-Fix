/*
 * FUN_10089b10 at 10089b10
 * undefined FUN_10089b10(void)
 * Address ranges: 10089b10-10089bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089b10(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x1190);
  uVar3 = param_3 - param_2 & 0x3fffffff;
  uVar2 = uVar3 << 1;
  while (uVar3 != 0) {
    uVar4 = *param_4;
    param_4 = param_4 + 1;
    *puVar1 = uVar4;
    puVar1 = puVar1 + 1;
    uVar2 = uVar2 - 1;
    uVar3 = uVar2;
  }
  *(undefined1 *)(param_1 + 0xf695) = 1;
  return;
}

