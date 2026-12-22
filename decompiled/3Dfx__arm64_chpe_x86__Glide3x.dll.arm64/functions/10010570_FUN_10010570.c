/*
 * FUN_10010570 at 10010570
 * undefined FUN_10010570(void)
 * Address ranges: 10010570-1001074b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010570(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *extraout_w11;
  int iVar5;
  undefined1 auVar6 [16];
  
  puVar1 = (uint *)(param_1 + 0x32a0);
  uVar4 = *puVar1 & 0xffff0000 | *puVar1 & 0x3fff | 0x8000;
  *puVar1 = uVar4;
  if (param_4 < 0) {
    uVar4 = uVar4 ^ 0x4000;
    *puVar1 = uVar4;
    param_2 = param_2 + param_4;
    param_4 = -param_4;
  }
  iVar5 = param_3 + param_5;
  if (param_5 < 0) {
    uVar4 = uVar4 ^ 0x8000;
    *puVar1 = uVar4;
    iVar5 = param_3;
    param_3 = param_3 + param_5;
  }
  iVar2 = param_3;
  if (*(int *)(param_1 + 0x29f8) != 0) {
    *puVar1 = uVar4 ^ 0x8000;
    iVar2 = *(int *)(param_1 + 0x9c) - iVar5;
    iVar5 = *(int *)(param_1 + 0x9c) - param_3;
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  iVar3 = FUN_1001fa90(*(undefined4 *)(param_1 + 0x32dc),*(undefined4 *)(param_1 + 0x29e0));
  if (iVar3 != -1) {
    auVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar3 = (*extraout_w11)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff);
    *(float *)(param_1 + 0x2ba0) =
         (float)(*(int *)(iVar3 + 0x28) * param_2) / (float)*(uint *)(iVar3 + 0x20);
    *(float *)(param_1 + 0x2ba4) =
         (float)(*(int *)(iVar3 + 0x2c) * iVar2) / (float)*(uint *)(iVar3 + 0x24);
    *(float *)(param_1 + 0x2ba8) =
         (float)(uint)(param_4 * *(int *)(iVar3 + 0x28)) / (float)*(uint *)(iVar3 + 0x20);
    *(float *)(param_1 + 0x2bac) =
         (float)(uint)((iVar5 - iVar2) * *(int *)(iVar3 + 0x2c)) / (float)*(uint *)(iVar3 + 0x24);
    *(undefined1 *)(param_1 + 0x2c64) = 1;
  }
  return;
}

