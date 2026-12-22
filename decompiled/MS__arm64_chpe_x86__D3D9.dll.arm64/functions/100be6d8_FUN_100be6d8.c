/*
 * FUN_100be6d8 at 100be6d8
 * undefined FUN_100be6d8(void)
 * Address ranges: 100be6d8-100bf467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100be6d8(int param_1,ulonglong param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong uVar15;
  undefined4 *extraout_w8;
  uint uVar16;
  code *extraout_w11;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  int local_90;
  undefined1 auStack_60 [32];
  
  piVar1 = (int *)(param_1 + 0x80);
  uVar17 = 0;
  uVar18 = (uint)param_2;
  uVar8 = uVar18 + *(int *)(param_1 + 0x2c) * param_3;
  if ((*piVar1 == 0) ||
     (iVar11 = (*(code *)PTR_FUN_10191214)(*piVar1 + uVar8 * 0x1c + 0xc), iVar11 != 0)) {
    puVar4 = (uint *)(param_1 + 0x1c);
    uVar15 = (ulonglong)*puVar4;
    if (*puVar4 == 0) {
      iVar11 = param_1 + ((uVar8 >> 5) + 0x5b) * 4;
      uVar14 = 0;
      if ((*(byte *)((uVar8 >> 3 & 3) + iVar11) >> (ulonglong)(uVar8 & 7) & 1) == 0) {
        iVar12 = (*(code *)PTR_FUN_10191214)(*(int *)(param_1 + 0x100) + uVar8 * 0x1c + 0xc);
        uVar15 = extraout_x1_00;
        if (iVar12 != 0) goto LAB_100bf024;
        uVar14 = *puVar4;
      }
      if ((*(byte *)((uVar8 >> 3 & 3) + iVar11) >> (ulonglong)(uVar8 & 7) & 1) == 0) {
        iVar11 = *(int *)(param_1 + 0x100) + uVar8 * 0x1c;
        local_90 = *(int *)(iVar11 + 0x10);
        uVar16 = *(uint *)(iVar11 + 0x14);
        uVar19 = *(uint *)(iVar11 + 0x18);
        iVar11 = *(int *)(iVar11 + 0xc);
      }
      else {
        local_90 = 0;
        iVar11 = 0;
        uVar16 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar18 & 0x1f);
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        uVar19 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar18 & 0x1f);
        if (uVar19 == 0) {
          uVar19 = 1;
        }
      }
      uVar9 = uVar18 + *(int *)(param_1 + 0x2c) * param_3;
      iVar12 = param_1 + (uVar9 >> 5) * 4;
      if (uVar14 == 0) {
        FUN_100b7be0(*(undefined4 *)(param_1 + 0xa8),1,*(undefined4 *)(param_1 + 8));
        uVar14 = *puVar4;
      }
      FUN_100b7ff8((float)iVar11 * *(float *)(param_1 + 0x148),
                   (float)local_90 * *(float *)(param_1 + 0x14c),
                   (float)(int)uVar16 * *(float *)(param_1 + 0x148),
                   (float)(int)uVar19 * *(float *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0xa8),
                   uVar14,uVar14,param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                   *(undefined4 *)(param_1 + 0x54),
                   *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar9 * 0x1c));
      pbVar10 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x16c);
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      pbVar10 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x154);
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      pbVar10 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x90);
      *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar9 & 7));
      pbVar10 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x160);
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      (*(code *)PTR_FUN_10191274)(*(int *)(param_1 + 0x100) + uVar9 * 0x1c + 0xc);
      uVar17 = 1;
      uVar15 = extraout_x1_01;
    }
  }
  else {
    iVar11 = *(int *)(param_1 + 0xf4);
    if ((iVar11 != 0) && (iVar12 = *(int *)(param_1 + 0x74), iVar12 != 0)) {
      uVar17 = 1;
      iVar3 = *piVar1 + uVar8 * 0x1c;
      piVar2 = (int *)(iVar3 + 0xc);
      iVar5 = *piVar2;
      iVar6 = *(int *)(iVar3 + 0x10);
      iVar7 = *(int *)(iVar3 + 0x14);
      iVar3 = *(int *)(iVar3 + 0x18);
      if (*(int *)(param_1 + 0x34) - 3U < 3) {
        FUN_100b9d70(param_1,iVar11,iVar12,uVar8,0,piVar2);
        FUN_100b7ff8(*(float *)(param_1 + 0x148) * (float)iVar5,
                     *(float *)(param_1 + 0x14c) * (float)iVar6,
                     *(float *)(param_1 + 0x148) * (float)iVar7,
                     *(float *)(param_1 + 0x14c) * (float)iVar3,*(undefined4 *)(param_1 + 0xa8),
                     *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1c),
                     param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,0,0);
        iVar11 = param_1 + (uVar8 >> 5) * 4;
        pbVar10 = (byte *)((uVar8 >> 3 & 3) + iVar11 + 0x154);
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
        pbVar10 = (byte *)((uVar8 >> 3 & 3) + iVar11 + 0x178);
        *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar8 & 7));
        pbVar10 = (byte *)((uVar8 >> 3 & 3) + iVar11 + 0x90);
        *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar8 & 7));
        (*(code *)PTR_FUN_10191270)
                  (*(int *)(param_1 + 0x60) + uVar8 * 0x1c + 0xc,0,0,
                   *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar18 & 0x1f),
                   *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar18 & 0x1f));
      }
      else {
        FUN_100b9d70(param_1,iVar11,iVar12,param_2 & 0xffffffff,param_3,piVar2);
        uVar14 = uVar18 + *(int *)(param_1 + 0x2c) * param_3;
        iVar11 = param_1 + (uVar14 >> 5) * 4;
        if (*(int *)(param_1 + 0x1c) == 0) {
          FUN_100b7be0(*(undefined4 *)(param_1 + 0xa8),1,*(undefined4 *)(param_1 + 8));
        }
        iVar12 = *(int *)(param_1 + 0x1c);
        FUN_100b7ff8(*(float *)(param_1 + 0x148) * (float)iVar5,
                     *(float *)(param_1 + 0x14c) * (float)iVar6,
                     *(float *)(param_1 + 0x148) * (float)iVar7,
                     *(float *)(param_1 + 0x14c) * (float)iVar3,*(undefined4 *)(param_1 + 0xa8),
                     iVar12,iVar12,param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                     *(undefined4 *)(param_1 + 0x54),
                     *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar14 * 0x1c));
        pbVar10 = (byte *)((uVar14 >> 3 & 3) + iVar11 + 0x16c);
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        pbVar10 = (byte *)((uVar14 >> 3 & 3) + iVar11 + 0x154);
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        pbVar10 = (byte *)((uVar14 >> 3 & 3) + iVar11 + 0x90);
        *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar14 & 7));
        pbVar10 = (byte *)((uVar14 >> 3 & 3) + iVar11 + 0x160);
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        (*(code *)PTR_FUN_10191274)(*(int *)(param_1 + 0x100) + uVar14 * 0x1c + 0xc);
      }
    }
    (*(code *)PTR_FUN_10191274)(*piVar1 + uVar8 * 0x1c + 0xc);
    uVar15 = extraout_x1;
  }
LAB_100bf024:
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (*(int *)(param_1 + 0x58) != 0) {
      if (param_4 == 2) {
        if ((*(int *)(param_1 + 0x11c) != 0) &&
           ((*(byte *)((uVar8 >> 3 & 3) + param_1 + ((uVar8 >> 5) + 0x5e) * 4) >>
             (ulonglong)(uVar8 & 7) & 1) == 0)) {
          FUN_100b7ff8(0,0,(float)*(uint *)(param_1 + 0x14),(float)*(uint *)(param_1 + 0x18),0,0,
                       (float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x1c),param_2 & 0xffffffff,param_3,
                       param_2 & 0xffffffff,param_3,0,0);
        }
      }
      else if (((param_4 == 1) && (*(int *)(param_1 + 0xc0) != 0)) &&
              ((*(byte *)((uVar8 >> 3 & 3) + param_1 + ((uVar8 >> 5) + 0x55) * 4) >>
                (ulonglong)(uVar8 & 7) & 1) == 0)) {
        FUN_100b7ff8(0,0,(float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),0,0,
                     (float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),
                     *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x1c),param_2 & 0xffffffff,param_3,
                     param_2 & 0xffffffff,param_3,0,0);
        pbVar10 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                          param_1 + ((uVar18 >> 5) + 0x55) * 4);
        *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar18 & 7));
      }
    }
  }
  else if (((param_4 == 1) && (*(int *)(param_1 + 0x58) != 0)) &&
          (iVar11 = param_1 + (uVar8 >> 5) * 4 + 0x154,
          (*(byte *)((uVar8 >> 3 & 3) + iVar11) >> (ulonglong)(uVar8 & 7) & 1) == 0)) {
    FUN_1012d748(*(int *)(param_1 + 0x40),uVar15,param_1);
    if (*(char *)(param_1 + 0x150) == '\0') {
      iVar12 = FUN_100e3dd0(param_1,auStack_60);
      puVar4 = (uint *)(iVar12 + 4);
    }
    else {
      iVar12 = 0x48;
      if (*(int *)(param_1 + 0x1c) == 0x15) {
        iVar12 = 0x58;
      }
      puVar4 = (uint *)(*(int *)(param_1 + 4) + iVar12);
    }
    uVar15 = (ulonglong)*puVar4;
    uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar13,*extraout_w8,uVar8,*(int *)(param_1 + 0x58),uVar8,uVar15 & 0xffffffff);
    pbVar10 = (byte *)((uVar8 >> 3 & 3) + iVar11);
    *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar8 & 7));
    (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0x40) + 0x4a0);
  }
  return uVar17;
}

