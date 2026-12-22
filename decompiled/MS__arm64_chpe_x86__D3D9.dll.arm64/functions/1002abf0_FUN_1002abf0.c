/*
 * FUN_1002abf0 at 1002abf0
 * undefined FUN_1002abf0(void)
 * Address ranges: 1002abf0-1002afb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002abf0(int param_1,ulonglong param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  code *extraout_w11;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [72];
  
  FUN_1017bef0(auStack_80);
  uVar9 = (uint)param_2;
  if (*(char *)(param_1 + 0x3c4) != '\0') {
    iVar4 = *(int *)(*(int *)(param_1 + 0x3b4) + *(int *)(param_1 + 0x3c0) * 4);
    iVar2 = iVar4 + uVar9 * 0x40;
    *(undefined4 *)(iVar2 + 0x770) = *param_3;
    *(undefined4 *)(iVar2 + 0x774) = param_3[4];
    *(undefined4 *)(iVar2 + 0x778) = param_3[8];
    *(undefined4 *)(iVar2 + 0x77c) = param_3[0xc];
    *(undefined4 *)(iVar2 + 0x780) = param_3[1];
    *(undefined4 *)(iVar2 + 0x784) = param_3[5];
    *(undefined4 *)(iVar2 + 0x788) = param_3[9];
    *(undefined4 *)(iVar2 + 0x78c) = param_3[0xd];
    *(undefined4 *)(iVar2 + 0x790) = param_3[2];
    *(undefined4 *)(iVar2 + 0x794) = param_3[6];
    *(undefined4 *)(iVar2 + 0x798) = param_3[10];
    *(undefined4 *)(iVar2 + 0x79c) = param_3[0xe];
    *(undefined4 *)(iVar2 + 0x7a0) = param_3[3];
    *(undefined4 *)(iVar2 + 0x7a4) = param_3[7];
    *(undefined4 *)(iVar2 + 0x7a8) = param_3[0xb];
    *(undefined4 *)(iVar2 + 0x7ac) = param_3[0xf];
    pbVar6 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     iVar4 + ((uVar9 >> 5) + 0x2afa) * 4);
    *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar9 & 7));
    goto LAB_1002af9c;
  }
  piVar1 = (int *)(param_1 + 0xd80);
  puVar3 = (undefined4 *)(*piVar1 + uVar9 * 0x40);
  *puVar3 = *param_3;
  puVar3[1] = param_3[4];
  puVar3[2] = param_3[8];
  puVar3[3] = param_3[0xc];
  puVar3[4] = param_3[1];
  puVar3[5] = param_3[5];
  puVar3[6] = param_3[9];
  puVar3[7] = param_3[0xd];
  puVar3[8] = param_3[2];
  puVar3[9] = param_3[6];
  puVar3[10] = param_3[10];
  puVar3[0xb] = param_3[0xe];
  puVar3[0xc] = param_3[3];
  puVar3[0xd] = param_3[7];
  puVar3[0xe] = param_3[0xb];
  puVar3[0xf] = param_3[0xf];
  if (9 < (int)uVar9) {
    uVar5 = uVar9 - 10;
    pbVar6 = (byte *)((uVar5 >> 3 & 3) + param_1 + ((uVar5 >> 5) + 0x329) * 4);
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
  }
  if (uVar9 == 1) {
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x14);
    auVar10 = FUN_1003b958(*piVar1 + 0x40,auStack_78,param_1 + 0xd18);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
              (auVar10._0_8_,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
    (*extraout_w11)(uVar7 & 0xffffffff,1);
    iVar2 = *piVar1;
    if ((((*(float *)(iVar2 + 0x70) != 0.0) || (*(float *)(iVar2 + 0x74) != 0.0)) ||
        (*(float *)(iVar2 + 0x78) != 0.0)) || (uVar8 = 0, *(float *)(iVar2 + 0x7c) != 1.0)) {
      uVar8 = 1;
    }
    *(undefined1 *)(param_1 + 0x3c5) = uVar8;
    *(undefined1 *)(param_1 + 0xc9b) = 0;
    iVar2 = 0xc99;
LAB_1002af88:
    *(undefined2 *)(param_1 + iVar2) = 0;
    iVar2 = 0xc9e;
  }
  else {
    pbVar6 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     param_1 + ((uVar9 >> 5) + 0x334) * 4);
    *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar9 & 7));
    if (uVar9 == 0) {
      *(undefined4 *)(param_1 + 0xc98) = 0;
      iVar2 = 0xc9c;
      goto LAB_1002af88;
    }
    if (uVar9 != 10) goto LAB_1002af9c;
    *(undefined1 *)(param_1 + 0xc98) = 0;
    *(undefined2 *)(param_1 + 0xc9a) = 0;
    *(undefined1 *)(param_1 + 0xc9e) = 0;
    iVar2 = 0x3c9;
  }
  *(undefined1 *)(param_1 + iVar2) = 0;
  *(undefined1 *)(param_1 + 0xca0) = 0;
LAB_1002af9c:
  FUN_1017be40(auStack_80);
  return;
}

