/*
 * FUN_10070ac0 at 10070ac0
 * undefined FUN_10070ac0(void)
 * Address ranges: 10070ac0-10070b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070ac0(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x730);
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
  *(undefined1 *)(param_1 + 0xd9a5) = 1;
  return;
}

