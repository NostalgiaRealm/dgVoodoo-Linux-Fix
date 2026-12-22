/*
 * FUN_1004f2c0 at 1004f2c0
 * undefined FUN_1004f2c0(void)
 * Address ranges: 1004f2c0-1004f3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f2c0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar2 = param_1 + param_2 * 0x180;
  uVar4 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 0x4f) == '\0') {
    uVar4 = param_3;
  }
  *(undefined4 *)(iVar2 + 0x2d14) = uVar4;
  puVar3 = (uint *)(iVar2 + 0x2d18);
  uVar5 = *puVar3;
  uVar1 = (uint)(param_4 != 0) << 2;
  *puVar3 = uVar5 & 0xfffffffb | uVar1;
  if (((param_4 != 0) != 0) && ((uVar5 & 1) == 0)) {
    uVar1 = uVar5 & 0xfffffff9 | uVar1;
    *puVar3 = uVar1;
    if ((*(int *)(iVar2 + 0x2cd4) == 0xd) || (*(int *)(iVar2 + 0x2ce4) == 0xd)) {
      *puVar3 = uVar1 | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

