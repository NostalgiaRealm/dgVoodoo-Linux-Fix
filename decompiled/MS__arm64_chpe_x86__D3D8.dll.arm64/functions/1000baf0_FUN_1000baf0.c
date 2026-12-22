/*
 * FUN_1000baf0 at 1000baf0
 * undefined FUN_1000baf0(void)
 * Address ranges: 1000baf0-1000bee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000baf0(int param_1,ulonglong param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  char *pcVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  undefined1 auStack_48 [8];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 == 0) {
    bVar16 = 0;
    if (param_4 == 0) {
      param_4 = 0;
      uVar10 = 0;
      iVar14 = 0;
      goto LAB_1000bbdc;
    }
    uVar10 = *(undefined4 *)(param_4 + 0x94);
    iVar14 = *(int *)(param_4 + 0xa8);
    iVar13 = *(int *)(param_4 + 0xb0);
    iVar12 = 0;
    bVar16 = 0;
    if (*(int *)(param_4 + 0x14) != 0) {
      iVar12 = *(int *)(param_4 + 0x14) + -0x58e0;
    }
  }
  else {
    uVar10 = *(undefined4 *)(param_3 + 0x44);
    iVar14 = *(int *)(param_3 + 0x58);
    iVar13 = *(int *)(param_3 + 0x60);
    iVar12 = 0;
    if (*(int *)(param_3 + 0x14) != 0) {
      iVar12 = *(int *)(param_3 + 0x14) + -0x58e0;
    }
    param_4 = param_3;
    bVar16 = (byte)*(undefined4 *)(param_3 + 0x54) & 1;
  }
  if (((iVar13 == 3) || (((iVar13 == 2 && (*(int *)(param_1 + 0xb04) != 3)) || (iVar12 != 0)))) &&
     (iVar12 != param_1)) {
    return;
  }
LAB_1000bbdc:
  uVar17 = (uint)param_2;
  if (*(char *)(param_1 + 0x220) == '\0') {
    piVar2 = (int *)(param_1 + uVar17 * 4 + 0xf94);
    if (param_4 != *piVar2) {
      FUN_101409f0(auStack_48);
      pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      bVar5 = param_4 == 0;
      if (bVar5) {
        uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_03)(uVar10,param_2 & 0xffffffff,0,0,0,0,0,0);
        uVar15 = 1 << (ulonglong)(uVar17 & 0x1f);
      }
      else {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_01)(param_4);
        uVar15 = 1 << (ulonglong)(uVar17 & 0x1f);
        *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x2c) | uVar15;
        uVar11 = (*pcVar9)();
        (*extraout_w11_02)(uVar11,param_2 & 0xffffffff,0,uVar10,0,0,0,0);
      }
      bVar1 = iVar14 - 0x28U < 2;
      iVar12 = *piVar2;
      if (iVar12 != 0) {
        puVar3 = (uint *)(iVar12 + 0x2c);
        *puVar3 = *puVar3 & (uVar15 ^ 0xffffffff);
        uVar10 = (*pcVar9)();
        (*extraout_w11_04)(uVar10);
      }
      *(int *)(param_1 + uVar17 * 4 + 0xf94) = param_4;
      pcVar4 = (char *)(uVar17 + param_1 + 0x9c4);
      *(uint *)(param_1 + 0xa04) =
           (uint)((param_4 != 0) != (bool)*pcVar4) << (ulonglong)(uVar17 & 0x1f) |
           *(uint *)(param_1 + 0xa04);
      *pcVar4 = param_4 != 0;
      uVar6 = *(uint *)(param_1 + 0x58a4) & (uVar15 ^ 0xffffffff);
      if (!bVar5 && bVar1) {
        uVar6 = *(uint *)(param_1 + 0x58a4) | uVar15;
      }
      uVar7 = *(uint *)(param_1 + 0x58a8) & (uVar15 ^ 0xffffffff);
      if (!bVar5 && bVar1) {
        uVar7 = *(uint *)(param_1 + 0x58a8) | uVar15;
      }
      *(uint *)(param_1 + 0x58a4) = uVar6;
      *(uint *)(param_1 + 0x58a8) = uVar7;
      *(byte *)(param_1 + 0xa00) = *(byte *)(param_1 + 0xa00) | bVar16;
      *(undefined1 *)(uVar17 + param_1 + 0x9cc) = 0;
      iVar12 = *(int *)(param_1 + uVar17 * 4 + 0xf94);
      if ((iVar12 == 0) || (*(char *)(iVar12 + 0x32) == '\0')) {
        iVar12 = 0;
      }
      else {
        iVar12 = 1;
      }
      *(uint *)(param_1 + 0xa08) =
           iVar12 << (ulonglong)(uVar17 & 0x1f) | *(uint *)(param_1 + 0xa08) & (uVar15 ^ 0xffffffff)
      ;
      FUN_10140940(auStack_48);
    }
  }
  else {
    if (param_4 != 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_4);
    }
    iVar13 = *(int *)(*(int *)(param_1 + 0x210) + *(int *)(param_1 + 0x21c) * 4);
    iVar12 = iVar13 + uVar17 * 4;
    if (*(int *)(iVar12 + 0x49b4) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
    }
    *(int *)(iVar12 + 0x49b4) = param_4;
    pbVar8 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     iVar13 + ((uVar17 >> 5) + 0x24e4) * 4);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar17 & 7));
  }
  return;
}

