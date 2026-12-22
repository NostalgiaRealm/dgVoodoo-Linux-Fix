/*
 * FUN_10065a20 at 10065a20
 * undefined FUN_10065a20(void)
 * Address ranges: 10065a20-100668cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065a20(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  longlong *plVar11;
  code *pcVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  char cVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong extraout_x1;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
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
  ulonglong uVar25;
  float fVar26;
  float fVar27;
  int *local_a4;
  uint local_a0;
  int *local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  int local_88;
  int local_84;
  int7 local_80;
  undefined1 uStack_79;
  uint local_78;
  int *local_74;
  int local_70;
  int local_6c;
  int *local_68;
  uint local_64;
  int local_60;
  int local_58 [6];
  
  local_84 = param_1 + 0x4000;
  local_9c = param_4;
  FUN_10065560(param_1,0,0,0);
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    if (*(int *)(param_1 + 0xfa80) != 0) {
      iVar5 = *(int *)(param_1 + 0xfaa4);
      iVar21 = *(int *)(*(int *)(param_1 + 0xfa80) + 0x2c);
      iVar6 = *(int *)(param_1 + 0xfa94);
      uVar17 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar17 = (*extraout_w11)(uVar17);
      FUN_1005d730(param_1,uVar17,iVar6 + iVar21 * iVar5);
    }
    if (*(int *)(param_1 + 0xfa84) != 0) {
      iVar5 = *(int *)(param_1 + 0xfaa8);
      iVar21 = *(int *)(*(int *)(param_1 + 0xfa84) + 0x2c);
      iVar6 = *(int *)(param_1 + 0xfa98);
      uVar17 = (*pcVar12)();
      uVar17 = (*extraout_w11_00)(uVar17);
      FUN_1005d730(param_1,uVar17,iVar6 + iVar21 * iVar5);
    }
    if (*(int *)(param_1 + 0xfa88) != 0) {
      iVar5 = *(int *)(param_1 + 0xfaac);
      iVar21 = *(int *)(*(int *)(param_1 + 0xfa88) + 0x2c);
      iVar6 = *(int *)(param_1 + 0xfa9c);
      uVar17 = (*pcVar12)();
      uVar17 = (*extraout_w11_01)(uVar17);
      FUN_1005d730(param_1,uVar17,iVar6 + iVar21 * iVar5);
    }
    if (*(int *)(param_1 + 0xfa8c) != 0) {
      iVar5 = *(int *)(param_1 + 0xfab0);
      iVar21 = *(int *)(*(int *)(param_1 + 0xfa8c) + 0x2c);
      iVar6 = *(int *)(param_1 + 0xfaa0);
      uVar17 = (*pcVar12)();
      uVar17 = (*extraout_w11_02)(uVar17);
      FUN_1005d730(param_1,uVar17,iVar6 + iVar21 * iVar5);
    }
    if (*(int *)(param_1 + 0xfa90) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
      iVar5 = *(int *)(param_1 + 0xfab4);
      iVar21 = *(int *)(param_1 + 0xfab8);
      uVar17 = (*pcVar12)();
      uVar17 = (*extraout_w11_03)(uVar17);
      FUN_1005da10(param_1,uVar17,iVar5 + iVar6 * iVar21);
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_04)(uVar17);
      if (cVar16 != '\0') {
        iVar6 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x24);
        iVar5 = *(int *)(param_1 + 0xfab4);
        iVar21 = *(int *)(param_1 + 0xfab8);
        iVar24 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
        uVar17 = (*pcVar12)();
        uVar17 = (*extraout_w11_05)(uVar17);
        FUN_1005da10(param_1,uVar17,iVar5 + (iVar6 + iVar21) * iVar24);
      }
    }
    *(undefined4 *)(param_1 + 0xfa88) = 0;
    *(undefined4 *)(param_1 + 0xfa8c) = 0;
    *(undefined4 *)(param_1 + 0xfa80) = 0;
    *(undefined4 *)(param_1 + 0xfa84) = 0;
    uVar17 = *(undefined4 *)(param_1 + 0xf7f8);
    *(undefined4 *)(param_1 + 0xf9ec) = uVar17;
    *(undefined4 *)(param_1 + 0xf9f0) = uVar17;
    *(undefined4 *)(param_1 + 0xf9e4) = uVar17;
    *(undefined4 *)(param_1 + 0xf9e8) = uVar17;
    *(undefined4 *)(param_1 + 0xfa90) = 0;
    *(undefined8 *)(param_1 + 0xf84c) = 0;
    *(undefined8 *)(param_1 + 0xf844) = 0;
    *(undefined4 *)(param_1 + 0xfa78) = uVar17;
    *(undefined8 *)(param_1 + 0x7578) = 0;
    *(undefined4 *)(param_1 + 0xf864) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = 1;
    *(undefined1 *)(param_1 + 0x7645) = 1;
    *(undefined8 *)(param_1 + 0xfa6c) = 0;
    *(undefined1 *)(param_1 + 0xf6a1) = 1;
    *(undefined1 *)(param_1 + 0xfd95) = 0;
  }
  else {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    uVar19 = 0;
    if (param_2 != 0) {
      do {
        iVar5 = 0;
        if (local_9c[uVar19 * 3] != 0) {
          iVar5 = local_9c[uVar19 * 3] + -0xc0;
        }
        piVar1 = local_58 + uVar19;
        uVar19 = uVar19 + 1;
        *piVar1 = iVar5;
      } while (uVar19 < param_2);
    }
    iVar5 = 0;
    if (*param_5 != 0) {
      iVar5 = *param_5 + -0xc0;
    }
    iVar21 = param_1 + 0x7000;
    if (param_2 != 0) {
      local_70 = param_1 + 0xf8f0;
      local_8c = (int *)(param_1 + 0xf6b8);
      uVar19 = 0;
      local_a0 = param_3;
      local_68 = local_8c;
      local_64 = param_2;
      local_60 = param_1 + 0x7000;
      do {
        iVar6 = uVar19 * 4;
        iVar21 = iVar6 + param_1;
        piVar1 = (int *)(iVar21 + 0xfa80);
        if (*piVar1 != 0) {
          iVar24 = *(int *)(*piVar1 + 0x2c);
          iVar7 = *(int *)(iVar21 + 0xfaa4);
          iVar8 = *(int *)(iVar21 + 0xfa94);
          uVar17 = (*pcVar12)();
          uVar17 = (*extraout_w11_06)(uVar17);
          FUN_1005d730(param_1,uVar17,iVar8 + iVar24 * iVar7);
        }
        puVar2 = (undefined4 *)(iVar6 + param_1 + 0xfaa4);
        _local_80 = CONCAT44(stack0xffffff84,puVar2);
        piVar3 = (int *)(iVar6 + param_1 + 0xfa94);
        iVar6 = local_58[uVar19];
        if (iVar6 == 0) {
          *puVar2 = 0;
          *piVar1 = 0;
          *(undefined4 *)(iVar21 + 0xf844) = 0;
          *piVar3 = 0;
          uVar18 = *(uint *)(param_1 + 0xf7f0);
          iVar6 = *(int *)(*local_8c + 0x161c);
          uVar17 = (*pcVar12)();
          (*extraout_w11_12)(uVar17,&local_88);
          local_88 = local_88 + *(int *)(iVar6 + 0x18) * (uVar18 & 0xffff);
          *(int *)(iVar21 + 0xf9e4) = local_88;
          *(int *)(iVar21 + 0xfa5c) = local_88;
          if (uVar19 == 0) {
            *(undefined8 *)(param_1 + 0xfa6c) = 0;
          }
          bVar14 = *(byte *)(param_1 + 0xfd95) & ((byte)(1 << (ulonglong)(uVar19 & 0x1f)) ^ 0xff);
        }
        else {
          *(byte *)(param_1 + 0xf66c) = *piVar1 == 0 | *(byte *)(param_1 + 0xf66c);
          local_a4 = (int *)(iVar6 + 0x2c);
          iVar24 = *local_a4;
          local_74 = local_9c + uVar19 * 3 + 2;
          local_94 = local_9c + uVar19 * 3 + 1;
          iVar7 = *local_74;
          local_6c = *local_94;
          *piVar1 = iVar6;
          local_6c = local_6c + iVar24 * iVar7;
          (*pcVar12)();
          local_78 = (*extraout_w11_07)(iVar6,extraout_x1 & 0xffffffff);
          iVar24 = *(int *)(*local_8c + 0x161c);
          uVar17 = (*pcVar12)();
          (*extraout_w11_08)(uVar17,&local_98);
          local_98 = local_98 + *(int *)(iVar24 + 0x18) * (local_78 & 0xffff);
          *(int *)(iVar21 + 0xf9e4) = local_98;
          *(undefined4 *)(iVar21 + 0xf844) = *(undefined4 *)(iVar6 + 0x7c);
          *piVar3 = *local_94;
          *(int *)local_80 = *local_74;
          cVar16 = (char)*local_94 + (char)*local_a4 * (char)*local_74;
          (*pcVar12)();
          local_a4 = (int *)(*extraout_w11_09)(iVar6);
          uVar18 = *(uint *)(param_1 + 0xf8f8);
          if (uVar18 == 0) {
LAB_100660b4:
            _local_80 = CONCAT17(1,(uint7)(byte)(cVar16 + 1) << 0x10);
            FUN_10067f50(local_70,&local_a4,&local_80);
          }
          else {
            uVar22 = 0;
            uVar20 = uVar18;
            do {
              uVar23 = uVar20 + uVar22 >> 1;
              uVar25 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar23 * 0x18);
              uVar13 = uVar23;
              if (uVar25 <= (ulonglong)(longlong)(int)local_a4) {
                if ((ulonglong)(longlong)(int)local_a4 <= uVar25) break;
                uVar22 = uVar23 + 1;
                uVar23 = uVar22;
                uVar13 = uVar20;
              }
              uVar20 = uVar13;
            } while (uVar20 != uVar22);
            if (((uVar23 == uVar18) ||
                (plVar11 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar23 * 0x18),
                *plVar11 != (longlong)(int)local_a4)) || (plVar11 == (longlong *)0xfffffff4))
            goto LAB_100660b4;
            iVar24 = 0;
            if (((*(char *)((int)plVar11 + 0xe) == '\0') ||
                (iVar24 = 1, *(char *)((int)plVar11 + 0xf) == '\0')) ||
               ((iVar24 = 2, (char)plVar11[2] == '\0' ||
                (iVar24 = 3, *(char *)((int)plVar11 + 0x11) == '\0')))) {
              *(char *)((int)plVar11 + iVar24 + 0xe) = cVar16 + '\x01';
            }
            *(undefined1 *)((int)plVar11 + 0x13) = 1;
          }
          if (uVar19 == 0) {
            (*pcVar12)();
            uVar18 = (*extraout_w11_10)(iVar6,local_6c);
            iVar21 = *(int *)(*local_68 + 0x161c);
            uVar17 = (*pcVar12)();
            (*extraout_w11_11)(uVar17,&local_90);
            local_90 = local_90 + *(int *)(iVar21 + 0x18) * (uVar18 & 0xffff);
            *(int *)(param_1 + 0xfa5c) = local_90;
            iVar21 = *(int *)(param_1 + 0xf844);
            *(int *)(param_1 + 0xfa6c) = iVar21;
            if (iVar21 == 0x1c) {
              iVar21 = 0x1d;
            }
            *(int *)(param_1 + 0xfa70) = iVar21;
          }
          else {
            *(int *)(iVar21 + 0xfa5c) = *(int *)(iVar21 + 0xf9e4);
          }
          *(undefined1 *)(param_1 + 0xfd9b) = 1;
          bVar14 = *(byte *)(param_1 + 0xfd95) | (byte)(1 << (ulonglong)(uVar19 & 0x1f));
        }
        *(byte *)(param_1 + 0xfd95) = bVar14;
        uVar19 = uVar19 + 1;
        param_3 = local_a0;
        iVar21 = local_60;
      } while (uVar19 < local_64);
    }
    if (*(int *)(param_1 + 0xfa80) == 0) {
      bVar14 = false;
    }
    else {
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_13)(uVar17);
      bVar14 = cVar16 != '\0';
    }
    if (*(int *)(param_1 + 0xfa84) != 0) {
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_14)(uVar17);
      bVar14 = bVar14 | (cVar16 != '\0') << 1;
    }
    if (*(int *)(param_1 + 0xfa88) != 0) {
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_15)(uVar17);
      bVar14 = bVar14 | (cVar16 != '\0') << 2;
    }
    if (*(int *)(param_1 + 0xfa8c) != 0) {
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_16)(uVar17);
      if (cVar16 != '\0') {
        bVar14 = bVar14 | 8;
      }
    }
    bVar9 = *(byte *)(iVar21 + 0x63c);
    *(byte *)(iVar21 + 0x63c) = bVar14;
    bVar15 = bVar14 != bVar9;
    pbVar4 = (byte *)(param_1 + 0xf66c);
    bVar14 = *pbVar4;
    *pbVar4 = bVar15 | bVar14;
    uVar19 = *(uint *)(param_1 + 0xe3c);
    if (param_3 != uVar19) {
      if (uVar19 < 2) {
        uVar19 = 0xffffffff;
      }
      else {
        uVar19 = *(uint *)(param_1 + 0xe38);
      }
      if (param_3 < 2) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = *(uint *)(param_1 + 0xe38);
      }
      *(uint *)(param_1 + 0xe3c) = param_3;
      uVar22 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *pbVar4 = bVar14 | ((uVar22 & uVar19) != (uVar22 & uVar18) || bVar15);
    }
    if (iVar5 == 0) {
      cVar16 = '\0';
    }
    else {
      (*pcVar12)();
      cVar16 = (*extraout_w11_17)(iVar5);
    }
    cVar10 = *(char *)(iVar21 + 0x582);
    *(char *)(iVar21 + 0x582) = cVar16;
    *(byte *)(param_1 + 0xf66b) = cVar16 != cVar10 | *(byte *)(param_1 + 0xf66b);
    if (*(int *)(param_1 + 0xfa90) != 0) {
      iVar21 = *(int *)(param_1 + 0xfab8);
      iVar6 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
      iVar24 = *(int *)(param_1 + 0xfab4);
      uVar17 = (*pcVar12)();
      uVar17 = (*extraout_w11_18)(uVar17);
      FUN_1005da10(param_1,uVar17,iVar24 + iVar6 * iVar21);
      uVar17 = (*pcVar12)();
      cVar16 = (*extraout_w11_19)(uVar17);
      if (cVar16 != '\0') {
        iVar21 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x24);
        iVar6 = *(int *)(param_1 + 0xfab8);
        iVar24 = *(int *)(*(int *)(param_1 + 0xfa90) + 0x2c);
        iVar7 = *(int *)(param_1 + 0xfab4);
        uVar17 = (*pcVar12)();
        uVar17 = (*extraout_w11_20)(uVar17);
        FUN_1005da10(param_1,uVar17,iVar7 + (iVar21 + iVar6) * iVar24);
      }
    }
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0xf864) = 0;
      *(undefined4 *)(param_1 + 0xfa78) = *(undefined4 *)(param_1 + 0xf7f8);
      *(byte *)(param_1 + 0xf66b) = *(int *)(param_1 + 0xfa90) != 0 | *(byte *)(param_1 + 0xf66b);
      iVar21 = 0;
    }
    else {
      piVar1 = (int *)(iVar5 + 0x2c);
      iVar21 = *piVar1;
      piVar3 = param_5 + 2;
      param_5 = param_5 + 1;
      iVar6 = *piVar3;
      iVar24 = *param_5;
      (*pcVar12)();
      uVar17 = (*extraout_w11_21)(iVar5);
      FUN_1005d910(param_1,uVar17,iVar24 + iVar21 * iVar6);
      (*pcVar12)();
      uVar25 = (*extraout_w11_22)(iVar5);
      if ((uVar25 & 0xff) != 0) {
        iVar21 = *(int *)(iVar5 + 0x24);
        iVar6 = *piVar3;
        iVar24 = *piVar1;
        iVar7 = *param_5;
        (*pcVar12)();
        uVar17 = (*extraout_w11_23)(iVar5);
        uVar25 = FUN_1005d910(param_1,uVar17,iVar7 + (iVar21 + iVar6) * iVar24);
      }
      if ((*(int *)(param_1 + 0xfa90) == 0) ||
         (bVar14 = 0,
         *(int *)(&DAT_10187d30 + *(int *)(*(int *)(param_1 + 0xfa90) + 0x1c) * 4) !=
         *(int *)(&DAT_10187d30 + *(int *)(iVar5 + 0x1c) * 4))) {
        bVar14 = 1;
      }
      *(byte *)(param_1 + 0xf66d) = *(byte *)(param_1 + 0xf66d) | bVar14;
      (*pcVar12)(uVar25,*param_5 + *piVar1 * *piVar3);
      uVar19 = (*extraout_w11_24)(iVar5);
      iVar21 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1620);
      uVar17 = (*pcVar12)();
      (*extraout_w11_25)(uVar17,&local_a0);
      *(uint *)(param_1 + 0xfa78) = local_a0 + *(int *)(iVar21 + 0x18) * (uVar19 & 0xffff);
      *(undefined4 *)(param_1 + 0xf864) = *(undefined4 *)(iVar5 + 0x7c);
      *(int *)(param_1 + 0xfab4) = *param_5;
      *(int *)(param_1 + 0xfab8) = *piVar3;
      *(undefined1 *)(param_1 + 0xfd9b) = 1;
      *(byte *)(param_1 + 0xf66b) = *(int *)(param_1 + 0xfa90) == 0 | *(byte *)(param_1 + 0xf66b);
      iVar21 = iVar5;
    }
    *(int *)(param_1 + 0xfa90) = iVar21;
    iVar21 = local_58[0];
    if (local_58[0] == 0) {
      iVar21 = iVar5;
    }
    FUN_100838d0(param_1,iVar21);
    FUN_10083ab0(param_1,iVar21);
    (*pcVar12)();
    fVar26 = (float)(*extraout_w11_26)(iVar21);
    (*pcVar12)();
    fVar27 = (float)(*extraout_w11_27)(iVar21);
    if ((fVar26 != *(float *)(local_84 + 0x2900)) || (fVar27 != *(float *)(param_1 + 0x6904))) {
      *(float *)(local_84 + 0x2900) = 1.0 / fVar26;
      *(float *)(param_1 + 0x6904) = 1.0 / fVar27;
      *(undefined4 *)(local_84 + 0x2908) = 0x3f800000;
      *(undefined4 *)(local_84 + 0x290c) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xf6a3) = 1;
    }
  }
  *(undefined1 *)(param_1 + 0xf66a) = 1;
  return;
}

