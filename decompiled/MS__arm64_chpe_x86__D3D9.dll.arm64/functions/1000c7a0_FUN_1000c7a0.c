/*
 * FUN_1000c7a0 at 1000c7a0
 * undefined FUN_1000c7a0(void)
 * Address ranges: 1000c7a0-1000cb9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000c7a0(int param_1,ulonglong param_2,int param_3,int param_4)

{
  bool bVar1;
  uint *puVar2;
  char *pcVar3;
  int *piVar4;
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
      goto LAB_1000c88c;
    }
    uVar10 = *(undefined4 *)(param_4 + 0x94);
    iVar14 = *(int *)(param_4 + 0xa8);
    iVar13 = *(int *)(param_4 + 0xb0);
    iVar12 = 0;
    bVar16 = 0;
    if (*(int *)(param_4 + 0x14) != 0) {
      iVar12 = *(int *)(param_4 + 0x14) + -0x66b4;
    }
  }
  else {
    uVar10 = *(undefined4 *)(param_3 + 0x44);
    iVar14 = *(int *)(param_3 + 0x58);
    iVar13 = *(int *)(param_3 + 0x60);
    iVar12 = 0;
    if (*(int *)(param_3 + 0x14) != 0) {
      iVar12 = *(int *)(param_3 + 0x14) + -0x66b4;
    }
    param_4 = param_3;
    bVar16 = (byte)*(undefined4 *)(param_3 + 0x54) & 1;
  }
  if (((iVar13 == 3) || (((iVar13 == 2 && (*(int *)(param_1 + 0xdc8) != 3)) || (iVar12 != 0)))) &&
     (iVar12 != param_1)) {
    return;
  }
LAB_1000c88c:
  uVar17 = (uint)param_2;
  if (*(char *)(param_1 + 0x3c4) == '\0') {
    piVar4 = (int *)(param_1 + uVar17 * 4 + 0x1258);
    if (param_4 != *piVar4) {
      FUN_1017bef0(auStack_48);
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
      iVar12 = *piVar4;
      if (iVar12 != 0) {
        puVar2 = (uint *)(iVar12 + 0x2c);
        *puVar2 = *puVar2 & (uVar15 ^ 0xffffffff);
        uVar10 = (*pcVar9)();
        (*extraout_w11_04)(uVar10);
      }
      *(int *)(param_1 + uVar17 * 4 + 0x1258) = param_4;
      pcVar3 = (char *)(uVar17 + param_1 + 0xc78);
      *(uint *)(param_1 + 0xcc8) =
           (uint)((param_4 != 0) != (bool)*pcVar3) << (ulonglong)(uVar17 & 0x1f) |
           *(uint *)(param_1 + 0xcc8);
      *pcVar3 = param_4 != 0;
      uVar6 = *(uint *)(param_1 + 0x6678) & (uVar15 ^ 0xffffffff);
      if (!bVar5 && bVar1) {
        uVar6 = *(uint *)(param_1 + 0x6678) | uVar15;
      }
      uVar7 = *(uint *)(param_1 + 0x667c) & (uVar15 ^ 0xffffffff);
      if (!bVar5 && bVar1) {
        uVar7 = *(uint *)(param_1 + 0x667c) | uVar15;
      }
      *(uint *)(param_1 + 0x6678) = uVar6;
      *(uint *)(param_1 + 0x667c) = uVar7;
      *(byte *)(param_1 + 0xcc4) = *(byte *)(param_1 + 0xcc4) | bVar16;
      *(undefined1 *)(uVar17 + param_1 + 0xc88) = 0;
      iVar12 = *(int *)(param_1 + uVar17 * 4 + 0x1258);
      if ((iVar12 == 0) || (*(char *)(iVar12 + 0x32) == '\0')) {
        iVar12 = 0;
      }
      else {
        iVar12 = 1;
      }
      *(uint *)(param_1 + 0xccc) =
           iVar12 << (ulonglong)(uVar17 & 0x1f) | *(uint *)(param_1 + 0xccc) & (uVar15 ^ 0xffffffff)
      ;
      FUN_1017be40(auStack_48);
    }
  }
  else {
    if (param_4 != 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_4);
    }
    iVar13 = *(int *)(*(int *)(param_1 + 0x3b4) + *(int *)(param_1 + 0x3c0) * 4);
    iVar12 = iVar13 + uVar17 * 4;
    if (*(int *)(iVar12 + 0x52d8) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
    }
    *(int *)(iVar12 + 0x52d8) = param_4;
    pbVar8 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     iVar13 + ((uVar17 >> 5) + 0x2b03) * 4);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar17 & 7));
  }
  return;
}

