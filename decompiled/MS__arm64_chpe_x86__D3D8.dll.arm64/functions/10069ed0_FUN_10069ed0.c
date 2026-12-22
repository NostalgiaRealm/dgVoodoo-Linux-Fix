/*
 * FUN_10069ed0 at 10069ed0
 * undefined FUN_10069ed0(void)
 * Address ranges: 10069ed0-1006ac4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10069ed0(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  ulonglong uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar20;
  code *extraout_w11_02;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  char in_stack_00000008;
  int *local_50;
  int *apiStack_4c [3];
  
  uVar15 = (ulonglong)param_5;
  uVar23 = *(uint *)(param_1 + 0x4cb8) &
           ((*(uint *)(&DAT_1014b4c8 + param_2 * 4) | *(uint *)(&DAT_1014b4d8 + param_2 * 4)) ^
           0xffffffff);
  iVar11 = (int)param_2 >> 3;
  if (param_4 == 0) {
    if (param_5 == 0) {
      iVar3 = param_1 + param_2 * 4;
      if ((*(int *)(iVar3 + 0x5860) - 5U & 0xff) < 2) {
        pbVar9 = (byte *)(iVar11 + param_1 + 0xd974);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
      }
      *(undefined4 *)(iVar3 + 0x5860) = 0;
      uVar15 = *(ulonglong *)(param_1 + 0x6a0);
      uVar18 = *(uint *)(param_1 + 0x5880) & (1 << (ulonglong)(param_2 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_1 + 0x5880) = uVar18;
      *(ulonglong *)(param_1 + 0x6a0) =
           uVar15 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) & 0xffffff |
           uVar15 & 0xffffffefff000000 | (ulonglong)(uVar18 != 0) << 0x24;
      goto LAB_1006abd0;
    }
  }
  else if (param_5 == 0) {
    uVar18 = *(uint *)(param_4 + 0x34);
    uVar23 = *(uint *)(&DAT_1014b4d8 + param_2 * 4) | uVar23;
    if ((uVar18 == 2) || (uVar18 == 5)) {
      uVar23 = *(uint *)(&DAT_1014b4c8 + param_2 * 4) | uVar23;
    }
    piVar1 = (int *)(param_1 + param_2 * 8 + 0x3d4);
    if (*piVar1 != param_3) {
      *piVar1 = param_3;
      pbVar9 = (byte *)(iVar11 + param_1 + 0xd974);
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
    bVar17 = *(byte *)(uVar18 + 0x1014b4c0);
    puVar4 = (uint *)(param_1 + param_2 * 4 + 0x5860);
    if ((*puVar4 + 0xfb & 0xff) < 2 != (bVar17 + 0xfb & 0xff) < 2) {
      pbVar9 = (byte *)(iVar11 + param_1 + 0xd974);
      *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    *puVar4 = (uint)bVar17;
    puVar2 = (ulonglong *)(param_1 + 0x6a0);
    *puVar2 = (((ulonglong)bVar17 & 7) << ((ulonglong)(param_2 * 3) & 0x3f) |
              *puVar2 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU)) & 0xffffff
              | *puVar2 & 0xffffffffff000000;
    if (in_stack_00000008 != '\0') {
      if (param_2 < 4) {
        iVar8 = param_1 + param_2 * 0x70;
        iVar20 = -1;
        iVar3 = iVar20;
        if (cVar13 == '\0') {
          iVar3 = 0;
        }
        iVar5 = 0;
        if (cVar13 == '\0') {
          iVar5 = 0x3f800000;
        }
        if (cVar14 == '\0') {
          iVar20 = 0;
        }
        iVar6 = 0;
        if (cVar14 == '\0') {
          iVar6 = 0x3f800000;
        }
        if ((((iVar3 != *(int *)(iVar8 + 0x5680)) || (iVar20 != *(int *)(iVar8 + 0x5684))) ||
            (iVar5 != *(int *)(iVar8 + 0x5688))) || (bVar17 = 0, iVar6 != *(int *)(iVar8 + 0x568c)))
        {
          bVar17 = 1;
        }
        *(int *)(iVar8 + 0x5680) = iVar3;
        *(int *)(param_1 + param_2 * 0x70 + 0x5684) = iVar20;
        *(int *)(param_1 + param_2 * 0x70 + 0x5688) = iVar5;
        *(int *)(param_1 + param_2 * 0x70 + 0x568c) = iVar6;
        *(byte *)(param_1 + 0xd981) = *(byte *)(param_1 + 0xd981) | bVar17;
      }
      (*pcVar12)();
      (*extraout_w11_02)(param_4,apiStack_4c,&local_50);
      if ((((*apiStack_4c[0] == -1) && (apiStack_4c[0][1] == -1)) &&
          ((apiStack_4c[0][2] == -1 && ((apiStack_4c[0][3] == -1 && (*local_50 == 0)))))) &&
         ((local_50[1] == 0 && ((local_50[2] == 0 && (local_50[3] == 0)))))) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      uVar7 = 1 << (ulonglong)(param_2 & 0x1f);
      iVar3 = param_2 * 0x20;
      uVar18 = *(uint *)(param_1 + 0x5880) & (uVar7 ^ 0xffffffff);
      if (bVar10) {
        uVar18 = *(uint *)(param_1 + 0x5880) | uVar7;
      }
      *(uint *)(param_1 + 0x5880) = uVar18;
      iVar20 = iVar3 + param_1;
      *puVar2 = *puVar2 & 0xffffffefffffffff | (ulonglong)(uVar18 != 0) << 0x24;
      if ((((*apiStack_4c[0] != *(int *)(iVar20 + 0x4aa0)) ||
           (apiStack_4c[0][1] != *(int *)(iVar20 + 0x4aa4))) ||
          (apiStack_4c[0][2] != *(int *)(iVar20 + 0x4aa8))) ||
         (((apiStack_4c[0][3] != *(int *)(iVar20 + 0x4aac) ||
           (*local_50 != *(int *)(iVar20 + 0x4ab0))) ||
          ((local_50[1] != *(int *)(iVar20 + 0x4ab4) ||
           ((local_50[2] != *(int *)(iVar20 + 0x4ab8) ||
            (bVar17 = 0, local_50[3] != *(int *)(iVar20 + 0x4abc))))))))) {
        bVar17 = 1;
      }
      *(int *)(iVar20 + 0x4aa0) = *apiStack_4c[0];
      *(int *)(iVar3 + param_1 + 0x4aa4) = apiStack_4c[0][1];
      *(int *)(iVar3 + param_1 + 0x4aa8) = apiStack_4c[0][2];
      *(int *)(iVar3 + param_1 + 0x4aac) = apiStack_4c[0][3];
      *(int *)(iVar20 + 0x4ab0) = *local_50;
      *(int *)(iVar3 + param_1 + 0x4ab4) = local_50[1];
      *(int *)(iVar3 + param_1 + 0x4ab8) = local_50[2];
      *(int *)(iVar3 + param_1 + 0x4abc) = local_50[3];
      *(byte *)(param_1 + 0xd9a8) = *(byte *)(param_1 + 0xd9a8) | bVar17;
    }
    if (*(char *)(param_1 + 0x82) != '\0') {
      if ((((((*(int *)(param_1 + 0x5860) - 5U < 2) || (*(int *)(param_1 + 0x5864) - 5U < 2)) ||
            (*(int *)(param_1 + 0x5868) - 5U < 2)) ||
           ((*(int *)(param_1 + 0x586c) - 5U < 2 || (*(int *)(param_1 + 0x5870) - 5U < 2)))) ||
          ((*(int *)(param_1 + 0x5874) - 5U < 2 ||
           ((*(int *)(param_1 + 0x5878) - 5U < 2 || (*(int *)(param_1 + 0x587c) == 5)))))) ||
         (bVar10 = false, *(int *)(param_1 + 0x587c) == 6)) {
        bVar10 = true;
      }
      uVar7 = *(uint *)(param_1 + 0x494c);
      uVar18 = *(uint *)(param_1 + 0x4938) & 0xfffeffff;
      if (bVar10) {
        uVar18 = *(uint *)(param_1 + 0x4938) | 0x10000;
      }
      *(uint *)(param_1 + 0x4938) = uVar18;
      uVar18 = uVar7 & 0xfffeffff;
      if (bVar10) {
        uVar18 = uVar7 | 0x10000;
      }
      uVar7 = 1 << (ulonglong)(param_2 & 0x1f);
      *(uint *)(param_1 + 0x494c) = uVar18;
      puVar4 = (uint *)(param_1 + 0x5884);
      piVar1 = (int *)(param_1 + param_2 * 0x30 + 0x494c);
      if (*piVar1 == 0) {
        uVar18 = *puVar4 & (uVar7 ^ 0xffffffff);
      }
      else {
        uVar18 = uVar7 | *puVar4;
      }
      *puVar4 = uVar18;
      if (bVar10) {
        *(uint *)(param_1 + 0x4968) = *(uint *)(param_1 + 0x4968) | 0x10000;
        uVar22 = *(uint *)(param_1 + 0x497c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x4968) = *(uint *)(param_1 + 0x4968) & 0xfffeffff;
        uVar22 = *(uint *)(param_1 + 0x497c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x497c) = uVar22;
      uVar22 = uVar18 & (uVar7 ^ 0xffffffff);
      if (*piVar1 != 0) {
        uVar22 = uVar7 | uVar18;
      }
      *puVar4 = uVar22;
      if (bVar10) {
        *(uint *)(param_1 + 0x4998) = *(uint *)(param_1 + 0x4998) | 0x10000;
        uVar16 = *(uint *)(param_1 + 0x49ac) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x4998) = *(uint *)(param_1 + 0x4998) & 0xfffeffff;
        uVar16 = *(uint *)(param_1 + 0x49ac) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x49ac) = uVar16;
      iVar3 = *piVar1;
      uVar16 = uVar18 & (uVar7 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar7 | uVar22;
      }
      *puVar4 = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x49c8) = *(uint *)(param_1 + 0x49c8) | 0x10000;
        uVar21 = *(uint *)(param_1 + 0x49dc) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x49c8) = *(uint *)(param_1 + 0x49c8) & 0xfffeffff;
        uVar21 = *(uint *)(param_1 + 0x49dc) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x49dc) = uVar21;
      if (iVar3 != 0) {
        uVar18 = uVar22;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x30 + 0x494c);
      uVar22 = uVar18 & (uVar7 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar22 = uVar7 | uVar16;
      }
      *(uint *)(param_1 + 0x5884) = uVar22;
      if (bVar10) {
        *(uint *)(param_1 + 0x49f8) = *(uint *)(param_1 + 0x49f8) | 0x10000;
        uVar21 = *(uint *)(param_1 + 0x4a0c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x49f8) = *(uint *)(param_1 + 0x49f8) & 0xfffeffff;
        uVar21 = *(uint *)(param_1 + 0x4a0c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x4a0c) = uVar21;
      if (iVar3 != 0) {
        uVar18 = uVar16;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x30 + 0x494c);
      uVar16 = uVar18 & (uVar7 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar7 | uVar22;
      }
      *(uint *)(param_1 + 0x5884) = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x4a28) = *(uint *)(param_1 + 0x4a28) | 0x10000;
        uVar21 = *(uint *)(param_1 + 0x4a3c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x4a28) = *(uint *)(param_1 + 0x4a28) & 0xfffeffff;
        uVar21 = *(uint *)(param_1 + 0x4a3c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x4a3c) = uVar21;
      if (iVar3 != 0) {
        uVar18 = uVar22;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x30 + 0x494c);
      uVar22 = uVar18 & (uVar7 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar22 = uVar7 | uVar16;
      }
      *(uint *)(param_1 + 0x5884) = uVar22;
      if (bVar10) {
        *(uint *)(param_1 + 0x4a58) = *(uint *)(param_1 + 0x4a58) | 0x10000;
        uVar21 = *(uint *)(param_1 + 0x4a6c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x4a58) = *(uint *)(param_1 + 0x4a58) & 0xfffeffff;
        uVar21 = *(uint *)(param_1 + 0x4a6c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x4a6c) = uVar21;
      if (iVar3 != 0) {
        uVar18 = uVar16;
      }
      iVar3 = *(int *)(param_1 + param_2 * 0x30 + 0x494c);
      uVar16 = uVar18 & (uVar7 ^ 0xffffffff);
      if (iVar3 != 0) {
        uVar16 = uVar7 | uVar22;
      }
      *(uint *)(param_1 + 0x5884) = uVar16;
      if (bVar10) {
        *(uint *)(param_1 + 0x4a88) = *(uint *)(param_1 + 0x4a88) | 0x10000;
        uVar21 = *(uint *)(param_1 + 0x4a9c) | 0x10000;
      }
      else {
        *(uint *)(param_1 + 0x4a88) = *(uint *)(param_1 + 0x4a88) & 0xfffeffff;
        uVar21 = *(uint *)(param_1 + 0x4a9c) & 0xfffeffff;
      }
      *(uint *)(param_1 + 0x4a9c) = uVar21;
      if (iVar3 != 0) {
        uVar18 = uVar22;
      }
      uVar18 = uVar18 & (uVar7 ^ 0xffffffff);
      if (*(int *)(param_1 + param_2 * 0x30 + 0x494c) != 0) {
        uVar18 = uVar7 | uVar16;
      }
      *(uint *)(param_1 + 0x5884) = uVar18;
      *(ulonglong *)(param_1 + 0x6a0) =
           *(ulonglong *)(param_1 + 0x6a0) & 0xffffffdfffffffff | (ulonglong)(uVar18 != 0) << 0x25;
      *(undefined1 *)(param_1 + 0xd9a8) = 1;
    }
    if (*(int *)(param_1 + param_2 * 4 + 0x5860) - 5U < 2) {
      iVar3 = param_1 + param_2 * 0x30;
      *(float *)(iVar3 + 0x4940) = 1.0 / (float)*(uint *)(param_4 + 0x14);
      *(float *)(iVar3 + 0x4944) = 1.0 / (float)*(uint *)(param_4 + 0x18);
      fVar24 = 65535.0;
      if (*(int *)(param_4 + 0x1c) != 0x17) {
        fVar24 = 16777215.0;
      }
      *(float *)(iVar3 + 0x4948) = 1.0 / fVar24;
      *(undefined1 *)(param_1 + 0xd9a8) = 1;
    }
    goto LAB_1006abd0;
  }
  piVar1 = (int *)(param_1 + param_2 * 8 + 0x3d4);
  if (*piVar1 != param_3) {
    *piVar1 = param_3;
    pbVar9 = (byte *)(iVar11 + param_1 + 0xd974);
    *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  iVar3 = param_1 + param_2 * 4;
  if ((*(int *)(iVar3 + 0x5860) - 5U & 0xff) < 2) {
    pbVar9 = (byte *)(iVar11 + param_1 + 0xd974);
    *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  }
  *(undefined4 *)(iVar3 + 0x5860) = 3;
  uVar19 = *(ulonglong *)(param_1 + 0x6a0);
  *(ulonglong *)(param_1 + 0x6a0) =
       (uVar19 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) |
       3L << ((ulonglong)(param_2 * 3) & 0x3f)) & 0xffffff | uVar19 & 0xffffffffff000000;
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
    uVar7 = 1 << (ulonglong)(param_2 & 0x1f);
    uVar18 = *(uint *)(param_1 + 0x5880) & (uVar7 ^ 0xffffffff);
    if (bVar10) {
      uVar18 = uVar7 | *(uint *)(param_1 + 0x5880);
    }
    iVar3 = param_1 + param_2 * 0x20;
    *(uint *)(param_1 + 0x5880) = uVar18;
    *(ulonglong *)(param_1 + 0x6a0) =
         *(ulonglong *)(param_1 + 0x6a0) & 0xffffffefffffffff | (ulonglong)(uVar18 != 0) << 0x24;
    if ((((*local_50 != *(int *)(iVar3 + 0x4aa0)) || (local_50[1] != *(int *)(iVar3 + 0x4aa4))) ||
        (local_50[2] != *(int *)(iVar3 + 0x4aa8))) ||
       (((local_50[3] != *(int *)(iVar3 + 0x4aac) || (*apiStack_4c[0] != *(int *)(iVar3 + 0x4ab0)))
        || ((apiStack_4c[0][1] != *(int *)(iVar3 + 0x4ab4) ||
            ((apiStack_4c[0][2] != *(int *)(iVar3 + 0x4ab8) ||
             (bVar17 = 0, apiStack_4c[0][3] != *(int *)(iVar3 + 0x4abc))))))))) {
      bVar17 = 1;
    }
    *(int *)(iVar3 + 0x4aa0) = *local_50;
    *(int *)(iVar3 + 0x4aa4) = local_50[1];
    *(int *)(iVar3 + 0x4aa8) = local_50[2];
    *(int *)(iVar3 + 0x4aac) = local_50[3];
    *(int *)(iVar3 + 0x4ab0) = *apiStack_4c[0];
    *(int *)(iVar3 + 0x4ab4) = apiStack_4c[0][1];
    *(int *)(iVar3 + 0x4ab8) = apiStack_4c[0][2];
    *(int *)(iVar3 + 0x4abc) = apiStack_4c[0][3];
    *(byte *)(param_1 + 0xd9a8) = *(byte *)(param_1 + 0xd9a8) | bVar17;
  }
LAB_1006abd0:
  *(undefined2 *)(param_1 + 0xd978) = 0x101;
  pbVar9 = (byte *)(iVar11 + param_1 + 0xd970);
  *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(param_2 & 7));
  if (uVar23 != *(uint *)(param_1 + 0x4cb8)) {
    *(uint *)(param_1 + 0x4cb8) = uVar23;
    *(undefined1 *)(param_1 + 0xd981) = 1;
  }
  return;
}

