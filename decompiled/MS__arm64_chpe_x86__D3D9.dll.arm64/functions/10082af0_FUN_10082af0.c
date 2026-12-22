/*
 * FUN_10082af0 at 10082af0
 * undefined FUN_10082af0(void)
 * Address ranges: 10082af0-100838cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082af0(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  int iVar11;
  code *pcVar12;
  char cVar13;
  char cVar14;
  ulonglong uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  char in_stack_00000008;
  int *local_50;
  int *apiStack_4c [3];
  
  uVar15 = (ulonglong)param_5;
  uVar24 = *(uint *)(param_1 + 0x6928) &
           ((*(uint *)(&DAT_10186ea8 + param_2 * 4) | *(uint *)(&DAT_10186eb8 + param_2 * 4)) ^
           0xffffffff);
  iVar11 = (int)param_2 >> 3;
  if (param_4 == 0) {
    if (param_5 == 0) {
      iVar3 = param_1 + param_2 * 4;
      if ((*(int *)(iVar3 + 30000) - 5U & 0xff) < 2) {
        pbVar9 = (byte *)(iVar11 + param_1 + 0xf664);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
      }
      *(undefined4 *)(iVar3 + 30000) = 0;
      uVar15 = *(ulonglong *)(param_1 + 0xfc0);
      uVar18 = *(uint *)(param_1 + 0x7570) & (1 << (ulonglong)(param_2 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_1 + 0x7570) = uVar18;
      *(ulonglong *)(param_1 + 0xfc0) =
           uVar15 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) & 0xffffffffffff
           | uVar15 & 0xdfff000000000000 | (ulonglong)(uVar18 != 0) << 0x3d;
      goto LAB_10083854;
    }
  }
  else if (param_5 == 0) {
    uVar18 = *(uint *)(param_4 + 0x34);
    uVar24 = *(uint *)(&DAT_10186eb8 + param_2 * 4) | uVar24;
    if ((uVar18 == 2) || (uVar18 == 5)) {
      uVar24 = *(uint *)(&DAT_10186ea8 + param_2 * 4) | uVar24;
    }
    piVar1 = (int *)(param_1 + param_2 * 8 + 0x714);
    if (*piVar1 != param_3) {
      *piVar1 = param_3;
      pbVar9 = (byte *)(iVar11 + param_1 + 0xf664);
      *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar13 = (*extraout_w11_00)(param_4);
    (*pcVar12)();
    cVar14 = (*extraout_w11_01)(param_4);
    uVar18 = *(uint *)(param_4 + 0x34);
    if (uVar18 == 0) {
      uVar18 = (uint)(*(char *)(param_1 + 0x81) != '\0');
    }
    uVar15 = (ulonglong)*(byte *)(uVar18 + 0x10186ea0);
    if ((*(uint *)(param_4 + 0x30) >> 3 & 1) == 0) {
      uVar19 = 7;
      if (*(int *)(param_4 + 0x1c) != 0x21 || in_stack_00000008 == '\0') {
        uVar19 = (uint)*(byte *)(uVar18 + 0x10186ea0);
      }
      uVar15 = (ulonglong)uVar19;
    }
    else if (uVar18 == 4) {
      uVar15 = 4;
      cVar13 = '\x01';
    }
    else if (uVar18 == 5) {
      uVar15 = 2;
      cVar13 = '\x01';
    }
    piVar1 = (int *)(param_1 + param_2 * 4 + 30000);
    if ((*piVar1 + 0xfbU & 0xff) < 2 != ((int)uVar15 + 0xfbU & 0xff) < 2) {
      pbVar9 = (byte *)(iVar11 + param_1 + 0xf664);
      *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    *piVar1 = (int)uVar15;
    puVar2 = (ulonglong *)(param_1 + 0xfc0);
    *puVar2 = ((uVar15 & 7) << ((ulonglong)(param_2 * 3) & 0x3f) |
              *puVar2 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU)) &
              0xffffffffffff | *puVar2 & 0xffff000000000000;
    if (in_stack_00000008 != '\0') {
      if (param_2 < 4) {
        iVar8 = param_2 * 0x80;
        iVar20 = -1;
        iVar3 = iVar20;
        if (cVar13 == '\0') {
          iVar3 = 0;
        }
        iVar4 = iVar8 + param_1;
        iVar6 = 0;
        if (cVar13 == '\0') {
          iVar6 = 0x3f800000;
        }
        iVar7 = 0;
        if (cVar14 == '\0') {
          iVar7 = 0x3f800000;
        }
        if (cVar14 == '\0') {
          iVar20 = 0;
        }
        if ((((iVar3 != *(int *)(iVar4 + 0x7310)) || (iVar20 != *(int *)(iVar4 + 0x7314))) ||
            (iVar6 != *(int *)(iVar4 + 0x7318))) || (bVar17 = 0, iVar7 != *(int *)(iVar4 + 0x731c)))
        {
          bVar17 = 1;
        }
        *(int *)(iVar4 + 0x7310) = iVar3;
        *(int *)(iVar8 + param_1 + 0x731c) = iVar7;
        *(int *)(iVar8 + param_1 + 0x7318) = iVar6;
        *(int *)(iVar8 + param_1 + 0x7314) = iVar20;
        *(byte *)(param_1 + 0xf671) = *(byte *)(param_1 + 0xf671) | bVar17;
      }
      (*pcVar12)();
      (*extraout_w11_02)(param_4,apiStack_4c,&local_50);
      if (((((*apiStack_4c[0] == -1) && (apiStack_4c[0][1] == -1)) &&
           ((apiStack_4c[0][2] == -1 && ((apiStack_4c[0][3] == -1 && (*local_50 == 0)))))) &&
          (local_50[1] == 0)) && ((local_50[2] == 0 && (local_50[3] == 0)))) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      uVar19 = 1 << (ulonglong)(param_2 & 0x1f);
      iVar3 = param_2 * 0x20;
      uVar18 = *(uint *)(param_1 + 0x7570) & (uVar19 ^ 0xffffffff);
      if (bVar10) {
        uVar18 = *(uint *)(param_1 + 0x7570) | uVar19;
      }
      *(uint *)(param_1 + 0x7570) = uVar18;
      iVar20 = iVar3 + param_1;
      *puVar2 = *puVar2 & 0xdfffffffffffffff | (ulonglong)(uVar18 != 0) << 0x3d;
      if ((((*apiStack_4c[0] != *(int *)(iVar20 + 0x6700)) ||
           (apiStack_4c[0][1] != *(int *)(&DAT_00006704 + iVar20))) ||
          (apiStack_4c[0][2] != *(int *)(iVar20 + 0x6708))) ||
         (((apiStack_4c[0][3] != *(int *)(iVar20 + 0x670c) ||
           (*local_50 != *(int *)(iVar20 + 0x6710))) ||
          ((local_50[1] != *(int *)(iVar20 + 0x6714) ||
           ((local_50[2] != *(int *)(iVar20 + 0x6718) ||
            (bVar17 = 0, local_50[3] != *(int *)(iVar20 + 0x671c))))))))) {
        bVar17 = 1;
      }
      *(int *)(iVar20 + 0x6700) = *apiStack_4c[0];
      *(int *)(&DAT_00006704 + iVar3 + param_1) = apiStack_4c[0][1];
      *(int *)(iVar3 + param_1 + 0x6708) = apiStack_4c[0][2];
      *(int *)(iVar3 + param_1 + 0x670c) = apiStack_4c[0][3];
      *(int *)(iVar20 + 0x6710) = *local_50;
      *(int *)(iVar3 + param_1 + 0x6714) = local_50[1];
      *(int *)(iVar3 + param_1 + 0x6718) = local_50[2];
      *(int *)(iVar3 + param_1 + 0x671c) = local_50[3];
      *(byte *)(param_1 + 0xf6a3) = *(byte *)(param_1 + 0xf6a3) | bVar17;
    }
    if (*(char *)(param_1 + 0x82) != '\0') {
      if ((((((*(int *)(param_1 + 30000) - 5U < 2) || (*(int *)(param_1 + 0x7534) - 5U < 2)) ||
            (*(int *)(param_1 + 0x7538) - 5U < 2)) ||
           ((*(int *)(param_1 + 0x753c) - 5U < 2 || (*(int *)(param_1 + 0x7540) - 5U < 2)))) ||
          ((*(int *)(param_1 + 0x7544) - 5U < 2 ||
           ((*(int *)(param_1 + 0x7548) - 5U < 2 || (*(int *)(param_1 + 0x754c) == 5)))))) ||
         (bVar10 = false, *(int *)(param_1 + 0x754c) == 6)) {
        bVar10 = true;
      }
      uVar19 = *(uint *)(param_1 + 0x653c);
      uVar18 = *(uint *)(param_1 + 0x6518) & 0xfffeffff;
      if (bVar10) {
        uVar18 = *(uint *)(param_1 + 0x6518) | 0x10000;
      }
      *(uint *)(param_1 + 0x6518) = uVar18;
      uVar18 = uVar19 & 0xfffeffff;
      if (bVar10) {
        uVar18 = uVar19 | 0x10000;
      }
      *(uint *)(param_1 + 0x653c) = uVar18;
      uVar18 = 1 << (ulonglong)(param_2 & 0x1f);
      puVar5 = (uint *)(param_1 + 0x7574);
      piVar1 = (int *)(param_2 * 0x40 + param_1 + 0x653c);
      if (*piVar1 == 0) {
        uVar19 = *puVar5 & (uVar18 ^ 0xffffffff);
      }
      else {
        uVar19 = uVar18 | *puVar5;
      }
      *puVar5 = uVar19;
      if (bVar10) {
        *(uint *)(param_1 + 0x6558) = *(uint *)(param_1 + 0x6558) | 0x10000;
        uVar23 = *(uint *)(param_1 + 0x657c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6558) = *(uint *)(param_1 + 0x6558) & 0xfffeffff;
        uVar23 = *(uint *)(param_1 + 0x657c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x657c) = uVar23;
      uVar23 = uVar19 & (uVar18 ^ 0xffffffff);
      if (*piVar1 != 0) {
        uVar23 = uVar18 | uVar19;
      }
      *puVar5 = uVar23;
      if (bVar10) {
        *(uint *)(param_1 + 0x6598) = *(uint *)(param_1 + 0x6598) | 0x10000;
        uVar16 = *(uint *)(param_1 + 0x65bc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6598) = *(uint *)(param_1 + 0x6598) & 0xfffeffff;
        uVar16 = *(uint *)(param_1 + 0x65bc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x65bc) = uVar16;
      iVar3 = *piVar1;
      uVar16 = uVar19 & (uVar18 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar18 | uVar23;
      }
      *puVar5 = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x65d8) = *(uint *)(param_1 + 0x65d8) | 0x10000;
        uVar22 = *(uint *)(param_1 + 0x65fc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x65d8) = *(uint *)(param_1 + 0x65d8) & 0xfffeffff;
        uVar22 = *(uint *)(param_1 + 0x65fc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x65fc) = uVar22;
      if (iVar3 != 0) {
        uVar19 = uVar23;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x40 + 0x653c);
      uVar23 = uVar19 & (uVar18 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar23 = uVar18 | uVar16;
      }
      *(uint *)(param_1 + 0x7574) = uVar23;
      if (bVar10) {
        *(uint *)(param_1 + 0x6618) = *(uint *)(param_1 + 0x6618) | 0x10000;
        uVar22 = *(uint *)(param_1 + 0x663c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6618) = *(uint *)(param_1 + 0x6618) & 0xfffeffff;
        uVar22 = *(uint *)(param_1 + 0x663c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x663c) = uVar22;
      if (iVar3 != 0) {
        uVar19 = uVar16;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x40 + 0x653c);
      uVar16 = uVar19 & (uVar18 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar18 | uVar23;
      }
      *(uint *)(param_1 + 0x7574) = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x6658) = *(uint *)(param_1 + 0x6658) | 0x10000;
        uVar22 = *(uint *)(param_1 + 0x667c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6658) = *(uint *)(param_1 + 0x6658) & 0xfffeffff;
        uVar22 = *(uint *)(param_1 + 0x667c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x667c) = uVar22;
      if (iVar3 != 0) {
        uVar19 = uVar23;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x40 + 0x653c);
      uVar23 = uVar19 & (uVar18 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar23 = uVar18 | uVar16;
      }
      *(uint *)(param_1 + 0x7574) = uVar23;
      if (bVar10) {
        *(uint *)(param_1 + 0x6698) = *(uint *)(param_1 + 0x6698) | 0x10000;
        uVar22 = *(uint *)(&DAT_000066bc + param_1) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x6698) = *(uint *)(param_1 + 0x6698) & 0xfffeffff;
        uVar22 = *(uint *)(&DAT_000066bc + param_1) & 0xfffeffff;
      }
      *(uint *)(&DAT_000066bc + param_1) = uVar22;
      if (iVar3 != 0) {
        uVar19 = uVar16;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x40 + 0x653c);
      uVar16 = uVar19 & (uVar18 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar18 | uVar23;
      }
      *(uint *)(param_1 + 0x7574) = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x66d8) = *(uint *)(param_1 + 0x66d8) | 0x10000;
        uVar22 = *(uint *)(param_1 + 0x66fc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x66d8) = *(uint *)(param_1 + 0x66d8) & 0xfffeffff;
        uVar22 = *(uint *)(param_1 + 0x66fc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x66fc) = uVar22;
      if (iVar3 != 0) {
        uVar19 = uVar23;
      }
      uVar19 = uVar19 & (uVar18 ^ 0xffffffff);
      if (*(int *)(param_1 + param_2 * 0x40 + 0x653c) != 0) {
        uVar19 = uVar18 | uVar16;
      }
      *(uint *)(param_1 + 0x7574) = uVar19;
      *(ulonglong *)(param_1 + 0xfc0) =
           *(ulonglong *)(param_1 + 0xfc0) & 0xbfffffffffffffff | (ulonglong)(uVar19 != 0) << 0x3e;
      *(undefined1 *)(param_1 + 0xf6a3) = 1;
    }
    if ((param_2 < 8) &&
       ((iVar3 = *(int *)(param_1 + param_2 * 4 + 30000), iVar3 == 5 || (iVar3 == 6)))) {
      iVar3 = param_2 * 0x40 + param_1;
      *(float *)(iVar3 + 0x6530) = 1.0 / (float)*(uint *)(param_4 + 0x14);
      *(float *)(iVar3 + 0x6534) = 1.0 / (float)*(uint *)(param_4 + 0x18);
      *(undefined4 *)(iVar3 + 0x6538) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xf6a3) = 1;
    }
    goto LAB_10083854;
  }
  piVar1 = (int *)(param_1 + param_2 * 8 + 0x714);
  if (*piVar1 != param_3) {
    *piVar1 = param_3;
    pbVar9 = (byte *)(iVar11 + param_1 + 0xf664);
    *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  iVar3 = param_1 + param_2 * 4;
  if ((*(int *)(iVar3 + 30000) - 5U & 0xff) < 2) {
    pbVar9 = (byte *)(iVar11 + param_1 + 0xf664);
    *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  *(undefined4 *)(iVar3 + 30000) = 3;
  uVar21 = *(ulonglong *)(param_1 + 0xfc0);
  *(ulonglong *)(param_1 + 0xfc0) =
       (uVar21 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) |
       3L << ((ulonglong)(param_2 * 3) & 0x3f)) & 0xffffffffffff | uVar21 & 0xffff000000000000;
  if (in_stack_00000008 != '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar15 & 0xffffffff,&local_50,apiStack_4c);
    if ((((((*local_50 == -1) && (local_50[1] == -1)) && (local_50[2] == -1)) &&
         ((local_50[3] == -1 && (*apiStack_4c[0] == 0)))) && (apiStack_4c[0][1] == 0)) &&
       ((apiStack_4c[0][2] == 0 && (apiStack_4c[0][3] == 0)))) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    uVar19 = 1 << (ulonglong)(param_2 & 0x1f);
    uVar18 = *(uint *)(param_1 + 0x7570) & (uVar19 ^ 0xffffffff);
    if (bVar10) {
      uVar18 = uVar19 | *(uint *)(param_1 + 0x7570);
    }
    iVar3 = param_1 + param_2 * 0x20;
    *(uint *)(param_1 + 0x7570) = uVar18;
    *(ulonglong *)(param_1 + 0xfc0) =
         *(ulonglong *)(param_1 + 0xfc0) & 0xdfffffffffffffff | (ulonglong)(uVar18 != 0) << 0x3d;
    if ((((*local_50 != *(int *)(iVar3 + 0x6700)) ||
         (local_50[1] != *(int *)(&DAT_00006704 + iVar3))) ||
        (local_50[2] != *(int *)(iVar3 + 0x6708))) ||
       (((local_50[3] != *(int *)(iVar3 + 0x670c) || (*apiStack_4c[0] != *(int *)(iVar3 + 0x6710)))
        || ((apiStack_4c[0][1] != *(int *)(iVar3 + 0x6714) ||
            ((apiStack_4c[0][2] != *(int *)(iVar3 + 0x6718) ||
             (bVar17 = 0, apiStack_4c[0][3] != *(int *)(iVar3 + 0x671c))))))))) {
      bVar17 = 1;
    }
    *(int *)(iVar3 + 0x6700) = *local_50;
    *(int *)(&DAT_00006704 + iVar3) = local_50[1];
    *(int *)(iVar3 + 0x6708) = local_50[2];
    *(int *)(iVar3 + 0x670c) = local_50[3];
    *(int *)(iVar3 + 0x6710) = *apiStack_4c[0];
    *(int *)(iVar3 + 0x6714) = apiStack_4c[0][1];
    *(int *)(iVar3 + 0x6718) = apiStack_4c[0][2];
    *(int *)(iVar3 + 0x671c) = apiStack_4c[0][3];
    *(byte *)(param_1 + 0xf6a3) = *(byte *)(param_1 + 0xf6a3) | bVar17;
  }
LAB_10083854:
  *(undefined2 *)(param_1 + 0xf668) = 0x101;
  pbVar9 = (byte *)(iVar11 + param_1 + 0xf660);
  *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  if (uVar24 != *(uint *)(param_1 + 0x6928)) {
    *(uint *)(param_1 + 0x6928) = uVar24;
    *(undefined1 *)(param_1 + 0xf671) = 1;
  }
  return;
}

