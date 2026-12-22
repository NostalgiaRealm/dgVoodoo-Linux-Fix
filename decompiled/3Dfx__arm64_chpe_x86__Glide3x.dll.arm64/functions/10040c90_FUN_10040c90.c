/*
 * FUN_10040c90 at 10040c90
 * undefined FUN_10040c90(void)
 * Address ranges: 10040c90-10040d83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040c90(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar5 = param_1 + param_2 * 0x1a0;
  uVar3 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 0x4f) == '\0') {
    uVar3 = param_3;
  }
  *(undefined4 *)(iVar5 + 0x2db4) = uVar3;
  puVar2 = (uint *)(iVar5 + 0x2db8);
  uVar4 = *puVar2;
  uVar1 = (uint)(param_4 != 0) << 2;
  *puVar2 = uVar4 & 0xfffffffb | uVar1;
  if (((param_4 != 0) != 0) && ((uVar4 & 1) == 0)) {
    uVar1 = uVar4 & 0xfffffff9 | uVar1;
    *puVar2 = uVar1;
    if ((*(int *)(iVar5 + 0x2d74) == 0xd) || (*(int *)(iVar5 + 0x2d84) == 0xd)) {
      *puVar2 = uVar1 | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

