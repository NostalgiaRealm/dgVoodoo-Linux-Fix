/*
 * FUN_100423d0 at 100423d0
 * undefined FUN_100423d0(void)
 * Address ranges: 100423d0-10042ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100423d0(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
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
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_1b0 [4];
  uint local_1ac;
  int *local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  int *local_198;
  int *local_194;
  int local_190;
  undefined4 *local_18c;
  uint local_188;
  int local_184;
  uint *local_180;
  undefined1 auStack_17c [12];
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  int local_150;
  uint uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int local_140;
  int iStack_13c;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a0;
  code *pcStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  char *local_7c;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [32];
  
  local_19c = param_4 & 0xff;
  local_1ac = param_3;
  FUN_1003c948(auStack_1b0);
  uVar17 = FUN_100b7c10(auStack_17c);
  local_18c = (undefined4 *)(uint)((param_3 & 0x200) != 0);
  uVar16 = 0x80070057;
  if (((param_3 >> 6 & 1) != 0) && ((param_3 & 0x11) != 0x11)) goto LAB_10042fbc;
  uVar18 = local_1ac & 0x100;
  uVar19 = local_1ac & 0x80;
  if ((((uVar19 != 0) && (uVar18 != 0)) ||
      (((((param_3 & 0x200) != 0 && (uVar18 != 0)) || ((local_1ac & 0x1800) == 0x1800)) ||
       ((uVar5 = local_1ac & 0x18, uVar7 = uVar19, uVar5 == 0 &&
        (uVar7 = param_3 & 0x200, uVar19 == 0)))))) ||
     ((uVar7 != 0 && ((uVar5 != 0x10 || uVar19 == 0) || (param_3 & 0x200) == 0))))
  goto LAB_10042fbc;
  local_180 = (uint *)(param_1 + 0x104);
  local_1a0 = *local_180 & 0x10;
  if (uVar5 == 0) {
    uVar16 = 0x8876023b;
    if (local_1a0 != 0) goto LAB_10042fbc;
    if (uVar19 != 0) {
      *(int *)(param_1 + 0xf8) = param_2;
      *(int *)(param_1 + 0x24) = param_2;
    }
  }
  else {
    if ((param_3 & 0x200) == 0) {
      if ((uVar18 != 0) && (*(int *)(param_1 + 0xf8) == 0)) {
        uVar16 = 0x8876025a;
        goto LAB_10042fbc;
      }
      if ((param_2 == 0) && (uVar16 = 0x80070057, uVar5 != 8)) goto LAB_10042fbc;
    }
    else {
      if (uVar19 == 0) {
        if (param_2 == 0) {
          if (*(int *)(param_1 + 0xf8) == 0) goto LAB_10042fbc;
          bVar8 = true;
        }
        else {
          bVar8 = param_2 == *(int *)(param_1 + 0xf8);
        }
      }
      else {
        bVar8 = param_2 != 0;
        uVar16 = 0x88760239;
      }
      if (!bVar8) goto LAB_10042fbc;
    }
    piVar1 = (int *)(param_1 + 0x11c);
    if ((((&DAT_100cd344)[*piVar1 * 0x230] != '\0') && (local_1a0 == 0)) &&
       (uVar16 = 0x88760245, (local_1ac >> 4 & 1) != 0)) goto LAB_10042fbc;
    uVar16 = 0x80004005;
    local_1a4 = local_1ac & 0x10;
    local_188 = (uint)(local_1a4 != 0);
    local_1a8 = piVar1;
    if ((param_3 & 0x200) != 0) {
      if (uVar19 != 0) {
        *(int *)(param_1 + 0xf8) = param_2;
        *(int *)(param_1 + 0x24) = param_2;
      }
      if (*(char *)(param_1 + 0x36) == '\0') {
        iVar20 = DAT_100cd0d8 + 1;
        bVar8 = DAT_100cd0d8 == 0;
        DAT_100cd0d8 = iVar20;
        if (bVar8) {
          local_98 = 0;
          uStack_8c = 0;
          uStack_a0 = 0x20;
          pcStack_9c = FUN_10005910;
          uStack_84 = 0;
          local_90 = DAT_100d1a70;
          local_7c = s_DGDEVICEWINDOW_100c1428;
          DAT_100cd0d0 = (*(code *)PTR_FUN_100c9298)(&uStack_a0);
        }
        *(char *)(param_1 + 0x36) = '\x01';
      }
      uVar17 = (*(code *)PTR_FUN_100c91cc)
                         (0,DAT_100cd0d0,s_DirectDrawDeviceWnd_100c1da8,0x90000000,
                          *(undefined4 *)(&DAT_100cd310 + *piVar1 * 0x230),
                          *(undefined4 *)(&DAT_100cd314 + *piVar1 * 0x230),0x80,0x80,
                          *(undefined4 *)(param_1 + 0xf8));
      param_2 = (int)uVar17;
    }
    iVar20 = DAT_100cd0c0;
    if (param_2 != 0) {
      uVar18 = 0;
      puVar2 = (uint *)(DAT_100cd0c0 + 0xe0);
      uVar19 = *puVar2;
      if (uVar19 != 0) {
        do {
          if (*(int *)(*(int *)(DAT_100cd0c0 + 0xdc) + uVar18 * 0x10) == param_2) goto LAB_100427b8;
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar19);
      }
      if (uVar18 == uVar19) {
        iVar10 = (*(code *)PTR_FUN_100c9264)(param_2);
        uStack_144 = CONCAT31(uStack_144._1_3_,iVar10 != 0);
        iStack_148 = *(int *)(iVar20 + 0xf0);
        *(int *)(iVar20 + 0xf0) = iStack_148 + 1;
        local_150 = param_2;
        iVar10 = (*(code *)PTR_FUN_100c9264)(param_2);
        pcVar6 = (code *)PTR_FUN_100c923c;
        if (iVar10 != 0) {
          pcVar6 = (code *)PTR_FUN_100c9240;
        }
        uStack_14c = (*pcVar6)(param_2,0xfffffffc);
        puVar3 = (uint *)(iVar20 + 0xe4);
        uVar18 = *puVar3;
        piVar1 = (int *)(iVar20 + 0xdc);
        uVar17 = (ulonglong)uStack_14c;
        if (*puVar2 == uVar18) {
          uVar19 = uVar18 << 1;
          if (uVar18 == 0) {
            uVar19 = 0x10;
          }
          iVar20 = uVar19 * 0x10;
          if (uVar19 >> 0x1c != 0) {
            iVar20 = -1;
          }
          uVar17 = FUN_1009ed10(iVar20);
          iVar20 = (int)uVar17;
          if (iVar20 == 0) goto LAB_100427b8;
          FUN_1009f000(uVar17 & 0xffffffff,*piVar1,((ulonglong)*puVar3 & 0xfffffff) << 4);
          uVar17 = FUN_1009ed30(*piVar1);
          *piVar1 = iVar20;
          *puVar3 = uVar19;
        }
        puVar14 = (undefined8 *)(*piVar1 + *puVar2 * 0x10);
        puVar14[1] = CONCAT44(uStack_144,iStack_148);
        *puVar14 = CONCAT44(uStack_14c,local_150);
        *puVar2 = *puVar2 + 1;
      }
    }
LAB_100427b8:
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_198 = (int *)(param_1 + 0xfc);
    if (*local_198 != param_2) {
      puVar2 = (uint *)(param_1 + 0x110);
      uVar18 = *puVar2;
      if (uVar18 != 0) {
        local_194 = (int *)(param_1 + 0x10c);
        uVar19 = 0;
LAB_100427f0:
        if (*(int *)(*local_194 + uVar19 * 4) != param_2) goto code_r0x10042800;
        if (uVar19 != 0xffffffff) {
          uVar19 = uVar19 + 1;
          if (uVar19 < uVar18) {
            do {
              puVar4 = (undefined4 *)(*local_194 + uVar19 * 4);
              uVar19 = uVar19 + 1;
              puVar4[-1] = *puVar4;
            } while (uVar19 < *(uint *)(param_1 + 0x110));
          }
          *puVar2 = *puVar2 - 1;
          goto LAB_10042bc8;
        }
      }
LAB_1004280c:
      piVar1 = *(int **)(param_1 + 0x118);
      local_194 = (int *)(*piVar1 + 0x60);
      local_184 = param_1 + 0x18;
      local_190 = param_1 + 0x120;
      auVar22 = FUN_1009aeb0(piVar1 + 1);
      (*pcVar6)(auVar22._0_8_,auVar22._8_8_,auVar22._0_8_ & 0xffffffff);
      cVar9 = (*extraout_w11)(piVar1,param_2);
      if (cVar9 == '\0') goto LAB_10042fbc;
      uVar11 = (*pcVar6)();
      (*extraout_w11_00)(uVar11,param_2,1,1);
      if (((local_19c != 0) && (local_1a4 == 0)) && (local_1a0 != 0)) {
        FUN_10041fd0(param_1);
        local_19c = 0;
      }
      uVar11 = (*pcVar6)();
      piVar1 = local_198;
      (*extraout_w11_01)(uVar11,*local_198,1,1);
      uVar11 = (*pcVar6)();
      uVar17 = (*extraout_w11_02)(uVar11,*piVar1);
      iVar20 = *local_1a8;
      iVar10 = iVar20 * 0x230;
      if ((((&DAT_100cd342)[iVar20 * 0x230] != '\0') && (param_2 != 0)) && (local_1a4 != 0)) {
        iVar12 = (*(code *)PTR_FUN_100c91f0)();
        iVar13 = 0;
        if (iVar12 != 0) {
          iVar13 = (*(code *)PTR_FUN_100c9250)(iVar12,0);
        }
        uVar17 = (*(code *)PTR_FUN_100c9250)(param_2,0);
        if ((int)uVar17 == iVar13) {
          if ((*(char *)(DAT_100cd0c0 + 0x7e5) == '\0') && (*(char *)(DAT_100cd0c0 + 0x784) != '\0')
             ) {
            uVar21 = 1;
          }
          else {
            uVar21 = 0;
          }
          local_170 = *(undefined4 *)(&DAT_100cd2e8 + iVar10);
          uStack_16c = *(undefined4 *)(&DAT_100cd2ec + iVar10);
          uStack_168 = *(undefined4 *)(&DAT_100cd2f0 + iVar10);
          uStack_164 = *(undefined4 *)(&DAT_100cd2f4 + iVar10);
          local_160 = *(undefined4 *)(&DAT_100cac78 + iVar20 * 0xa4);
          uStack_15c = *(undefined4 *)(&DAT_100cacb4 + iVar20 * 0xa4);
          (*pcVar6)();
          uVar11 = (*extraout_w11_03)(param_1 + 0x10);
          local_190 = FUN_1009c388(DAT_100cd0c0,uVar11);
          if (local_190 != 0) {
            uVar11 = FUN_1009bbd0(local_190,0,FUN_1009c570);
            *(undefined4 *)(local_190 + 0x1c) = uVar11;
            (*(code *)PTR_FUN_100c92d0)(local_190 + 0x2c);
          }
          uVar11 = (*pcVar6)();
          (*extraout_w11_04)(uVar11,param_2,&local_170,uVar21);
          uVar11 = (*pcVar6)();
          (*extraout_w11_05)(uVar11,param_2,*(undefined4 *)(&DAT_100cd2f8 + iVar10),
                             *(undefined4 *)(&DAT_100cd2fc + iVar10));
          (*pcVar6)();
          uVar11 = (*extraout_w11_06)(param_1 + 0x10);
          iVar20 = FUN_1009c388(DAT_100cd0c0,uVar11);
          if (iVar20 != 0) {
            FUN_1009bbd0(iVar20,0,*(undefined4 *)(iVar20 + 0x1c));
            *(undefined4 *)(iVar20 + 0x1c) = 0;
            (*(code *)PTR_FUN_100c92d0)(iVar20 + 0x2c);
          }
          (*(code *)PTR_FUN_100c92b8)(param_2);
          uVar17 = (*(code *)PTR_FUN_100c92c4)(param_2);
        }
      }
    }
LAB_10042bc8:
    puVar2 = local_180;
    if (local_19c != 0) {
      if ((local_1a4 == 0) && (local_1a0 != 0)) {
        uVar17 = FUN_10041fd0(param_1);
      }
      else {
        FUN_10006040(param_1 + 0x10,1,0);
        (*pcVar6)();
        uVar17 = (*extraout_w11_07)(param_1 + 0x10);
        if ((int)uVar17 != 0) {
          uVar17 = (*(code *)PTR_FUN_100c928c)(uVar17 & 0xffffffff,0x20,0,0);
        }
      }
    }
    piVar1 = local_198;
    if (*local_198 != 0) {
      iVar20 = 0;
      if (param_1 != 0) {
        iVar20 = param_1 + 0x10;
      }
      FUN_1009c018(uVar17,*local_198,iVar20);
      if ((*(char *)(param_1 + 0x10a) != '\0') && (*piVar1 != param_2)) {
        (*(code *)PTR_FUN_100c91e0)(*piVar1);
      }
    }
    uVar11 = (*pcVar6)();
    (*extraout_w11_08)(uVar11,param_2,local_188);
    *local_198 = param_2;
    puVar14 = (undefined8 *)(*(code *)PTR_FUN_100c9250)(param_2,0);
    *(undefined8 **)(param_1 + 0x100) = puVar14;
    *puVar2 = local_1ac;
    *(undefined1 *)(param_1 + 0x10a) = local_18c._0_1_;
    *(undefined1 *)(param_1 + 0x108) = 1;
    if (local_1a4 == 0) {
      if (local_1a0 != 0) {
        (&DAT_100cd344)[*local_1a8 * 0x230] = 0;
      }
    }
    else {
      (&DAT_100cd344)[*local_1a8 * 0x230] = 1;
      puVar14 = (undefined8 *)FUN_10041d10(param_1);
    }
    iVar20 = *local_1a8;
    iVar10 = iVar20 * 0x230;
    if ((&DAT_100cd342)[iVar10] == '\0') {
      uVar11 = *(undefined4 *)(param_1 + 0x120);
      local_18c = &DAT_100cd150 + iVar20 * 0x8c;
      uVar15 = (*pcVar6)();
      (*extraout_w11_09)(uVar15,&local_140,uVar11);
      if ((local_140 == 0) || (iStack_13c == 0)) goto LAB_10042fbc;
      FUN_10003b18(&local_140,iVar20);
      iVar12 = iVar20 * 0x230;
      *(ulonglong *)(&DAT_100cd2f0 + iVar12) = CONCAT44(uStack_164,uStack_168);
      *(ulonglong *)(&DAT_100cd2e8 + iVar12) = CONCAT44(uStack_16c,local_170);
      *(ulonglong *)(&DAT_100cd2f8 + iVar12) = CONCAT44(uStack_15c,local_160);
      (&DAT_100cd2d4)[iVar20 * 0x46] = uStack_138;
      (&DAT_100cd2cc)[iVar20 * 0x46] = CONCAT44(iStack_13c,local_140);
      (&DAT_100cd2dc)[iVar20 * 0x46] = local_130;
      (&DAT_100cd2e4)[iVar20 * 0x8c] = 0x1c;
      if (*(int *)(DAT_100cd0c0 + 0x7fe) != 0) {
        *(int *)((int)&DAT_100cd2dc + iVar10 + 4) = *(int *)(DAT_100cd0c0 + 0x7fe);
      }
      uVar16 = (*pcVar6)();
      puVar14 = (undefined8 *)(*extraout_w11_10)(uVar16,auStack_78,uVar11);
      uVar21 = *puVar14;
      *(undefined8 *)(iVar10 + 0x100cd318) = puVar14[1];
      *(undefined8 *)(&DAT_100cd310 + iVar10) = uVar21;
      local_110 = 0;
      *(undefined8 *)(&DAT_100cd320 + iVar20 * 0x230) = puVar14[2];
      local_c0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      (&DAT_100cd342)[iVar20 * 0x230] = 0;
      local_b0 = 0;
      local_a8 = 0;
      iVar20 = *local_1a8;
      local_120 = 0x7c;
      iVar10 = iVar20 * 0x230;
      uVar18 = *(uint *)(&DAT_100cd2dc + iVar20 * 0x46);
      uStack_118 = CONCAT44(*(undefined4 *)(&DAT_100cd2cc + iVar20 * 0x46),
                            *(undefined4 *)((int)&DAT_100cd2cc + iVar10 + 4));
      uStack_b8 = 0x8200;
      local_108 = (ulonglong)uVar18;
      uVar16 = FUN_10054828(param_1,*(undefined4 *)((int)&DAT_100cd2dc + iVar10 + 4));
      puVar14 = (undefined8 *)FUN_1003de18(param_1,auStack_60,uVar16);
      uStack_d0 = puVar14[1];
      uStack_d8 = *puVar14;
      local_c0 = puVar14[3];
      uStack_c8 = puVar14[2];
      uVar16 = 0x4100f;
      local_110 = CONCAT44(local_110._4_4_,
                           (uint)(*(int *)((int)&DAT_100cd2dc + iVar10 + 4) *
                                 *(int *)(&DAT_100cd2cc + iVar20 * 0x46)) >> 3);
      if (uVar18 == 0) {
        uVar16 = 0x100f;
      }
      local_120 = CONCAT44(uVar16,(undefined4)local_120);
      iVar20 = iVar20 * 0xa4;
      *(undefined8 *)(&DAT_100cac68 + iVar20) = uStack_118;
      *(undefined8 *)(&DAT_100cac60 + iVar20) = local_120;
      *(ulonglong *)(&DAT_100cac78 + iVar20) = local_108;
      *(undefined8 *)(&DAT_100cac70 + iVar20) = local_110;
      *(undefined8 *)(iVar20 + 0x100cac88) = uStack_f8;
      *(undefined8 *)(&DAT_100cac80 + iVar20) = local_100;
      *(undefined8 *)(iVar20 + 0x100cac98) = uStack_e8;
      *(undefined8 *)(&DAT_100cac90 + iVar20) = uStack_f0;
      *(undefined8 *)(&DAT_100caca8 + iVar20) = uStack_d8;
      *(undefined8 *)(&DAT_100caca0 + iVar20) = local_e0;
      *(undefined8 *)(&DAT_100cacb8 + iVar20) = uStack_c8;
      *(undefined8 *)(&DAT_100cacb0 + iVar20) = uStack_d0;
      *(undefined8 *)(&DAT_100cacc8 + iVar20) = uStack_b8;
      *(undefined8 *)(&DAT_100cacc0 + iVar20) = local_c0;
      *(undefined8 *)(&DAT_100cacd0 + iVar20) = local_b0;
      *(undefined4 *)(&DAT_100cacd8 + iVar20) = local_a8;
    }
    if (param_2 != 0) {
      FUN_1009bc30(puVar14,param_2);
    }
  }
  uVar16 = 0;
LAB_10042fbc:
  FUN_100b7b60(auStack_17c);
  FUN_1003c9c0(auStack_1b0);
  return uVar16;
code_r0x10042800:
  uVar19 = uVar19 + 1;
  if (uVar18 <= uVar19) goto LAB_1004280c;
  goto LAB_100427f0;
}

