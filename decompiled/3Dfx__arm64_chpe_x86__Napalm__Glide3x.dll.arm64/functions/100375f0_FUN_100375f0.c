/*
 * FUN_100375f0 at 100375f0
 * undefined FUN_100375f0(void)
 * Address ranges: 100375f0-100376b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100375f0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar3 = param_1 + param_2 * 0x250;
  uVar2 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 0x4f) == '\0') {
    uVar2 = param_3;
  }
  *(undefined4 *)(iVar3 + 0x2f78) = uVar2;
  puVar1 = (uint *)(iVar3 + 0x2f7c);
  uVar4 = 4;
  if (param_4 == 0) {
    uVar4 = 0;
  }
  *puVar1 = uVar4 | *puVar1 & 0xfffffffb;
  FUN_10036528(param_1,param_2);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

