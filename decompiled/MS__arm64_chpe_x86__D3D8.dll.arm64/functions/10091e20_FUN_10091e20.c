/*
 * FUN_10091e20 at 10091e20
 * undefined FUN_10091e20(void)
 * Address ranges: 10091e20-10092b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10091e20(uint param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  ushort uVar7;
  bool bVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  undefined8 extraout_x1;
  ulonglong uVar18;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  uint uVar19;
  undefined8 uVar20;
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
  undefined4 *puVar21;
  int *piVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  int local_20c;
  int *local_204;
  uint local_200;
  int local_1fc;
  int *local_1f8;
  undefined4 *local_1f4;
  undefined4 *local_1f0;
  code *local_1ec;
  code *local_1e8;
  int *local_1e4;
  ulonglong local_1e0;
  int *local_1d8;
  int *local_1d4;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined1 auStack_170 [256];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar13 = DAT_1015d110;
  piVar22 = (int *)(param_1 + 4);
  *piVar22 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  local_1d8 = piVar22;
  iVar11 = FUN_100f1660(uVar13);
  piVar2 = (int *)(param_1 + 0x1cf20);
  *piVar2 = iVar11;
  if (iVar11 == 0) {
    return 0;
  }
  local_1d4 = (int *)(param_1 + 0x30);
  *piVar22 = (int)param_2;
  *local_1d4 = iVar11;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_4 == 6) {
LAB_10091f08:
    uVar20 = 0x1e0000001b;
    uVar24 = 0x1c0000001c;
LAB_10091f10:
    *(undefined8 *)(param_1 + 0x3c) = uVar20;
    *(undefined8 *)(param_1 + 0x44) = uVar24;
    *(undefined8 *)(param_1 + 0x4c) = uVar20;
    *(undefined8 *)(param_1 + 0x54) = uVar24;
  }
  else {
    if (param_4 == 0x15) {
      uVar20 = 0x1800000017;
      uVar24 = 0x1800000018;
      goto LAB_10091f10;
    }
    if (param_4 == 0x16) {
      uVar20 = 0xb00000009;
      uVar24 = 0xb0000000b;
      goto LAB_10091f10;
    }
    if (param_4 != 0x1c) goto LAB_10091f08;
    *(undefined8 *)(param_1 + 0x3c) = 0x1e0000001b;
    *(undefined8 *)(param_1 + 0x44) = 0x1c0000001c;
    *(undefined8 *)(param_1 + 0x4c) = 0x1800000017;
    *(undefined8 *)(param_1 + 0x54) = 0x1800000018;
  }
  iVar12 = 0;
  uVar19 = 0;
  iVar16 = -0x7fbfdff0;
  do {
    iVar1 = uVar19 * 4;
    uVar19 = uVar19 + 1;
    iVar12 = iVar12 + *(int *)(*(int *)(param_1 + 0x1c) + iVar1) * iVar16;
    iVar16 = iVar16 + -0x5bd643d2;
  } while (uVar19 < 0x3f);
  if (iVar12 == -0x3fb89a74) {
    *(int *)(param_1 + 0x1cf1c) = *(int *)(param_1 + 0x1cf1c) + 1;
  }
  FUN_100f6608(iVar11,extraout_x1,param_1);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = *param_2;
  local_200 = 5;
  if (iVar11 != 3) {
    local_200 = 0;
  }
  uVar18 = (ulonglong)local_200;
  if (iVar11 - 2U < 2) {
    puVar23 = &DAT_1014d5f4;
LAB_10091ff4:
    uVar24 = 1;
  }
  else {
    if (iVar11 == 1) {
      puVar23 = &DAT_1014d5f8;
      goto LAB_10091ff4;
    }
    if (iVar11 == 4) {
      puVar23 = &DAT_1014d5fc;
      goto LAB_10091ff4;
    }
    puVar23 = &DAT_1014d5e8;
    uVar24 = 3;
  }
  local_204 = (int *)(param_1 + 0x34);
  iVar16 = *piVar2;
  local_1f8 = (int *)*local_204;
  local_1fc = iVar16 + (int)local_1f8 * 0x28;
  puVar21 = (undefined4 *)(iVar16 + (int)local_1f8 * 0x1510);
  puVar3 = puVar21 + 0x144;
  if (*(char *)(local_1fc + 0x28) != '\0') {
    local_1e4 = (int *)(local_1fc + 0x24);
    iVar12 = *local_1e4;
    *local_1e4 = iVar12 + 1;
    if (iVar12 == 0) {
      if (iVar11 == 3) {
        local_20c = 0;
      }
      else {
        local_20c = *(int *)(local_1fc + 0x18);
      }
      local_1f4 = puVar21 + 0x149;
      *local_1f4 = 0;
      local_1e0 = (ulonglong)*(uint *)(iVar16 + 700);
      local_1ec = (code *)(puVar21 + 0x145);
      local_1e8 = (code *)(puVar21 + 0x148);
      (*pcVar9)();
      iVar12 = (*extraout_w11)(local_20c,local_200,0,0,puVar23,uVar24,7,puVar3,local_1e8);
      if (iVar12 < 0) {
        uVar18 = extraout_x1_00;
        if (iVar11 == 0) {
          (*pcVar9)();
          iVar11 = (*extraout_w11_02)(0,5,0,0,puVar23,uVar24,7,puVar3,local_1e8);
          uVar18 = extraout_x1_02;
          if (-1 < iVar11) {
            uVar13 = (*pcVar9)(*puVar3,extraout_x1_02,puVar21 + 0x146);
            (*extraout_w11_03)(uVar13,&DAT_1014db98);
            puVar21[0x147] = 5;
            uVar18 = extraout_x1_03;
            goto LAB_10092234;
          }
        }
        *local_1e4 = *local_1e4 + -1;
      }
      else {
        uVar13 = (*pcVar9)(*puVar3,extraout_x1_00,puVar21 + 0x146);
        (*extraout_w11_00)(uVar13,&DAT_1014db98);
        uVar18 = (ulonglong)local_200;
        puVar21[0x147] = local_200;
        if (local_20c != 0) {
          uVar13 = (*pcVar9)();
          (*extraout_w11_01)(uVar13,auStack_170);
          *local_1f4 = uStack_70;
          puVar21[0x14a] = uStack_6c;
          uVar18 = extraout_x1_01;
        }
        if (*(int *)(iVar16 + 0x2b8) != 0) {
          auVar25 = FUN_1010c4a0(FUN_1010c5d0);
          uVar18 = auVar25._8_8_;
          if ((auVar25._0_8_ & 1) != 0) goto LAB_10092234;
        }
        *(undefined8 *)(local_1fc + 0x30) = 0;
      }
    }
  }
LAB_10092234:
  if (*(int *)(local_1fc + 0x24) == 0) goto LAB_10092afc;
  if (*(int *)(local_1fc + 0x24) == 1) {
    uVar13 = (*pcVar9)();
    (*extraout_w11_04)(uVar13);
    uVar13 = (*pcVar9)();
    (*extraout_w11_05)(uVar13);
    local_1d0 = 0x200001050;
    uStack_1c8 = 0x1000000000004;
    local_1c0 = 0x105000000000;
    uVar18 = ZEXT48(puVar21 + 0x266);
    local_1e0 = CONCAT44(local_1e0._4_4_,puVar21 + 0x266);
    uVar13 = (*pcVar9)();
    iVar11 = (*extraout_w11_06)(uVar13,&local_1d0,0,uVar18 & 0xffffffff);
    if (-1 < iVar11) {
      uVar13 = (*pcVar9)();
      (*extraout_w11_07)(uVar13,4,&local_1e4,4);
      *(bool *)(iVar16 + 0x4e4) = local_1e4 != (int *)0x0;
      if (local_1e4 == (int *)0x0) {
LAB_10092428:
        piVar22 = local_1f8;
        local_1f4 = puVar21 + 0x234;
        uVar18 = FUN_100f17d0(iVar16,local_1f8,*(undefined4 *)(iVar16 + 0x298),0x2b,&DAT_101573a0,
                              local_1f4);
        if ((uVar18 & 1) != 0) {
          local_1f0 = puVar21 + 0x25f;
          auVar25 = FUN_100f1990(iVar16,piVar22,*(undefined4 *)(iVar16 + 0x298),2,&DAT_1015742c,
                                 &DAT_10157400,local_1f0,puVar21 + 0x261);
          if ((auVar25._0_8_ & 1) != 0) {
            local_1b8 = 0x200004000;
            uStack_1b0 = 0x1000000000001;
            local_1a8 = 0x1000000000;
            puVar4 = puVar21 + 0x264;
            uVar13 = (*pcVar9)();
            auVar25 = (*extraout_w11_09)(uVar13,&local_1b8,0,puVar4);
            if (-1 < auVar25._0_4_) {
              uVar13 = (*pcVar9)(*puVar3,auVar25._8_8_,puVar21 + 0x263);
              iVar11 = (*extraout_w11_10)(uVar13,&DAT_1014d988);
              if (-1 < iVar11) {
                *(undefined8 *)(puVar21 + 0x14c) = 0;
                *(undefined8 *)(puVar21 + 0x14e) = 0xffffffff;
                puVar21[0x154] = 0;
                *(undefined8 *)(puVar21 + 0x201) = 0;
                *(undefined8 *)(puVar21 + 0x1ff) = 0;
                *(undefined8 *)(puVar21 + 0x167) = 0;
                *(undefined8 *)(puVar21 + 0x165) = 0;
                *(undefined8 *)(puVar21 + 0x16b) = 0;
                *(undefined8 *)(puVar21 + 0x169) = 0;
                *(undefined8 *)(puVar21 + 0x16f) = 0;
                *(undefined8 *)(puVar21 + 0x16d) = 0;
                *(undefined8 *)(puVar21 + 0x173) = 0;
                *(undefined8 *)(puVar21 + 0x171) = 0;
                *(undefined8 *)(puVar21 + 0x183) = 0;
                *(undefined8 *)(puVar21 + 0x181) = 0;
                *(undefined8 *)(puVar21 + 0x187) = 0;
                *(undefined8 *)(puVar21 + 0x185) = 0;
                *(undefined8 *)(puVar21 + 0x18b) = 0;
                *(undefined8 *)(puVar21 + 0x189) = 0;
                *(undefined8 *)(puVar21 + 399) = 0;
                *(undefined8 *)(puVar21 + 0x18d) = 0;
                *(undefined8 *)(puVar21 + 0x193) = 0;
                *(undefined8 *)(puVar21 + 0x191) = 0;
                *(undefined8 *)(puVar21 + 0x197) = 0;
                *(undefined8 *)(puVar21 + 0x195) = 0;
                *(undefined8 *)(puVar21 + 0x19b) = 0;
                *(undefined8 *)(puVar21 + 0x199) = 0;
                *(undefined8 *)(puVar21 + 0x19f) = 0;
                *(undefined8 *)(puVar21 + 0x19d) = 0;
                *(undefined8 *)(puVar21 + 0x1a3) = 0;
                *(undefined8 *)(puVar21 + 0x1a1) = 0;
                *(undefined8 *)(puVar21 + 0x1a7) = 0;
                *(undefined8 *)(puVar21 + 0x1a5) = 0;
                *(undefined8 *)(puVar21 + 0x1ab) = 0;
                *(undefined8 *)(puVar21 + 0x1a9) = 0;
                *(undefined8 *)(puVar21 + 0x1af) = 0;
                *(undefined8 *)(puVar21 + 0x1ad) = 0;
                *(undefined8 *)(puVar21 + 0x1b3) = 0;
                *(undefined8 *)(puVar21 + 0x1b1) = 0;
                *(undefined8 *)(puVar21 + 0x1b7) = 0;
                *(undefined8 *)(puVar21 + 0x1b5) = 0;
                *(undefined8 *)(puVar21 + 0x1bb) = 0;
                *(undefined8 *)(puVar21 + 0x1b9) = 0;
                *(undefined8 *)(puVar21 + 0x1bf) = 0;
                *(undefined8 *)(puVar21 + 0x1bd) = 0;
                *(undefined8 *)(puVar21 + 0x1f6) = 0;
                *(undefined8 *)(puVar21 + 500) = 0;
                *(undefined8 *)(puVar21 + 0x1f8) = 0;
                *(undefined8 *)(puVar21 + 0x1fa) = 0;
                *(undefined8 *)(puVar21 + 0x1fc) = 0;
                puVar21[0x1fe] = 0;
                puVar21[0x203] = 0;
                puVar21[0x265] = 0;
                puVar21[0x20b] = iVar16;
                puVar21[0x20c] = piVar22;
                puVar21[0x210] = iVar16;
                puVar21[0x211] = piVar22;
                puVar21[0x215] = iVar16;
                puVar21[0x216] = piVar22;
                puVar21[0x21a] = iVar16;
                puVar21[0x21b] = piVar22;
                puVar21[0x21f] = iVar16;
                puVar21[0x220] = piVar22;
                puVar21[0x224] = iVar16;
                puVar21[0x225] = piVar22;
                puVar21[0x229] = iVar16;
                puVar21[0x22a] = piVar22;
                puVar21[0x22e] = iVar16;
                puVar21[0x22f] = piVar22;
                uVar18 = extraout_x1_04;
                goto LAB_10092640;
              }
              auVar25 = FUN_100f1ef0(iVar16,piVar22,*puVar4);
              *puVar4 = 0;
            }
            auVar25 = FUN_100f1b20(auVar25._0_8_,auVar25._8_8_,2,local_1f0,puVar21 + 0x261);
          }
          FUN_100f1910(auVar25._0_8_,auVar25._8_8_,0x2b,local_1f4);
        }
      }
      else {
        uVar13 = *(undefined4 *)(iVar16 + 0x298);
        local_1ec = pcVar9;
        local_1e8 = FUN_1013e090;
        *(undefined8 *)(puVar21 + 0x232) = 0;
        *(undefined8 *)(puVar21 + 0x230) = 0;
        uVar19 = 0;
        bVar8 = true;
        local_200 = param_1;
        local_1fc = iVar16;
        local_1f4 = puVar3;
        local_1f0 = puVar21;
        do {
          iVar16 = local_1fc;
          if (!bVar8) goto LAB_100927a0;
          uVar14 = FUN_1011d270(uVar13,(&DAT_10157430)[uVar19],&DAT_1014d638);
          iVar11 = FUN_1011d2d0(uVar13,(&DAT_10157430)[uVar19],&DAT_1014d638);
          if (iVar11 == 0) {
LAB_100923f8:
            bVar8 = false;
          }
          else {
            uVar15 = (*local_1ec)();
            iVar16 = (*extraout_w11_08)(uVar15,iVar11,uVar14,0);
            if (iVar16 < 0) goto LAB_100923f8;
          }
          FUN_1011e2b0(iVar11);
          uVar19 = uVar19 + 1;
        } while (uVar19 < 4);
        param_1 = local_200;
        iVar16 = local_1fc;
        puVar21 = local_1f0;
        if (bVar8) goto LAB_10092428;
      }
LAB_100927a0:
      FUN_100f1ce0();
      uVar13 = (*pcVar9)();
      (*extraout_w11_12)(uVar13);
    }
    FUN_100f3418(iVar16,local_1f8);
  }
  else {
LAB_10092640:
    iVar11 = *piVar2;
    bVar8 = true;
    uVar19 = 0;
    iVar16 = *local_204;
    local_1f8 = local_204;
    *(int *)(param_1 + 0x38) = iVar11 + iVar16 * 0x28 + 0x18;
    local_204 = (int *)(iVar11 + iVar16 * 0x1510 + 0x510);
    local_1f0 = (undefined4 *)(param_1 + 0x1cf24);
    *local_1f0 = local_204;
    uVar13 = DAT_1015d110;
    *(undefined8 *)(param_1 + 0x1cf30) = 0;
    *(undefined8 *)(param_1 + 0x1cf28) = 0;
    *(undefined8 *)(param_1 + 0x1cf40) = 0;
    *(undefined8 *)(param_1 + 0x1cf38) = 0;
    puVar17 = &DAT_10156b30;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar18;
    auVar25 = auVar25 << 0x40;
    *(undefined8 *)(param_1 + 0x1cf50) = 0;
    *(undefined8 *)(param_1 + 0x1cf48) = 0;
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
    *(undefined8 *)(param_1 + 0x1cf58) = 0;
    *(undefined8 *)(param_1 + 0x1cf70) = 0;
    *(undefined8 *)(param_1 + 0x1cf68) = 0;
    *(undefined8 *)(param_1 + 0x1cf80) = 0;
    *(undefined8 *)(param_1 + 0x1cf78) = 0;
    *(undefined8 *)(param_1 + 0x1cf90) = 0;
    *(undefined8 *)(param_1 + 0x1cf88) = 0;
    *(undefined8 *)(param_1 + 0x1cfa0) = 0;
    *(undefined8 *)(param_1 + 0x1cf98) = 0;
    *(undefined8 *)(param_1 + 0x1cfb0) = 0;
    *(undefined8 *)(param_1 + 0x1cfa8) = 0;
    *(undefined8 *)(param_1 + 0x1cfc0) = 0;
    *(undefined8 *)(param_1 + 0x1cfb8) = 0;
    local_1e0 = CONCAT44(local_1e0._4_4_,FUN_1013e090);
    local_200 = param_1;
    do {
      piVar22 = local_1f8;
      if (!bVar8) goto LAB_10092ae4;
      uVar7 = (&DAT_10156b30)[uVar19];
      auVar25 = ZEXT216(uVar7) << 0x40;
      if (uVar7 != 0) {
        uVar14 = FUN_1011d270(uVar13,uVar7,&DAT_1014d638);
        iVar11 = FUN_1011d2d0(uVar13,(&DAT_10156b30)[uVar19],&DAT_1014d638);
        if (iVar11 != 0) {
          uVar15 = (*pcVar9)();
          iVar16 = (*extraout_w11_11)(uVar15,iVar11,uVar14,0);
          if (-1 < iVar16) {
            puVar17 = (undefined2 *)FUN_1011e2b0(iVar11);
            auVar25 = ZEXT416(puVar17);
            goto LAB_100927ec;
          }
        }
        puVar17 = (undefined2 *)FUN_1011e2b0(iVar11);
        auVar25 = ZEXT416(puVar17);
        bVar8 = false;
      }
LAB_100927ec:
      piVar22 = local_1f8;
      uVar10 = local_200;
      uVar19 = uVar19 + 1;
    } while (uVar19 < 0x28);
    if (bVar8) {
      iVar11 = local_200 + 0x1cfcc;
      iVar16 = local_200 + 0x1cfc8;
      puVar17 = (undefined2 *)
                FUN_100f1990(*piVar2,*local_1f8,DAT_1015d110,1,&DAT_10156b20,&DAT_10156b18,iVar16,
                             iVar11);
      auVar25 = ZEXT416(puVar17);
      if (((uint)puVar17 & 1) != 0) {
        local_1a0 = 0xd0;
        uStack_198 = 4;
        local_190 = 0xd000000000;
        local_1e0 = CONCAT44(local_1e0._4_4_,local_1f0);
        uVar13 = (*pcVar9)();
        auVar25 = (*extraout_w11_13)(uVar13,&local_1a0,0,(undefined4 *)(uVar10 + 0x1d200));
        if (-1 < auVar25._0_4_) {
          local_188 = 0x4000;
          uStack_180 = 1;
          local_178 = 0x4000000000;
          piVar5 = (int *)(uVar10 + 0x1d1fc);
          local_204 = piVar5;
          uVar13 = (*pcVar9)();
          iVar12 = (*extraout_w11_14)(uVar13,&local_188,0,piVar5);
          if (-1 < iVar12) {
            uVar18 = FUN_100bd590(uVar10);
            if ((uVar18 & 1) != 0) {
              FUN_100bd7c8(uVar10);
              piVar5 = (int *)local_1e0;
              local_204 = (int *)0x0;
              uVar13 = (*pcVar9)();
              (*extraout_w11_17)(uVar13,0x1e,&local_204);
              iVar11 = *piVar2;
              iVar16 = *piVar22;
              iVar12 = *piVar5;
              *(int *)(uVar10 + 0x1d210) = iVar11;
              *(int *)(uVar10 + 0x1d214) = iVar16;
              *(int *)(uVar10 + 0x1d218) = iVar11 + iVar16 * 0x1510 + 0x510;
              *(int *)(uVar10 + 0x1cfe0) = iVar11;
              *(int *)(uVar10 + 0x1cfe4) = iVar16;
              cVar6 = *(char *)(*local_1d8 + 0x1f8);
              *(int *)(uVar10 + 0x1cff4) = iVar12;
              *(undefined1 *)(uVar10 + 0x1cff8) = 0;
              if (((cVar6 == '\0') && (*(int *)(iVar12 + 0x14) == 0x1002)) &&
                 (iVar12 = *(int *)(iVar12 + 0x18),
                 (((iVar12 == 0x15dd || iVar12 == 0x15d8) || iVar12 == 0x1636) || iVar12 == 0x67df)
                 || iVar12 == 0x1638)) {
                *(undefined1 *)(uVar10 + 0x1cff8) = 1;
              }
              uVar18 = FUN_1010c4a0(FUN_1010c770);
              if ((uVar18 & 1) == 0) {
                *(undefined8 *)(iVar11 + iVar16 * 0x28 + 0x38) = 0;
              }
              (*(code *)PTR_FUN_101540c0)(*piVar2 + 0x4a0);
              return 1;
            }
            FUN_1008d230(uVar10);
            uVar13 = (*pcVar9)();
            (*extraout_w11_15)(uVar13);
            *piVar5 = 0;
          }
          uVar13 = (*pcVar9)();
          auVar25 = (*extraout_w11_16)(uVar13);
          *(undefined4 *)(uVar10 + 0x1d200) = 0;
        }
        puVar17 = (undefined2 *)FUN_100f1b20(auVar25._0_8_,auVar25._8_8_,1,iVar16,iVar11);
        auVar25 = ZEXT416(puVar17);
      }
    }
LAB_10092ae4:
    FUN_100f1910(puVar17,auVar25._8_8_,0x28,(undefined8 *)(param_1 + 0x1cf28));
    FUN_100f3510(*piVar2,*piVar22);
  }
LAB_10092afc:
  (*(code *)PTR_FUN_101540c0)(*piVar2 + 0x4a0);
  iVar11 = *piVar2;
  *local_1d4 = 0;
  FUN_100f1718(iVar11);
  *piVar2 = 0;
  return 0;
}

