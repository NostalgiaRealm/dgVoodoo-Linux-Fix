/*
 * FUN_10010bc0 at 10010bc0
 * undefined FUN_10010bc0(void)
 * Address ranges: 10010bc0-10010e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010bc0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar7 [16];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2bb8) = param_2;
  *(int *)(param_1 + 0x2bbc) = param_3;
  *(int *)(param_1 + 0x2bc0) = param_4;
  *(int *)(param_1 + 0x2bc4) = param_5;
  puVar1 = (uint *)(param_1 + 0x32a0);
  iVar2 = param_3 + param_5;
  uVar6 = *puVar1 & 0xffff0000 | *puVar1 & 0x3fff | 0x8000;
  *puVar1 = uVar6;
  if (param_4 < 0) {
    uVar6 = uVar6 ^ 0x4000;
    param_2 = param_2 + param_4;
    *puVar1 = uVar6;
    param_4 = -param_4;
  }
  iVar5 = param_3;
  if (param_5 < 0) {
    uVar6 = uVar6 ^ 0x8000;
    *puVar1 = uVar6;
    iVar5 = iVar2;
    iVar2 = param_3;
  }
  iVar3 = iVar5;
  if (*(int *)(param_1 + 0x29f8) != 0) {
    *puVar1 = uVar6 ^ 0x8000;
    iVar3 = *(int *)(param_1 + 0x9c) - iVar2;
    iVar2 = *(int *)(param_1 + 0x9c) - iVar5;
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  iVar5 = FUN_1001fa90(*(undefined4 *)(param_1 + 0x32dc),*(undefined4 *)(param_1 + 0x29e0));
  if (iVar5 != -1) {
    auVar7 = (*pcVar4)();
    iVar5 = (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff);
    *(float *)(param_1 + 0x2ba0) =
         (float)(*(int *)(iVar5 + 0x28) * param_2) / (float)*(uint *)(iVar5 + 0x20);
    *(float *)(param_1 + 0x2ba4) =
         (float)(*(int *)(iVar5 + 0x2c) * iVar3) / (float)*(uint *)(iVar5 + 0x24);
    *(float *)(param_1 + 0x2ba8) =
         (float)(uint)(param_4 * *(int *)(iVar5 + 0x28)) / (float)*(uint *)(iVar5 + 0x20);
    *(float *)(param_1 + 0x2bac) =
         (float)(uint)((iVar2 - iVar3) * *(int *)(iVar5 + 0x2c)) / (float)*(uint *)(iVar5 + 0x24);
    *(undefined1 *)(param_1 + 0x2c64) = 1;
  }
  return;
}

