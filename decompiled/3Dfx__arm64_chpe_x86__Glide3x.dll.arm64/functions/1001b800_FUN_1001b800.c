/*
 * FUN_1001b800 at 1001b800
 * undefined FUN_1001b800(void)
 * Address ranges: 1001b800-1001ba67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b800(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar9 [16];
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2c78) = param_2;
  if (*(int *)(param_1 + 0x29f8) != param_2) {
    *(int *)(param_1 + 0x29f8) = param_2;
    iVar4 = *(int *)(param_1 + 0x2bbc);
    iVar7 = *(int *)(param_1 + 0x2bb8);
    puVar1 = (uint *)(param_1 + 0x32a0);
    iVar2 = iVar4 + *(int *)(param_1 + 0x2bc4);
    iVar3 = iVar7 + *(int *)(param_1 + 0x2bc0);
    uVar8 = *puVar1 & 0xffff0000 | *puVar1 & 0x3fff | 0x8000;
    *puVar1 = uVar8;
    iVar5 = iVar7;
    if (*(int *)(param_1 + 0x2bc0) < 0) {
      uVar8 = uVar8 ^ 0x4000;
      *puVar1 = uVar8;
      iVar5 = iVar3;
      iVar3 = iVar7;
    }
    iVar7 = iVar4;
    if (*(int *)(param_1 + 0x2bc4) < 0) {
      uVar8 = uVar8 ^ 0x8000;
      *puVar1 = uVar8;
      iVar7 = iVar2;
      iVar2 = iVar4;
    }
    iVar4 = iVar7;
    if (param_2 != 0) {
      *puVar1 = uVar8 ^ 0x8000;
      iVar4 = *(int *)(param_1 + 0x9c) - iVar2;
      iVar2 = *(int *)(param_1 + 0x9c) - iVar7;
    }
    *(undefined1 *)(param_1 + 0x32d0) = 1;
    iVar7 = FUN_1001fa90(*(undefined4 *)(param_1 + 0x32dc),*(undefined4 *)(param_1 + 0x29e0));
    if (iVar7 != -1) {
      auVar9 = (*pcVar6)();
      iVar7 = (*extraout_w11_00)(auVar9._0_8_ & 0xffffffff,auVar9._8_8_ & 0xffffffff);
      *(float *)(param_1 + 0x2ba0) =
           (float)(*(int *)(iVar7 + 0x28) * iVar5) / (float)*(uint *)(iVar7 + 0x20);
      *(float *)(param_1 + 0x2ba4) =
           (float)(*(int *)(iVar7 + 0x2c) * iVar4) / (float)*(uint *)(iVar7 + 0x24);
      *(float *)(param_1 + 0x2ba8) =
           (float)(uint)((iVar3 - iVar5) * *(int *)(iVar7 + 0x28)) / (float)*(uint *)(iVar7 + 0x20);
      *(float *)(param_1 + 0x2bac) =
           (float)(uint)((iVar2 - iVar4) * *(int *)(iVar7 + 0x2c)) / (float)*(uint *)(iVar7 + 0x24);
      *(undefined1 *)(param_1 + 0x2c64) = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

