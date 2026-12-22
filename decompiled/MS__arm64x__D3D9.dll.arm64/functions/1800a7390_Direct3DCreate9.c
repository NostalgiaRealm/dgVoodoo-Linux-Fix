/*
 * Direct3DCreate9 at 1800a7390
 * undefined Direct3DCreate9(void)
 * Address ranges: 1800a7390-1800a7bf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Direct3DCreate9(uint param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong extraout_x13;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined8 local_90 [2];
  longlong local_80;
  longlong lStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  local_90[0] = 0;
  uVar17 = 0;
  if ((DAT_180251568 != (code *)0x0) ||
     (DAT_180251568 = (code *)FUN_1800a5250(s_Direct3DCreate9_18022f588),
     DAT_180251568 != (code *)0x0)) {
    uVar17 = (*DAT_180251568)(param_1);
    return uVar17;
  }
  if (1 < (param_1 & 0x7fffffff) - 0x1f) {
    return 0;
  }
  if (DAT_180246dfc == '\0') {
    thunk_FUN_1800ffb38(DAT_18024c920);
    DAT_18024c920 = 0;
    DAT_18024c928 = 0;
    thunk_FUN_1800ffb38(0);
    DAT_180246dfc = '\x01';
  }
  if (DAT_180246e38 == (longlong *)0x0) {
    plVar7 = (longlong *)FUN_1800fbcc0();
    if (plVar7 == (longlong *)0x0) {
      DAT_180246e40 = plVar7;
      return 0;
    }
    uVar18 = *(uint *)(plVar7 + 0x100);
    bVar3 = false;
    DAT_180246e40 = plVar7;
    if ((uVar18 < 7) && ((0x69U >> (ulonglong)(uVar18 & 0x1f) & 1) != 0)) {
      *(undefined1 *)((longlong)plVar7 + 0x826) = 1;
    }
    uVar9 = DAT_1802472b0;
    if (uVar18 - 5 < 2) {
      bVar2 = false;
      if (1 < uVar18 - 5) goto LAB_1800a747c;
LAB_1800a7480:
      uVar18 = *(uint *)((longlong)plVar7 + 0x8d2);
      if (uVar18 < 2) {
LAB_1800a74c4:
        uVar19 = 0;
      }
      else if (uVar18 == 2) {
        uVar19 = 1;
      }
      else if (uVar18 == 3) {
        uVar19 = 2;
      }
      else {
        if (uVar18 != 4) goto LAB_1800a74c4;
        uVar19 = 3;
      }
      lVar8 = FUN_1800ffaf8(0x490);
      if (lVar8 != 0) {
        DAT_180246e38 = (longlong *)FUN_1800daa40(lVar8,uVar9,uVar19);
        *DAT_180246e38 = (longlong)&PTR_FUN_1802348c8;
        DAT_180246e38[0x90] = 0;
        *(undefined4 *)(DAT_180246e38 + 0x91) = 0xc000;
        *(undefined1 *)(DAT_180246e38 + 0x8f) = 0;
        uVar9 = (**(code **)(*DAT_180246e40 + 0x60))(DAT_180246e40,&DAT_180222478);
        cVar4 = FUN_1800da1d0(DAT_180246e38,DAT_180246e40 + 0x100,uVar9);
        if (cVar4 != '\0') {
          bVar3 = true;
          goto LAB_1800a7554;
        }
        if (DAT_180246e38 != (longlong *)0x0) {
          (**(code **)*DAT_180246e38)(DAT_180246e38,1);
        }
      }
      DAT_180246e38 = (longlong *)0x0;
    }
    else {
      bVar2 = true;
LAB_1800a747c:
      if (uVar18 == 0) goto LAB_1800a7480;
    }
LAB_1800a7554:
    uVar9 = DAT_1802472b0;
    if ((DAT_180246e38 == (longlong *)0x0) && (bVar2)) {
      FUN_1800d9e98(&local_80,DAT_180246e40 + 0x100);
      uVar18 = *(uint *)(extraout_x13 + 0x8d2);
      if (uVar18 < 2) {
LAB_1800a75b4:
        uVar19 = 0;
      }
      else if (uVar18 == 2) {
        uVar19 = 1;
      }
      else if (uVar18 == 3) {
        uVar19 = 2;
      }
      else {
        if (uVar18 != 4) goto LAB_1800a75b4;
        uVar19 = 3;
      }
      lVar8 = FUN_1800ffaf8(0x4a0);
      if (lVar8 == 0) {
        DAT_180246e38 = (longlong *)0x0;
      }
      else {
        plVar10 = (longlong *)FUN_1800daa40(lVar8,uVar9,uVar19);
        *plVar10 = (longlong)&PTR_FUN_180234808;
        plVar10[0x90] = 0;
        DAT_180246e38 = plVar10;
        plVar10[0x92] = lStack_78;
        plVar10[0x91] = local_80;
        plVar10[0x93] = (longlong)local_70;
        *(undefined8 *)((longlong)plVar10 + 0x43c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x434) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x44c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x444) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x45c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x454) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x46c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar10 + 0x464) = 0xffffffffffffffff;
        plVar7 = DAT_180246e40;
        *(bool *)(plVar10 + 0x8f) = (int)plVar10[0x91] == 5;
        cVar4 = (**(code **)(*plVar10 + 8))(plVar10,plVar7 + 0x100,0);
        if (cVar4 != '\0') goto LAB_1800a7638;
      }
    }
    if (!bVar3) {
      if (DAT_180246e38 != (longlong *)0x0) {
        (**(code **)*DAT_180246e38)(DAT_180246e38,1);
      }
      DAT_180246e38 = (longlong *)0x0;
      FUN_1800fc138(DAT_180246e40);
      return 0;
    }
  }
LAB_1800a7638:
  lVar8 = FUN_1800fbcc0();
  if (lVar8 != 0) {
    DAT_180244b20 = *(undefined8 *)(lVar8 + 0xf0);
    _DAT_180244b08 = *(longlong *)(lVar8 + 0xd8);
    DAT_180244b00 = *(longlong *)(lVar8 + 0xd0);
    _DAT_180244b18 = *(undefined8 *)(lVar8 + 0xe8);
    PTR_DAT_180244b10 = *(undefined **)(lVar8 + 0xe0);
    local_80 = DAT_180244b00;
    lStack_78 = _DAT_180244b08;
    local_70 = PTR_DAT_180244b10;
    uStack_68 = _DAT_180244b18;
    local_60 = DAT_180244b20;
    FUN_1800fc138();
  }
  lVar8 = FUN_1800fbcc0();
  if (lVar8 != 0) {
    uVar18 = *(uint *)(lVar8 + 0x80);
    uVar13 = 0;
    if (uVar18 != 0) {
      do {
        if (*(undefined ***)(*(longlong *)(lVar8 + 0x78) + uVar13 * 8) == &PTR_PTR_1802455a0) {
          if ((int)uVar13 != -1) goto LAB_1800a7758;
          break;
        }
        uVar5 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar5;
      } while (uVar5 < uVar18);
    }
    uVar5 = *(uint *)(lVar8 + 0x84);
    if (uVar18 == uVar5) {
      uVar18 = uVar5 << 1;
      if (uVar5 == 0) {
        uVar18 = 0x10;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = CONCAT44(0,uVar18);
      lVar14 = CONCAT44(0,uVar18) << 3;
      if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 != 0) {
        thunk_FUN_1800013f0(lVar14,*(undefined8 *)(lVar8 + 0x78),
                            (ulonglong)*(uint *)(lVar8 + 0x84) << 3);
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar8 + 0x78));
        *(longlong *)(lVar8 + 0x78) = lVar14;
        *(uint *)(lVar8 + 0x84) = uVar18;
        goto LAB_1800a7740;
      }
    }
    else {
LAB_1800a7740:
      *(undefined ***)(*(longlong *)(lVar8 + 0x78) + (ulonglong)*(uint *)(lVar8 + 0x80) * 8) =
           &PTR_PTR_1802455a0;
      *(int *)(lVar8 + 0x80) = *(int *)(lVar8 + 0x80) + 1;
    }
LAB_1800a7758:
    FUN_1800fc138(lVar8);
  }
  DAT_180241e60 = &DAT_180242b58;
  DAT_180241e68 = &DAT_180242ba0;
  DAT_180241e70 = &DAT_180242bb0;
  DAT_180241e78 = &DAT_180242a28;
  DAT_180241e80 = &DAT_18024296c;
  DAT_180241e88 = &DAT_180242928;
  DAT_180242010 = &DAT_180242b30;
  DAT_180242018 = &DAT_180242aa8;
  DAT_180242020 = &DAT_180242a60;
  DAT_180242028 = &DAT_1802429e8;
  DAT_180242030 = &DAT_180242958;
  DAT_180242038 = &DAT_180242930;
  DAT_1802421c0 = &DAT_180242b48;
  DAT_1802421c8 = &DAT_180242b80;
  DAT_1802421d0 = &DAT_180242b94;
  DAT_1802421d8 = &DAT_180242a10;
  DAT_1802421e0 = &DAT_180242964;
  DAT_1802421e8 = &DAT_180242918;
  DAT_180242370 = &DAT_180242b10;
  DAT_180242378 = &DAT_180242ad0;
  DAT_180242380 = &DAT_180242b6c;
  DAT_180242388 = &DAT_1802429b8;
  DAT_180242390 = &DAT_18024294c;
  DAT_180242398 = &DAT_180242920;
  DAT_180242520 = &DAT_180242b20;
  DAT_180242528 = &DAT_180242a90;
  DAT_180242530 = &DAT_180242a20;
  DAT_180242538 = &DAT_1802429d0;
  DAT_180242540 = &DAT_180242950;
  DAT_180242548 = &DAT_180242908;
  DAT_1802426d0 = &DAT_180242ae8;
  DAT_1802426d8 = &DAT_180242a70;
  DAT_1802426e0 = &DAT_180242b74;
  DAT_1802426e8 = &DAT_180242970;
  DAT_1802426f0 = &DAT_18024293c;
  DAT_1802426f8 = &DAT_180242910;
  DAT_180242880 = &DAT_180242af8;
  DAT_180242888 = &DAT_180242a38;
  DAT_180242890 = &DAT_180242b64;
  DAT_180242898 = &DAT_180242990;
  DAT_1802428a0 = &DAT_180242944;
  DAT_1802428a8 = &DAT_180242900;
  DAT_180241cb0 = &DAT_180242b30;
  DAT_180241cb8 = &DAT_180242aa8;
  DAT_180241cc0 = &DAT_180242a60;
  DAT_180241cc8 = &DAT_1802429e8;
  DAT_180241cd0 = &DAT_180242958;
  DAT_180241cd8 = &DAT_180242930;
  lVar8 = FUN_1800a4e30(param_1,0);
  if (lVar8 == 0) goto LAB_1800a7bbc;
  uVar13 = FUN_180003230();
  if ((uVar13 & 1) != 0) {
    uVar13 = 0;
    if (*(int *)(lVar8 + 0x70) != 0) {
      do {
        iVar6 = (int)uVar13;
        uVar20 = (ulonglong)*(uint *)(*(longlong *)(lVar8 + 0x68) + uVar13 * 4);
        thunk_FUN_1800ffb38((&DAT_18024c428)[uVar20 * 5]);
        (&DAT_18024c428)[uVar20 * 5] = 0;
        (&DAT_18024c430)[uVar20 * 5] = 0;
        local_a0 = (undefined1 *)CONCAT44(local_a0._4_4_,1);
        FUN_180003690(&DAT_18024c428 + uVar20 * 5,&local_a0);
        uVar15 = 0;
        cVar4 = (&DAT_180241e90)[(ulonglong)*(uint *)(lVar8 + 0x10) * 0x1b0];
        while (cVar4 != '\0') {
          uVar16 = 0;
          if (*(int *)(&DAT_18024cb88 + uVar20 * 0x4c) != 0) {
            local_98._4_4_ = (undefined4)(local_98 >> 0x20);
            local_98 = CONCAT44(local_98._4_4_,(int)uVar13);
            do {
              if (*(uint *)((&DAT_18024cb80)[uVar20 * 0x4c] + uVar16 * 4) ==
                  (uint)(byte)(&DAT_180241e90)[(ulonglong)*(uint *)(lVar8 + 0x10) * 0x1b0 + uVar15])
              {
                local_a0 = (undefined1 *)
                           CONCAT44(local_a0._4_4_,
                                    (uint)(byte)(&DAT_180241e90)
                                                [(ulonglong)*(uint *)(lVar8 + 0x10) * 0x1b0 + uVar15
                                                ]);
                FUN_180003690(&DAT_18024c428 + uVar20 * 5,&local_a0);
              }
              uVar18 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar18;
            } while (uVar18 < *(uint *)(&DAT_18024cb88 + uVar20 * 0x4c));
            uVar13 = local_98 & 0xffffffff;
          }
          iVar6 = (int)uVar13;
          uVar15 = (ulonglong)((int)uVar15 + 1);
          cVar4 = (&DAT_180241e90)[(ulonglong)*(uint *)(lVar8 + 0x10) * 0x1b0 + uVar15];
        }
        uVar13 = (ulonglong)(iVar6 + 1U);
      } while (iVar6 + 1U < *(uint *)(lVar8 + 0x70));
      uVar13 = 0;
      if (*(uint *)(lVar8 + 0x70) != 0) {
        do {
          uVar20 = (ulonglong)*(uint *)(*(longlong *)(lVar8 + 0x68) + uVar13 * 4);
          thunk_FUN_1800ffb38((&DAT_18024c438)[uVar20 * 5]);
          (&DAT_18024c438)[uVar20 * 5] = 0;
          (&DAT_18024c440)[uVar20 * 5] = 0;
          local_98 = CONCAT44(local_98._4_4_,1);
          FUN_180003690(&DAT_18024c438 + uVar20 * 5,&local_98);
          uVar15 = 0;
          if (DAT_180241ce0 != '\0') {
            puVar11 = &DAT_180241ce0;
            do {
              uVar16 = 0;
              if (*(int *)(&DAT_18024cb88 + uVar20 * 0x4c) != 0) {
                do {
                  local_a0 = puVar11;
                  if (*(uint *)((&DAT_18024cb80)[uVar20 * 0x4c] + uVar16 * 4) ==
                      (uint)(byte)(&DAT_180241ce0)[uVar15]) {
                    local_98 = CONCAT44(local_98._4_4_,(uint)(byte)(&DAT_180241ce0)[uVar15]);
                    FUN_180003690(&DAT_18024c438 + uVar20 * 5,&local_98);
                  }
                  uVar18 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar18;
                  puVar11 = local_a0;
                } while (uVar18 < *(uint *)(&DAT_18024cb88 + uVar20 * 0x4c));
              }
              uVar15 = (ulonglong)((int)uVar15 + 1);
            } while (puVar11[uVar15] != '\0');
          }
          uVar18 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar18;
        } while (uVar18 < *(uint *)(lVar8 + 0x70));
      }
    }
    plVar7 = DAT_180246e40;
    uVar5 = (**(code **)(*DAT_180246e40 + 0x50))(DAT_180246e40,&DAT_180222448);
    for (uVar18 = 0; uVar18 < uVar5; uVar18 = uVar18 + 1) {
      local_98 = (**(code **)(*plVar7 + 0x58))(plVar7,&DAT_180222448,uVar18);
      if ((local_98 == 0) || (uVar13 = FUN_180008830(lVar8 + 0x90,&local_98), (uVar13 & 1) == 0))
      goto LAB_1800a7b7c;
    }
    uVar18 = 1;
    uVar13 = 0;
    if (*(int *)(lVar8 + 0x98) != 0) {
      do {
        puVar12 = *(undefined8 **)(*(longlong *)(lVar8 + 0x90) + uVar13 * 8);
        uVar5 = (**(code **)*puVar12)(puVar12,lVar8 + 0x88);
        uVar18 = uVar5 & 0xff & uVar18;
        uVar5 = (uint)uVar13;
        if (uVar18 == 0) goto joined_r0x0001800a7b4c;
        uVar13 = (ulonglong)(uVar5 + 1);
      } while (uVar5 + 1 < *(uint *)(lVar8 + 0x98));
    }
    goto LAB_1800a7b7c;
  }
LAB_1800a7ba8:
  FUN_1800a53c8(lVar8);
  FUN_1800ffb38(lVar8,0x100);
LAB_1800a7bbc:
  uVar13 = FUN_180001ef8();
  if ((uVar13 & 1) != 0) {
    FUN_1800a88e8();
  }
  return uVar17;
joined_r0x0001800a7b4c:
  while (uVar5 != 0) {
    uVar5 = (int)uVar13 - 1;
    uVar13 = (ulonglong)uVar5;
    plVar7 = *(longlong **)(*(longlong *)(lVar8 + 0x90) + uVar13 * 8);
    (**(code **)(*plVar7 + 8))(plVar7,lVar8 + 0x88);
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(lVar8 + 0x90));
  *(undefined8 *)(lVar8 + 0x90) = 0;
  *(undefined8 *)(lVar8 + 0x98) = 0;
LAB_1800a7b7c:
  iVar6 = FUN_1800a5c38(lVar8 + 0xa0,&DAT_180222488,local_90);
  if (-1 < iVar6) {
    return local_90[0];
  }
  FUN_1800a54e0(lVar8);
  uVar17 = local_90[0];
  goto LAB_1800a7ba8;
}

