/*
 * FUN_1801be140 at 1801be140
 * undefined FUN_1801be140(void)
 * Address ranges: 1801be140-1801be52b;1801be53c-1801be7e7;1801be80c-1801bec9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1801be140(undefined4 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  undefined *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  longlong lVar15;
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
  uint uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  code *pcVar21;
  uint local_b0;
  uint local_ac;
  longlong local_a8;
  code *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined *local_88;
  undefined8 *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar12 = DAT_180251690;
  *param_2 = 0;
  local_90 = param_2;
  if ((lVar12 != 0) ||
     (DAT_180251690 = FUN_1801bb330(s_Direct3DCreate9Ex_180227258), DAT_180251690 != 0)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar10 = (*extraout_x11_07)(param_1,local_90);
    return iVar10;
  }
  iVar10 = -0x7fffbffb;
  if (DAT_180246934 == '\0') {
    FUN_18021c0c0(DAT_180247810);
    DAT_180247810 = 0;
    _DAT_180247818 = 0;
    FUN_18021c0c0(0);
    DAT_180246934 = '\x01';
  }
  pcVar21 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (DAT_180246918 == (undefined8 *)0x0) {
    DAT_180246920 = FUN_180218248();
    if (DAT_180246920 == 0) {
      return -0x7fffbffb;
    }
    uVar16 = *(uint *)(DAT_180246920 + 0x800);
    bVar4 = false;
    if ((uVar16 < 7) && ((0x69U >> (ulonglong)(uVar16 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(DAT_180246920 + 0x826) = 1;
    }
    if (uVar16 - 5 < 2) {
      bVar3 = false;
      if (1 < uVar16 - 5) goto LAB_1801be22c;
LAB_1801be238:
      local_a0 = DAT_1802516c8;
      uVar16 = *(uint *)(DAT_180246920 + 0x8d2);
      if (uVar16 < 2) {
LAB_1801be288:
        uVar18 = 0;
      }
      else if (uVar16 == 2) {
        uVar18 = 1;
      }
      else if (uVar16 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar16 != 4) goto LAB_1801be288;
        uVar18 = 3;
      }
      lVar12 = FUN_18021c090(0x490);
      if (lVar12 != 0) {
        DAT_180246918 = (undefined8 *)FUN_1801f36d8(lVar12,local_a0,uVar18);
        *DAT_180246918 = &PTR_FUN_180231770;
        DAT_180246918[0x90] = 0;
        *(undefined4 *)(DAT_180246918 + 0x91) = 0xc000;
        *(undefined1 *)(DAT_180246918 + 0x8f) = 0;
        uVar18 = (*pcVar21)(0x18021e000);
        uVar18 = (*extraout_x11)(uVar18,&DAT_1802220f0);
        cVar7 = FUN_1801f3ff0(DAT_180246918,DAT_180246920 + 0x800,uVar18);
        if (cVar7 != '\0') {
          bVar4 = true;
          goto LAB_1801be334;
        }
        if (DAT_180246918 != (undefined8 *)0x0) {
          uVar18 = (*pcVar21)(0x18021e000);
          (*extraout_x11_00)(uVar18,1);
        }
      }
      DAT_180246918 = (undefined8 *)0x0;
    }
    else {
      bVar3 = true;
LAB_1801be22c:
      if ((uVar16 == 0) && (uVar11 = FUN_1801163b0(), (uVar11 & 1) != 0)) goto LAB_1801be238;
    }
LAB_1801be334:
    pcVar5 = DAT_1802516c8;
    if ((DAT_180246918 == (undefined8 *)0x0) && (bVar3)) {
      FUN_1801f4398(&local_70,DAT_180246920 + 0x800);
      uVar16 = *(uint *)(extraout_x15 + 0x8d2);
      if (uVar16 < 2) {
LAB_1801be398:
        uVar18 = 0;
      }
      else if (uVar16 == 2) {
        uVar18 = 1;
      }
      else if (uVar16 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar16 != 4) goto LAB_1801be398;
        uVar18 = 3;
      }
      lVar12 = FUN_18021c090(0x4a0);
      if (lVar12 == 0) {
        DAT_180246918 = (undefined8 *)0x0;
      }
      else {
        puVar13 = (undefined8 *)FUN_1801f36d8(lVar12,pcVar5,uVar18);
        *puVar13 = &PTR_FUN_180231830;
        puVar13[0x90] = 0;
        lVar12 = DAT_180246920;
        DAT_180246918 = puVar13;
        puVar13[0x92] = uStack_68;
        puVar13[0x91] = local_70;
        puVar13[0x93] = local_60;
        *(undefined8 *)((longlong)puVar13 + 0x43c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x434) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x44c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x444) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x45c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x454) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x46c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)puVar13 + 0x464) = 0xffffffffffffffff;
        *(bool *)(puVar13 + 0x8f) = *(int *)(puVar13 + 0x91) == 5;
        uVar18 = (*pcVar21)(0x18021e000);
        cVar7 = (*extraout_x11_01)(uVar18,lVar12 + 0x800,0);
        if (cVar7 != '\0') goto LAB_1801be428;
      }
    }
    if (!bVar4) {
      if (DAT_180246918 != (undefined8 *)0x0) {
        uVar18 = (*pcVar21)(0x18021e000);
        (*extraout_x11_02)(uVar18,1);
      }
      DAT_180246918 = (undefined8 *)0x0;
      FUN_180218648(DAT_180246920);
      return -0x7fffbffb;
    }
  }
LAB_1801be428:
  lVar12 = FUN_180218248();
  if (lVar12 != 0) {
    DAT_180245fe0 = *(undefined8 *)(lVar12 + 0xf0);
    _DAT_180245fc8 = *(undefined8 *)(lVar12 + 0xd8);
    DAT_180245fc0 = *(undefined8 *)(lVar12 + 0xd0);
    _DAT_180245fd8 = *(undefined8 *)(lVar12 + 0xe8);
    PTR_DAT_180245fd0 = *(undefined **)(lVar12 + 0xe0);
    local_70 = DAT_180245fc0;
    uStack_68 = _DAT_180245fc8;
    local_60 = PTR_DAT_180245fd0;
    uStack_58 = _DAT_180245fd8;
    local_50 = DAT_180245fe0;
    FUN_180218648();
  }
  lVar12 = FUN_180218248();
  if (lVar12 != 0) {
    uVar16 = *(uint *)(lVar12 + 0x80);
    uVar11 = 0;
    if (uVar16 != 0) {
      do {
        if (*(undefined ***)(*(longlong *)(lVar12 + 0x78) + uVar11 * 8) == &PTR_PTR_180241b78) {
          if ((int)uVar11 != -1) goto LAB_1801be554;
          break;
        }
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < uVar16);
    }
    uVar8 = *(uint *)(lVar12 + 0x84);
    if (uVar16 == uVar8) {
      uVar16 = uVar8 << 1;
      if (uVar8 == 0) {
        uVar16 = 0x10;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = CONCAT44(0,uVar16);
      lVar15 = CONCAT44(0,uVar16) << 3;
      if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
        lVar15 = -1;
      }
      lVar15 = FUN_18021c090(lVar15);
      if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar15,*(undefined8 *)(lVar12 + 0x78),
                            (ulonglong)*(uint *)(lVar12 + 0x84) << 3);
      }
    }
    else {
      *(undefined ***)(*(longlong *)(lVar12 + 0x78) + (ulonglong)*(uint *)(lVar12 + 0x80) * 8) =
           &PTR_PTR_180241b78;
      *(int *)(lVar12 + 0x80) = *(int *)(lVar12 + 0x80) + 1;
    }
LAB_1801be554:
    FUN_180218648(lVar12);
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
  puVar13 = (undefined8 *)FUN_18021c090(0x100);
  if (puVar13 == (undefined8 *)0x0) goto LAB_1801bec50;
  *puVar13 = &PTR_FUN_180222b48;
  puVar13[1] = 0;
  *(undefined4 *)(puVar13 + 2) = 0;
  lVar12 = DAT_1802468f8;
  puVar13[3] = 0;
  puVar13[4] = 0;
  puVar13[5] = 0;
  puVar13[6] = 0;
  *(undefined4 *)(puVar13 + 8) = param_1;
  puVar13[7] = 0;
  *(undefined1 *)((longlong)puVar13 + 0x44) = 0;
  *(undefined2 *)((longlong)puVar13 + 0x66) = 0;
  puVar13[0xd] = 0;
  puVar13[0xe] = 0;
  puVar13[0xf] = 0;
  puVar13[0x10] = 0;
  if (lVar12 == 0) {
    lVar12 = FUN_18021c090(0x200);
    uVar11 = 0x40;
    DAT_1802468f0 = 0x40;
    DAT_1802468f8 = lVar12;
    if (lVar12 != 0) goto LAB_1801be7a0;
LAB_1801be794:
    uVar14 = 0;
  }
  else {
    uVar11 = (ulonglong)DAT_1802468f0;
LAB_1801be7a0:
    if ((uint)uVar11 == DAT_1802468f4) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (uVar11 & 0x7fffffff) << 1;
      lVar12 = (uVar11 & 0x7fffffff) << 4;
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar12 = -1;
      }
      local_a8 = FUN_18021c090(lVar12);
      if (local_a8 != 0) {
        local_a0 = (code *)DAT_1802468f8;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_a8,DAT_1802468f8,(ulonglong)DAT_1802468f0 << 3);
      }
      goto LAB_1801be794;
    }
    *(undefined8 **)(lVar12 + (ulonglong)DAT_1802468f4 * 8) = puVar13;
    DAT_1802468f4 = DAT_1802468f4 + 1;
    uVar14 = 1;
  }
  *(undefined1 *)((longlong)puVar13 + 0x45) = uVar14;
  local_80 = puVar13 + 0x14;
  *(undefined8 *)((longlong)puVar13 + 0x4e) = 0;
  *(undefined8 *)((longlong)puVar13 + 0x46) = 0;
  *(undefined8 *)((longlong)puVar13 + 0x5e) = 0;
  *(undefined8 *)((longlong)puVar13 + 0x56) = 0;
  puVar13[0x12] = 0;
  puVar13[0x13] = 0;
  puVar13[0x15] = 0;
  *(undefined4 *)(puVar13 + 0x16) = 0;
  puVar13[0x17] = local_80;
  puVar13[0x19] = 0;
  puVar13[0x18] = 0;
  puVar13[0x1b] = 0;
  puVar13[0x1a] = 0;
  puVar13[0x1d] = 0;
  puVar13[0x1c] = 0;
  *puVar13 = &DAT_180227350;
  puVar13[0x11] = &PTR_FUN_1802226c8;
  puVar13[0x1e] = 0;
  puVar13[0x1f] = 0;
  *local_80 = &PTR_FUN_1802272a0;
  if (*(char *)((longlong)puVar13 + 0x45) != '\0') {
    FUN_1801bd3e8(puVar13 + 0x15,&DAT_180222438);
    FUN_1801bd3e8(puVar13 + 0x15,&DAT_180222208);
    FUN_1801bd3e8(puVar13 + 0x15,&DAT_1802222f8);
    *(undefined1 *)((longlong)puVar13 + 0x67) = 1;
  }
  uVar11 = FUN_1801054b0(puVar13);
  if ((uVar11 & 1) != 0) {
    if (*(int *)(puVar13 + 0xe) != 0) {
      local_b0 = 0;
      local_a0 = pcVar21;
      do {
        uVar11 = (ulonglong)*(uint *)(puVar13[0xd] + (ulonglong)local_b0 * 4);
        FUN_18021c0c0((&DAT_180247318)[uVar11 * 5]);
        local_ac = 1;
        (&DAT_180247318)[uVar11 * 5] = 0;
        (&DAT_180247320)[uVar11 * 5] = 0;
        FUN_180105980(&DAT_180247318 + uVar11 * 5,&local_ac);
        uVar16 = 0;
        if ((&DAT_18023f580)[(ulonglong)*(uint *)(puVar13 + 2) * 0x1b0] != '\0') {
          local_88 = &DAT_18023f580;
          local_98 = (undefined8 *)&DAT_18023f580;
          do {
            puVar6 = local_88;
            uVar20 = 0;
            if (*(int *)(&DAT_180247a78 + uVar11 * 0x4c) != 0) {
              local_a8 = CONCAT44(local_a8._4_4_,uVar16);
              do {
                if (*(uint *)((&DAT_180247a70)[uVar11 * 0x4c] + uVar20 * 4) ==
                    (uint)(byte)puVar6[(ulonglong)*(uint *)(puVar13 + 2) * 0x1b0 + (ulonglong)uVar16
                                      ]) {
                  local_ac = (uint)(byte)puVar6[(ulonglong)*(uint *)(puVar13 + 2) * 0x1b0 +
                                                (ulonglong)uVar16];
                  FUN_180105980(&DAT_180247318 + uVar11 * 5,&local_ac);
                }
                uVar8 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar8;
              } while (uVar8 < *(uint *)(&DAT_180247a78 + uVar11 * 0x4c));
              uVar16 = (uint)local_a8;
            }
            uVar16 = uVar16 + 1;
          } while (*(char *)((longlong)local_98 +
                            (ulonglong)*(uint *)(puVar13 + 2) * 0x1b0 + (ulonglong)uVar16) != '\0');
        }
        local_b0 = local_b0 + 1;
      } while (local_b0 < *(uint *)(puVar13 + 0xe));
      uVar11 = 0;
      pcVar21 = local_a0;
      if (*(uint *)(puVar13 + 0xe) != 0) {
        do {
          iVar10 = (int)uVar11;
          uVar19 = (ulonglong)*(uint *)(puVar13[0xd] + uVar11 * 4);
          FUN_18021c0c0((&DAT_180247328)[uVar19 * 5]);
          local_a8 = CONCAT44(local_a8._4_4_,1);
          (&DAT_180247328)[uVar19 * 5] = 0;
          (&DAT_180247330)[uVar19 * 5] = 0;
          FUN_180105980(&DAT_180247328 + uVar19 * 5,&local_a8);
          uVar20 = 0;
          pcVar21 = local_a0;
          cVar7 = DAT_18023f3d0;
          while (local_a0 = pcVar21, cVar7 != '\0') {
            uVar17 = 0;
            if (*(int *)(&DAT_180247a78 + uVar19 * 0x4c) != 0) {
              local_ac = (uint)uVar11;
              local_98 = puVar13;
              do {
                if (*(uint *)((&DAT_180247a70)[uVar19 * 0x4c] + uVar17 * 4) ==
                    (uint)(byte)(&DAT_18023f3d0)[uVar20]) {
                  local_a8 = CONCAT44(local_a8._4_4_,(uint)(byte)(&DAT_18023f3d0)[uVar20]);
                  FUN_180105980(&DAT_180247328 + uVar19 * 5,&local_a8);
                }
                uVar16 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar16;
              } while (uVar16 < *(uint *)(&DAT_180247a78 + uVar19 * 0x4c));
              uVar11 = (ulonglong)local_ac;
              puVar13 = local_98;
            }
            iVar10 = (int)uVar11;
            uVar20 = (ulonglong)((int)uVar20 + 1);
            pcVar21 = local_a0;
            cVar7 = (&DAT_18023f3d0)[uVar20];
          }
          uVar11 = (ulonglong)(iVar10 + 1U);
        } while (iVar10 + 1U < *(uint *)(puVar13 + 0xe));
      }
    }
    lVar12 = DAT_180246920;
    (*pcVar21)(0x18021e000);
    uVar8 = (*extraout_x11_03)(lVar12,&DAT_1802220c0);
    for (uVar16 = 0; uVar16 < uVar8; uVar16 = uVar16 + 1) {
      (*pcVar21)();
      local_98 = (undefined8 *)(*extraout_x11_04)(lVar12,&DAT_1802220c0,uVar16);
      if ((local_98 == (undefined8 *)0x0) ||
         (uVar11 = FUN_18010b698(puVar13 + 0x12,&local_98), (uVar11 & 1) == 0)) goto LAB_1801bec18;
    }
    uVar8 = 1;
    uVar16 = 0;
    if (*(int *)(puVar13 + 0x13) != 0) {
      do {
        uVar18 = (*pcVar21)();
        uVar9 = (*extraout_x11_05)(uVar18,puVar13 + 0x11);
        uVar8 = uVar9 & 0xff & uVar8;
        if (uVar8 == 0) goto joined_r0x0001801bebdc;
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(puVar13 + 0x13));
    }
    goto LAB_1801bec18;
  }
LAB_1801bec3c:
  FUN_1801bb478(puVar13);
  FUN_18021c0c0(puVar13,0x100);
LAB_1801bec50:
  uVar11 = FUN_1801037d0();
  if ((uVar11 & 1) != 0) {
    FUN_1801bf178();
  }
  return iVar10;
joined_r0x0001801bebdc:
  for (; uVar16 != 0; uVar16 = uVar16 - 1) {
    uVar18 = (*pcVar21)();
    (*extraout_x11_06)(uVar18,puVar13 + 0x11);
  }
  FUN_18021c0c0(puVar13[0x12]);
  puVar13[0x12] = 0;
  puVar13[0x13] = 0;
LAB_1801bec18:
  iVar10 = FUN_1801bbd58(local_80,&DAT_1802222f8,local_90);
  if (-1 < iVar10) {
    return iVar10;
  }
  FUN_1801bb5b0(puVar13);
  goto LAB_1801bec3c;
}

