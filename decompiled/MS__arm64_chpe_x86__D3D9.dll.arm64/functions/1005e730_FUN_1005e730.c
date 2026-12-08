/*
 * FUN_1005e730 at 1005e730
 * undefined FUN_1005e730(void)
 * Address ranges: 1005e730-1005f607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e730(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  longlong *plVar8;
  code *pcVar9;
  uint uVar10;
  byte bVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong extraout_x1;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *extraout_w11_24;
  code *extraout_w11_25;
  code *extraout_w11_26;
  code *extraout_w11_27;
  ulonglong uVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  int *local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int7 local_78;
  undefined1 uStack_71;
  int local_70;
  int *local_6c;
  int local_68;
  uint local_64;
  int local_60;
  int local_58 [6];
  
  iVar24 = param_1 + 0xf000;
  local_80 = param_1 + 0x4000;
  local_94 = param_4;
  FUN_1005e268(param_1,0,0,0);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    if (*(int *)(param_1 + 0xfa80) != 0) {
      iVar22 = *(int *)(param_1 + 0xfaa4);
      iVar20 = *(int *)(*(int *)(param_1 + 0xfa80) + 0x2c);
      iVar17 = *(int *)(param_1 + 0xfa94);
      uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar13 = (*extraout_w11)(uVar13);
      FUN_10056d98(param_1,uVar13,iVar17 + iVar22 * iVar20);
    }
    if (*(int *)(param_1 + 0xfa84) != 0) {
      iVar22 = *(int *)(param_1 + 0xfaa8);
      iVar20 = *(int *)(*(int *)(param_1 + 0xfa84) + 0x2c);
      iVar17 = *(int *)(param_1 + 0xfa98);
      uVar13 = (*pcVar9)();
      uVar13 = (*extraout_w11_00)(uVar13);
      FUN_10056d98(param_1,uVar13,iVar17 + iVar22 * iVar20);
    }
    if (*(int *)(param_1 + 0xfa88) != 0) {
      iVar22 = *(int *)(param_1 + 0xfaac);
      iVar20 = *(int *)(*(int *)(param_1 + 0xfa88) + 0x2c);
      iVar17 = *(int *)(param_1 + 0xfa9c);
      uVar13 = (*pcVar9)();
      uVar13 = (*extraout_w11_01)(uVar13);
      FUN_10056d98(param_1,uVar13,iVar17 + iVar22 * iVar20);
    }
    if (*(int *)(param_1 + 0xfa8c) != 0) {
      iVar22 = *(int *)(param_1 + 0xfab0);
      iVar20 = *(int *)(*(int *)(param_1 + 0xfa8c) + 0x2c);
      iVar17 = *(int *)(param_1 + 0xfaa0);
      uVar13 = (*pcVar9)();
      uVar13 = (*extraout_w11_02)(uVar13);
      FUN_10056d98(param_1,uVar13,iVar17 + iVar22 * iVar20);
    }
    if (*(int *)(param_1 + 0xfa90) != 0) {
      iVar17 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
      iVar22 = *(int *)(param_1 + 0xfab4);
      iVar20 = *(int *)(param_1 + 0xfab8);
      uVar13 = (*pcVar9)();
      uVar13 = (*extraout_w11_03)(uVar13);
      FUN_10057040(param_1,uVar13,iVar22 + iVar17 * iVar20);
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_04)(uVar13);
      if (cVar12 != '\0') {
        iVar17 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x24);
        iVar22 = *(int *)(param_1 + 0xfab4);
        iVar20 = *(int *)(param_1 + 0xfab8);
        iVar3 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
        uVar13 = (*pcVar9)();
        uVar13 = (*extraout_w11_05)(uVar13);
        FUN_10057040(param_1,uVar13,iVar22 + (iVar17 + iVar20) * iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0xfa88) = 0;
    *(undefined4 *)(param_1 + 0xfa8c) = 0;
    *(undefined4 *)(param_1 + 0xfa80) = 0;
    *(undefined4 *)(param_1 + 0xfa84) = 0;
    uVar13 = *(undefined4 *)(param_1 + 0xf7f8);
    *(undefined4 *)(param_1 + 0xf9ec) = uVar13;
    *(undefined4 *)(param_1 + 0xf9f0) = uVar13;
    *(undefined4 *)(param_1 + 0xf9e4) = uVar13;
    *(undefined4 *)(param_1 + 0xf9e8) = uVar13;
    *(undefined4 *)(param_1 + 0xfa90) = 0;
    *(undefined8 *)(param_1 + 0xf84c) = 0;
    *(undefined8 *)(param_1 + 0xf844) = 0;
    *(undefined4 *)(param_1 + 0xfa78) = uVar13;
    *(undefined8 *)(param_1 + 0x7578) = 0;
    *(undefined4 *)(param_1 + 0xf864) = 0;
    *(undefined1 *)(param_1 + 0xf6a1) = 1;
    *(undefined1 *)(param_1 + 0xfd95) = 0;
    *(undefined1 *)(param_1 + 0x7645) = 1;
    *(undefined4 *)(param_1 + 0xe3c) = 1;
    *(undefined8 *)(param_1 + 0xfa6c) = 0;
  }
  else {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    uVar15 = 0;
    if (param_2 != 0) {
      do {
        iVar22 = 0;
        if (local_94[uVar15 * 3] != 0) {
          iVar22 = local_94[uVar15 * 3] + -0xc0;
        }
        piVar1 = local_58 + uVar15;
        uVar15 = uVar15 + 1;
        *piVar1 = iVar22;
      } while (uVar15 < param_2);
    }
    uVar15 = 0;
    iVar22 = 0;
    if (*param_5 != 0) {
      iVar22 = *param_5 + -0xc0;
    }
    iVar20 = param_1 + 0xc000;
    if (param_2 != 0) {
      local_70 = param_1 + 0xfa80;
      local_6c = (int *)(param_1 + 0xf6b8);
      local_98 = iVar22;
      local_84 = param_1 + 0xc000;
      local_64 = param_2;
      local_60 = iVar24;
      do {
        piVar23 = (int *)(param_1 + 0xf6b8);
        iVar24 = param_1 + uVar15 * 4;
        piVar1 = (int *)(local_70 + uVar15 * 4);
        if (*piVar1 != 0) {
          iVar22 = *(int *)(*piVar1 + 0x2c);
          iVar20 = *(int *)(iVar24 + 0xfaa4);
          iVar17 = *(int *)(iVar24 + 0xfa94);
          uVar13 = (*pcVar9)();
          uVar13 = (*extraout_w11_06)(uVar13);
          FUN_10056d98(param_1,uVar13,iVar17 + iVar22 * iVar20);
          piVar23 = local_6c;
        }
        iVar22 = local_58[uVar15];
        if (iVar22 == 0) {
          *piVar1 = 0;
          *(undefined4 *)(iVar24 + 0xf844) = 0;
          *(undefined4 *)(iVar24 + 0xfa94) = 0;
          *(undefined4 *)(iVar24 + 0xfaa4) = 0;
          uVar14 = *(uint *)(local_84 + 0x37f0);
          iVar22 = *(int *)(*piVar23 + 0x161c);
          uVar13 = (*pcVar9)();
          (*extraout_w11_12)(uVar13,&local_88);
          local_88 = local_88 + *(int *)(iVar22 + 0x18) * (uVar14 & 0xffff);
          *(int *)(iVar24 + 0xf9e4) = local_88;
          *(int *)(iVar24 + 0xfa5c) = local_88;
          if (uVar15 == 0) {
            *(undefined8 *)(param_1 + 0xfa6c) = 0;
          }
          *(byte *)(param_1 + 0xfd95) =
               *(byte *)(param_1 + 0xfd95) & ((byte)(1 << (ulonglong)(uVar15 & 0x1f)) ^ 0xff);
        }
        else {
          *(byte *)(param_1 + 0xf66c) = *piVar1 == 0 | *(byte *)(param_1 + 0xf66c);
          local_9c = (int *)(iVar22 + 0x2c);
          piVar1 = local_94 + uVar15 * 3 + 1;
          _local_78 = CONCAT44(stack0xffffff8c,local_94 + uVar15 * 3 + 2);
          local_68 = *piVar1 + *local_9c * local_94[uVar15 * 3 + 2];
          *(int *)(iVar24 + 0xfa80) = iVar22;
          (*pcVar9)();
          uVar14 = (*extraout_w11_07)(iVar22,extraout_x1 & 0xffffffff);
          iVar20 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x161c);
          uVar13 = (*pcVar9)();
          (*extraout_w11_08)(uVar13,&local_90);
          local_90 = local_90 + *(int *)(iVar20 + 0x18) * (uVar14 & 0xffff);
          *(int *)(iVar24 + 0xf9e4) = local_90;
          *(undefined4 *)(iVar24 + 0xf844) = *(undefined4 *)(iVar22 + 0x7c);
          *(int *)(iVar24 + 0xfa94) = *piVar1;
          *(undefined4 *)(iVar24 + 0xfaa4) = *(undefined4 *)local_78;
          cVar12 = (char)*piVar1 + (char)*local_9c * (char)*(undefined4 *)local_78;
          (*pcVar9)();
          local_9c = (int *)(*extraout_w11_09)(iVar22);
          uVar14 = *(uint *)(param_1 + 0xf8f8);
          if (uVar14 == 0) {
LAB_1005edb4:
            _local_78 = CONCAT17(1,(uint7)(byte)(cVar12 + 1) << 0x10);
            FUN_10060d78(param_1 + 0xf8f0,&local_9c,&local_78);
          }
          else {
            uVar18 = 0;
            uVar16 = uVar14;
            do {
              uVar19 = uVar16 + uVar18 >> 1;
              uVar21 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar19 * 0x18);
              uVar10 = uVar19;
              if (uVar21 <= (ulonglong)(longlong)(int)local_9c) {
                if ((ulonglong)(longlong)(int)local_9c <= uVar21) break;
                uVar18 = uVar19 + 1;
                uVar19 = uVar18;
                uVar10 = uVar16;
              }
              uVar16 = uVar10;
            } while (uVar16 != uVar18);
            if (((uVar19 == uVar14) ||
                (plVar8 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar19 * 0x18),
                *plVar8 != (longlong)(int)local_9c)) || ((int)plVar8 + 0xc == 0)) goto LAB_1005edb4;
            iVar20 = 0;
            if (((*(char *)((int)plVar8 + 0xe) == '\0') ||
                (iVar20 = 1, *(char *)((int)plVar8 + 0xf) == '\0')) ||
               ((iVar20 = 2, (char)plVar8[2] == '\0' ||
                (iVar20 = 3, *(char *)((int)plVar8 + 0x11) == '\0')))) {
              *(char *)(iVar20 + (int)plVar8 + 0xc + 2) = cVar12 + '\x01';
            }
            *(undefined1 *)((int)plVar8 + 0x13) = 1;
          }
          if (uVar15 == 0) {
            (*pcVar9)();
            uVar14 = (*extraout_w11_10)(iVar22,local_68);
            iVar24 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x161c);
            uVar13 = (*pcVar9)();
            (*extraout_w11_11)(uVar13,&local_8c);
            local_8c = local_8c + *(int *)(iVar24 + 0x18) * (uVar14 & 0xffff);
            *(int *)(param_1 + 0xfa5c) = local_8c;
            iVar24 = *(int *)(param_1 + 0xf844);
            *(int *)(param_1 + 0xfa6c) = iVar24;
            if (iVar24 == 0x1c) {
              iVar24 = 0x1d;
            }
            *(int *)(param_1 + 0xfa70) = iVar24;
          }
          else {
            *(int *)(iVar24 + 0xfa5c) = *(int *)(iVar24 + 0xf9e4);
          }
          *(byte *)(param_1 + 0xfd95) =
               (byte)(1 << (ulonglong)(uVar15 & 0x1f)) | *(byte *)(param_1 + 0xfd95);
          *(undefined1 *)(param_1 + 0xfd9b) = 1;
        }
        uVar15 = uVar15 + 1;
        iVar22 = local_98;
        iVar20 = local_84;
        iVar24 = local_60;
      } while (uVar15 < local_64);
    }
    if (*(int *)(param_1 + 0xfa80) == 0) {
      bVar11 = false;
    }
    else {
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_13)(uVar13);
      bVar11 = cVar12 != '\0';
    }
    if (*(int *)(iVar20 + 0x3a84) != 0) {
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_14)(uVar13);
      if (cVar12 != '\0') {
        bVar11 = bVar11 | 2;
      }
    }
    if (*(int *)(iVar20 + 0x3a88) != 0) {
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_15)(uVar13);
      if (cVar12 != '\0') {
        bVar11 = bVar11 | 4;
      }
    }
    if (*(int *)(iVar20 + 0x3a8c) != 0) {
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_16)(uVar13);
      if (cVar12 != '\0') {
        bVar11 = bVar11 | 8;
      }
    }
    pbVar2 = (byte *)(param_1 + 0xf66c);
    bVar6 = *(byte *)(param_1 + 0x763c);
    *(byte *)(param_1 + 0x763c) = bVar11;
    bVar11 = bVar11 != bVar6 | *pbVar2;
    uVar15 = *(uint *)(param_1 + 0xe3c);
    *pbVar2 = bVar11;
    if (param_3 != uVar15) {
      if (uVar15 < 2) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0xe38);
      }
      if (param_3 < 2) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0xe38);
      }
      *(uint *)(param_1 + 0xe3c) = param_3;
      uVar18 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *pbVar2 = (uVar15 & uVar18) != (uVar14 & uVar18) | bVar11;
    }
    if (iVar22 == 0) {
      cVar12 = '\0';
    }
    else {
      (*pcVar9)();
      cVar12 = (*extraout_w11_17)(iVar22);
    }
    iVar17 = *(int *)(iVar20 + 0x3a90);
    cVar7 = *(char *)(param_1 + 0x7582);
    *(char *)(param_1 + 0x7582) = cVar12;
    *(byte *)(iVar24 + 0x66b) = cVar12 != cVar7 | *(byte *)(iVar24 + 0x66b);
    if (iVar17 != 0) {
      iVar3 = *(int *)(param_1 + 0xfab8);
      iVar17 = *(int *)(iVar17 + 0x2c);
      iVar4 = *(int *)(param_1 + 0xfab4);
      uVar13 = (*pcVar9)();
      uVar13 = (*extraout_w11_18)(uVar13);
      FUN_10057040(param_1,uVar13,iVar4 + iVar17 * iVar3);
      uVar13 = (*pcVar9)();
      cVar12 = (*extraout_w11_19)(uVar13);
      if (cVar12 != '\0') {
        iVar17 = *(int *)(*(int *)(iVar20 + 0x3a90) + 0x24);
        iVar3 = *(int *)(param_1 + 0xfab8);
        iVar4 = *(int *)(*(int *)(iVar20 + 0x3a90) + 0x2c);
        iVar5 = *(int *)(param_1 + 0xfab4);
        uVar13 = (*pcVar9)();
        uVar13 = (*extraout_w11_20)(uVar13);
        FUN_10057040(param_1,uVar13,iVar5 + (iVar17 + iVar3) * iVar4);
      }
    }
    if (iVar22 == 0) {
      *(undefined4 *)(iVar20 + 0x3864) = 0;
      *(undefined4 *)(iVar20 + 0x3a78) = *(undefined4 *)(iVar20 + 0x37f8);
      *(byte *)(iVar24 + 0x66b) = *(int *)(iVar20 + 0x3a90) != 0 | *(byte *)(iVar24 + 0x66b);
      iVar17 = 0;
    }
    else {
      piVar1 = (int *)(iVar22 + 0x2c);
      iVar17 = *piVar1;
      piVar23 = param_5 + 2;
      param_5 = param_5 + 1;
      iVar3 = *piVar23;
      iVar4 = *param_5;
      (*pcVar9)();
      uVar13 = (*extraout_w11_21)(iVar22);
      FUN_10056f40(param_1,uVar13,iVar4 + iVar17 * iVar3);
      (*pcVar9)();
      uVar21 = (*extraout_w11_22)(iVar22);
      if ((uVar21 & 0xff) != 0) {
        iVar17 = *(int *)(iVar22 + 0x24);
        iVar3 = *piVar23;
        iVar4 = *piVar1;
        iVar5 = *param_5;
        (*pcVar9)();
        uVar13 = (*extraout_w11_23)(iVar22);
        uVar21 = FUN_10056f40(param_1,uVar13,iVar5 + (iVar17 + iVar3) * iVar4);
      }
      if ((*(int *)(iVar20 + 0x3a90) == 0) ||
         (bVar11 = 0,
         *(int *)(&DAT_10163c30 + *(int *)(*(int *)(iVar20 + 0x3a90) + 0x1c) * 4) !=
         *(int *)(&DAT_10163c30 + *(int *)(iVar22 + 0x1c) * 4))) {
        bVar11 = 1;
      }
      *(byte *)(iVar24 + 0x66d) = *(byte *)(iVar24 + 0x66d) | bVar11;
      (*pcVar9)(uVar21,*param_5 + *piVar1 * *piVar23);
      uVar15 = (*extraout_w11_24)(iVar22);
      iVar17 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1620);
      uVar13 = (*pcVar9)();
      (*extraout_w11_25)(uVar13,&local_98);
      *(uint *)(iVar20 + 0x3a78) = local_98 + *(int *)(iVar17 + 0x18) * (uVar15 & 0xffff);
      *(undefined4 *)(iVar20 + 0x3864) = *(undefined4 *)(iVar22 + 0x7c);
      *(int *)(param_1 + 0xfab4) = *param_5;
      *(int *)(param_1 + 0xfab8) = *piVar23;
      *(undefined1 *)(param_1 + 0xfd9b) = 1;
      *(byte *)(iVar24 + 0x66b) = *(int *)(iVar20 + 0x3a90) == 0 | *(byte *)(iVar24 + 0x66b);
      iVar17 = iVar22;
    }
    *(int *)(iVar20 + 0x3a90) = iVar17;
    iVar20 = local_58[0];
    if (local_58[0] == 0) {
      iVar20 = iVar22;
    }
    FUN_10079090(param_1,iVar20);
    FUN_10079270(param_1,iVar20);
    (*pcVar9)();
    fVar25 = (float)(*extraout_w11_26)(iVar20);
    (*pcVar9)();
    fVar26 = (float)(*extraout_w11_27)(iVar20);
    if ((fVar25 != *(float *)(local_80 + 0x2900)) || (fVar26 != *(float *)(local_80 + 0x2904))) {
      *(float *)(local_80 + 0x2900) = 1.0 / fVar25;
      *(undefined4 *)(local_80 + 0x2908) = 0x3f800000;
      *(undefined4 *)(local_80 + 0x290c) = 0x3f800000;
      *(undefined1 *)(iVar24 + 0x6a3) = 1;
      *(float *)(param_1 + 0x6904) = 1.0 / fVar26;
    }
  }
  *(undefined1 *)(iVar24 + 0x66a) = 1;
  return;
}

