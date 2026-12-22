/*
 * FUN_1801bd5e0 at 1801bd5e0
 * undefined FUN_1801bd5e0(void)
 * Address ranges: 1801bd5e0-1801bd9db;1801bd9ec-1801bdc97;1801bdcbc-1801be137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1801bd5e0(uint param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  longlong lVar15;
  undefined *puVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  longlong extraout_x15;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  uint uVar21;
  code *pcVar22;
  undefined8 uVar23;
  uint local_b0;
  uint local_ac;
  longlong local_a8;
  code *local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  local_90 = 0;
  uVar23 = 0;
  local_b0 = param_1;
  if ((DAT_180251688 != 0) ||
     (DAT_180251688 = FUN_1801bb330(s_Direct3DCreate9_180227248), DAT_180251688 != 0)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar23 = (*extraout_x11_07)(local_b0);
    return uVar23;
  }
  if (1 < (param_1 & 0x7fffffff) - 0x1f) {
    return 0;
  }
  if (DAT_180246934 == '\0') {
    FUN_18021c0c0(DAT_180247810);
    DAT_180247810 = 0;
    _DAT_180247818 = 0;
    FUN_18021c0c0(0);
    DAT_180246934 = '\x01';
  }
  pcVar22 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (DAT_180246918 == (undefined8 *)0x0) {
    DAT_180246920 = FUN_180218248();
    if (DAT_180246920 == 0) {
      return 0;
    }
    uVar21 = *(uint *)(DAT_180246920 + 0x800);
    bVar4 = false;
    if ((uVar21 < 7) && ((0x69U >> (ulonglong)(uVar21 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(DAT_180246920 + 0x826) = 1;
    }
    if (uVar21 - 5 < 2) {
      bVar3 = false;
      if (1 < uVar21 - 5) goto LAB_1801bd6dc;
LAB_1801bd6e8:
      local_a0 = DAT_1802516c8;
      uVar21 = *(uint *)(DAT_180246920 + 0x8d2);
      if (uVar21 < 2) {
LAB_1801bd738:
        uVar19 = 0;
      }
      else if (uVar21 == 2) {
        uVar19 = 1;
      }
      else if (uVar21 == 3) {
        uVar19 = 2;
      }
      else {
        if (uVar21 != 4) goto LAB_1801bd738;
        uVar19 = 3;
      }
      lVar11 = FUN_18021c090(0x490);
      if (lVar11 != 0) {
        DAT_180246918 = (undefined8 *)FUN_1801f36d8(lVar11,local_a0,uVar19);
        *DAT_180246918 = &PTR_FUN_180231770;
        DAT_180246918[0x90] = 0;
        *(undefined4 *)(DAT_180246918 + 0x91) = 0xc000;
        *(undefined1 *)(DAT_180246918 + 0x8f) = 0;
        uVar19 = (*pcVar22)(0x18021e000);
        uVar19 = (*extraout_x11)(uVar19,&DAT_1802220f0);
        cVar6 = FUN_1801f3ff0(DAT_180246918,DAT_180246920 + 0x800,uVar19);
        if (cVar6 != '\0') {
          bVar4 = true;
          goto LAB_1801bd7e4;
        }
        if (DAT_180246918 != (undefined8 *)0x0) {
          uVar19 = (*pcVar22)(0x18021e000);
          (*extraout_x11_00)(uVar19,1);
        }
      }
      DAT_180246918 = (undefined8 *)0x0;
    }
    else {
      bVar3 = true;
LAB_1801bd6dc:
      if ((uVar21 == 0) && (uVar10 = FUN_1801163b0(), (uVar10 & 1) != 0)) goto LAB_1801bd6e8;
    }
LAB_1801bd7e4:
    pcVar5 = DAT_1802516c8;
    if ((DAT_180246918 == (undefined8 *)0x0) && (bVar3)) {
      FUN_1801f4398(&local_70,DAT_180246920 + 0x800);
      uVar21 = *(uint *)(extraout_x15 + 0x8d2);
      if (uVar21 < 2) {
LAB_1801bd848:
        uVar19 = 0;
      }
      else if (uVar21 == 2) {
        uVar19 = 1;
      }
      else if (uVar21 == 3) {
        uVar19 = 2;
      }
      else {
        if (uVar21 != 4) goto LAB_1801bd848;
        uVar19 = 3;
      }
      lVar11 = FUN_18021c090(0x4a0);
      if (lVar11 == 0) {
        DAT_180246918 = (undefined8 *)0x0;
      }
      else {
        puVar12 = (undefined8 *)FUN_1801f36d8(lVar11,pcVar5,uVar19);
        *puVar12 = &PTR_FUN_180231830;
        puVar12[0x90] = 0;
        lVar11 = DAT_180246920;
        DAT_180246918 = puVar12;
        puVar12[0x92] = uStack_68;
        puVar12[0x91] = local_70;
        puVar12[0x93] = local_60;
        *(undefined8 *)((longlong)puVar12 + 0x43c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x434) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x44c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x444) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x45c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x454) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x46c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar12 + 0x464) = 0xffffffffffffffff;
        *(bool *)(puVar12 + 0x8f) = *(int *)(puVar12 + 0x91) == 5;
        uVar19 = (*pcVar22)(0x18021e000);
        cVar6 = (*extraout_x11_01)(uVar19,lVar11 + 0x800,0);
        if (cVar6 != '\0') goto LAB_1801bd8d8;
      }
    }
    if (!bVar4) {
      if (DAT_180246918 != (undefined8 *)0x0) {
        uVar23 = (*pcVar22)(0x18021e000);
        (*extraout_x11_02)(uVar23,1);
      }
      DAT_180246918 = (undefined8 *)0x0;
      FUN_180218648(DAT_180246920);
      return 0;
    }
  }
LAB_1801bd8d8:
  lVar11 = FUN_180218248();
  if (lVar11 != 0) {
    DAT_180245fe0 = *(undefined8 *)(lVar11 + 0xf0);
    _DAT_180245fc8 = *(undefined8 *)(lVar11 + 0xd8);
    DAT_180245fc0 = *(undefined8 *)(lVar11 + 0xd0);
    _DAT_180245fd8 = *(undefined8 *)(lVar11 + 0xe8);
    PTR_DAT_180245fd0 = *(undefined **)(lVar11 + 0xe0);
    local_70 = DAT_180245fc0;
    uStack_68 = _DAT_180245fc8;
    local_60 = PTR_DAT_180245fd0;
    uStack_58 = _DAT_180245fd8;
    local_50 = DAT_180245fe0;
    FUN_180218648();
  }
  lVar11 = FUN_180218248();
  if (lVar11 != 0) {
    uVar21 = *(uint *)(lVar11 + 0x80);
    uVar10 = 0;
    if (uVar21 != 0) {
      do {
        if (*(undefined ***)(*(longlong *)(lVar11 + 0x78) + uVar10 * 8) == &PTR_PTR_180241b78) {
          if ((int)uVar10 != -1) goto LAB_1801bda04;
          break;
        }
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < uVar21);
    }
    uVar7 = *(uint *)(lVar11 + 0x84);
    if (uVar21 == uVar7) {
      uVar21 = uVar7 << 1;
      if (uVar7 == 0) {
        uVar21 = 0x10;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = CONCAT44(0,uVar21);
      lVar15 = CONCAT44(0,uVar21) << 3;
      if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
        lVar15 = -1;
      }
      lVar15 = FUN_18021c090(lVar15);
      if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar15,*(undefined8 *)(lVar11 + 0x78),
                            (ulonglong)*(uint *)(lVar11 + 0x84) << 3);
      }
    }
    else {
      *(undefined ***)(*(longlong *)(lVar11 + 0x78) + (ulonglong)*(uint *)(lVar11 + 0x80) * 8) =
           &PTR_PTR_180241b78;
      *(int *)(lVar11 + 0x80) = *(int *)(lVar11 + 0x80) + 1;
    }
LAB_1801bda04:
    FUN_180218648(lVar11);
  }
  DAT_18023f550 = &DAT_180240250;
  DAT_18023f558 = &DAT_1802402a0;
  DAT_18023f560 = &DAT_180240294;
  DAT_18023f568 = &DAT_180240118;
  DAT_18023f570 = &DAT_180240064;
  DAT_18023f578 = &DAT_180240028;
  DAT_18023f700 = &DAT_180240238;
  DAT_18023f708 = &DAT_1802401b8;
  DAT_18023f710 = &DAT_180240130;
  DAT_18023f718 = &DAT_1802400f0;
  DAT_18023f720 = &DAT_180240058;
  DAT_18023f728 = &DAT_180240018;
  DAT_18023f8b0 = &DAT_180240228;
  DAT_18023f8b8 = &DAT_180240280;
  DAT_18023f8c0 = &DAT_180240274;
  DAT_18023f8c8 = &DAT_1802400e0;
  DAT_18023f8d0 = &DAT_18024004c;
  DAT_18023f8d8 = &DAT_180240010;
  DAT_18023fa60 = &DAT_180240218;
  DAT_18023fa68 = &DAT_1802401a0;
  DAT_18023fa70 = &DAT_18024026c;
  DAT_18023fa78 = &DAT_1802400c8;
  DAT_18023fa80 = &DAT_180240048;
  DAT_18023fa88 = &DAT_180240008;
  DAT_18023fc10 = &DAT_180240208;
  DAT_18023fc18 = &DAT_180240168;
  DAT_18023fc20 = &DAT_180240128;
  DAT_18023fc28 = &DAT_1802400b0;
  DAT_18023fc30 = &DAT_180240040;
  DAT_18023fc38 = &DAT_180240000;
  DAT_18023fdc0 = &DAT_1802401f8;
  DAT_18023fdc8 = &DAT_180240180;
  DAT_18023fdd0 = &DAT_180240264;
  DAT_18023fdd8 = &DAT_180240090;
  DAT_18023fde0 = &DAT_180240038;
  DAT_18023fde8 = &DAT_18023fff8;
  DAT_18023ff70 = &DAT_1802401e0;
  DAT_18023ff78 = &DAT_180240140;
  DAT_18023ff80 = &DAT_18024025c;
  DAT_18023ff88 = &DAT_180240068;
  DAT_18023ff90 = &DAT_180240030;
  DAT_18023ff98 = &DAT_18023fff0;
  DAT_18023f3a0 = &DAT_180240238;
  DAT_18023f3a8 = &DAT_1802401b8;
  DAT_18023f3b0 = &DAT_180240130;
  DAT_18023f3b8 = &DAT_1802400f0;
  DAT_18023f3c0 = &DAT_180240058;
  DAT_18023f3c8 = &DAT_180240018;
  puVar12 = (undefined8 *)FUN_18021c090(0x100);
  if (puVar12 == (undefined8 *)0x0) goto LAB_1801be0ec;
  *puVar12 = &PTR_FUN_180222b48;
  puVar12[1] = 0;
  *(undefined4 *)(puVar12 + 2) = 0;
  lVar11 = DAT_1802468f8;
  puVar12[3] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  *(uint *)(puVar12 + 8) = local_b0;
  puVar12[7] = 0;
  *(undefined1 *)((longlong)puVar12 + 0x44) = 0;
  *(undefined2 *)((longlong)puVar12 + 0x66) = 0;
  puVar12[0xd] = 0;
  puVar12[0xe] = 0;
  puVar12[0xf] = 0;
  puVar12[0x10] = 0;
  if (lVar11 == 0) {
    lVar11 = FUN_18021c090(0x200);
    uVar10 = 0x40;
    DAT_1802468f0 = 0x40;
    DAT_1802468f8 = lVar11;
    if (lVar11 != 0) goto LAB_1801bdc50;
LAB_1801bdc44:
    uVar14 = 0;
  }
  else {
    uVar10 = (ulonglong)DAT_1802468f0;
LAB_1801bdc50:
    if ((uint)uVar10 == DAT_1802468f4) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (uVar10 & 0x7fffffff) << 1;
      lVar11 = (uVar10 & 0x7fffffff) << 4;
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar11 = -1;
      }
      local_a8 = FUN_18021c090(lVar11);
      if (local_a8 != 0) {
        local_a0 = (code *)DAT_1802468f8;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_a8,DAT_1802468f8,(ulonglong)DAT_1802468f0 << 3);
      }
      goto LAB_1801bdc44;
    }
    *(undefined8 **)(lVar11 + (ulonglong)DAT_1802468f4 * 8) = puVar12;
    DAT_1802468f4 = DAT_1802468f4 + 1;
    uVar14 = 1;
  }
  *(undefined1 *)((longlong)puVar12 + 0x45) = uVar14;
  local_80 = puVar12 + 0x14;
  *(undefined8 *)((longlong)puVar12 + 0x4e) = 0;
  *(undefined8 *)((longlong)puVar12 + 0x46) = 0;
  *(undefined8 *)((longlong)puVar12 + 0x5e) = 0;
  *(undefined8 *)((longlong)puVar12 + 0x56) = 0;
  puVar12[0x12] = 0;
  puVar12[0x13] = 0;
  puVar12[0x15] = 0;
  *(undefined4 *)(puVar12 + 0x16) = 0;
  puVar12[0x17] = local_80;
  puVar12[0x19] = 0;
  puVar12[0x18] = 0;
  puVar12[0x1b] = 0;
  puVar12[0x1a] = 0;
  puVar12[0x1d] = 0;
  puVar12[0x1c] = 0;
  *puVar12 = &DAT_180227350;
  puVar12[0x11] = &PTR_FUN_1802226c8;
  puVar12[0x1e] = 0;
  puVar12[0x1f] = 0;
  *local_80 = &PTR_FUN_1802272a0;
  if (*(char *)((longlong)puVar12 + 0x45) != '\0') {
    FUN_1801bd3e8(puVar12 + 0x15,&DAT_180222438);
    FUN_1801bd3e8(puVar12 + 0x15,&DAT_180222208);
    *(undefined1 *)((longlong)puVar12 + 0x67) = 0;
  }
  uVar10 = FUN_1801054b0(puVar12);
  if ((uVar10 & 1) != 0) {
    uVar10 = 0;
    if (*(int *)(puVar12 + 0xe) != 0) {
      local_a0 = pcVar22;
      do {
        iVar9 = (int)uVar10;
        uVar20 = (ulonglong)*(uint *)(puVar12[0xd] + uVar10 * 4);
        FUN_18021c0c0((&DAT_180247318)[uVar20 * 5]);
        local_b0 = 1;
        (&DAT_180247318)[uVar20 * 5] = 0;
        (&DAT_180247320)[uVar20 * 5] = 0;
        FUN_180105980(&DAT_180247318 + uVar20 * 5,&local_b0);
        uVar21 = 0;
        if ((&DAT_18023f580)[(ulonglong)*(uint *)(puVar12 + 2) * 0x1b0] != '\0') {
          puVar16 = &DAT_18023f580;
          puVar13 = &DAT_18023f580;
          do {
            uVar17 = 0;
            if (*(int *)(&DAT_180247a78 + uVar20 * 0x4c) != 0) {
              local_ac = (uint)uVar10;
              local_a8 = CONCAT44(local_a8._4_4_,uVar21);
              local_98 = puVar13;
              local_88 = puVar16;
              do {
                if (*(uint *)((&DAT_180247a70)[uVar20 * 0x4c] + uVar17 * 4) ==
                    (uint)(byte)puVar16[(ulonglong)*(uint *)(puVar12 + 2) * 0x1b0 +
                                        (ulonglong)uVar21]) {
                  local_b0 = (uint)(byte)puVar16[(ulonglong)*(uint *)(puVar12 + 2) * 0x1b0 +
                                                 (ulonglong)uVar21];
                  FUN_180105980(&DAT_180247318 + uVar20 * 5,&local_b0);
                }
                uVar7 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar7;
              } while (uVar7 < *(uint *)(&DAT_180247a78 + uVar20 * 0x4c));
              uVar10 = (ulonglong)local_ac;
              puVar13 = local_98;
              puVar16 = local_88;
              uVar21 = (uint)local_a8;
            }
            iVar9 = (int)uVar10;
            uVar21 = uVar21 + 1;
          } while (puVar13[(ulonglong)*(uint *)(puVar12 + 2) * 0x1b0 + (ulonglong)uVar21] != '\0');
        }
        uVar10 = (ulonglong)(iVar9 + 1U);
      } while (iVar9 + 1U < *(uint *)(puVar12 + 0xe));
      uVar10 = 0;
      pcVar22 = local_a0;
      if (*(uint *)(puVar12 + 0xe) != 0) {
        do {
          iVar9 = (int)uVar10;
          uVar17 = (ulonglong)*(uint *)(puVar12[0xd] + uVar10 * 4);
          FUN_18021c0c0((&DAT_180247328)[uVar17 * 5]);
          local_a8 = CONCAT44(local_a8._4_4_,1);
          (&DAT_180247328)[uVar17 * 5] = 0;
          (&DAT_180247330)[uVar17 * 5] = 0;
          FUN_180105980(&DAT_180247328 + uVar17 * 5,&local_a8);
          uVar20 = 0;
          if (DAT_18023f3d0 != '\0') {
            puVar13 = &DAT_18023f3d0;
            do {
              uVar18 = 0;
              if (*(int *)(&DAT_180247a78 + uVar17 * 0x4c) != 0) {
                local_ac = (uint)uVar10;
                local_98 = puVar13;
                do {
                  if (*(uint *)((&DAT_180247a70)[uVar17 * 0x4c] + uVar18 * 4) ==
                      (uint)(byte)(&DAT_18023f3d0)[uVar20]) {
                    local_a8 = CONCAT44(local_a8._4_4_,(uint)(byte)(&DAT_18023f3d0)[uVar20]);
                    FUN_180105980(&DAT_180247328 + uVar17 * 5,&local_a8);
                  }
                  uVar21 = (int)uVar18 + 1;
                  uVar18 = (ulonglong)uVar21;
                } while (uVar21 < *(uint *)(&DAT_180247a78 + uVar17 * 0x4c));
                uVar10 = (ulonglong)local_ac;
                puVar13 = local_98;
              }
              iVar9 = (int)uVar10;
              uVar20 = (ulonglong)((int)uVar20 + 1);
            } while (puVar13[uVar20] != '\0');
          }
          uVar10 = (ulonglong)(iVar9 + 1U);
          pcVar22 = local_a0;
        } while (iVar9 + 1U < *(uint *)(puVar12 + 0xe));
      }
    }
    lVar11 = DAT_180246920;
    (*pcVar22)(0x18021e000);
    uVar7 = (*extraout_x11_03)(lVar11,&DAT_1802220c0);
    for (uVar21 = 0; uVar21 < uVar7; uVar21 = uVar21 + 1) {
      (*pcVar22)();
      local_98 = (undefined1 *)(*extraout_x11_04)(lVar11,&DAT_1802220c0,uVar21);
      if ((local_98 == (undefined1 *)0x0) ||
         (uVar10 = FUN_18010b698(puVar12 + 0x12,&local_98), (uVar10 & 1) == 0)) goto LAB_1801be0ac;
    }
    uVar7 = 1;
    uVar21 = 0;
    if (*(int *)(puVar12 + 0x13) != 0) {
      do {
        uVar23 = (*pcVar22)();
        uVar8 = (*extraout_x11_05)(uVar23,puVar12 + 0x11);
        uVar7 = uVar8 & 0xff & uVar7;
        if (uVar7 == 0) goto joined_r0x0001801be070;
        uVar21 = uVar21 + 1;
      } while (uVar21 < *(uint *)(puVar12 + 0x13));
    }
    goto LAB_1801be0ac;
  }
LAB_1801be0d8:
  FUN_1801bb478(puVar12);
  FUN_18021c0c0(puVar12,0x100);
LAB_1801be0ec:
  uVar10 = FUN_1801037d0();
  if ((uVar10 & 1) != 0) {
    FUN_1801bf178();
  }
  return uVar23;
joined_r0x0001801be070:
  for (; uVar21 != 0; uVar21 = uVar21 - 1) {
    uVar23 = (*pcVar22)();
    (*extraout_x11_06)(uVar23,puVar12 + 0x11);
  }
  FUN_18021c0c0(puVar12[0x12]);
  puVar12[0x12] = 0;
  puVar12[0x13] = 0;
LAB_1801be0ac:
  iVar9 = FUN_1801bbd58(local_80,&DAT_180222208,&local_90);
  if (-1 < iVar9) {
    return local_90;
  }
  FUN_1801bb5b0(puVar12);
  uVar23 = local_90;
  goto LAB_1801be0d8;
}

