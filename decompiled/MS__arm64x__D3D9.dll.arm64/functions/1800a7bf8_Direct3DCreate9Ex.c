/*
 * Direct3DCreate9Ex at 1800a7bf8
 * undefined Direct3DCreate9Ex(void)
 * Address ranges: 1800a7bf8-1800a847b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Direct3DCreate9Ex(undefined4 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong extraout_x13;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  uint local_90;
  uint local_8c;
  undefined8 *local_88;
  longlong local_80;
  longlong lStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  pcVar7 = DAT_180251560;
  *param_2 = 0;
  if ((pcVar7 != (code *)0x0) ||
     (pcVar7 = (code *)FUN_1800a5250(s_Direct3DCreate9Ex_18022f5c0), DAT_180251560 = pcVar7,
     pcVar7 != (code *)0x0)) {
    iVar6 = (*pcVar7)(param_1,param_2);
    return iVar6;
  }
  iVar6 = -0x7fffbffb;
  if (DAT_180246dfc == '\0') {
    thunk_FUN_1800ffb38(DAT_18024c920);
    DAT_18024c920 = 0;
    DAT_18024c928 = 0;
    thunk_FUN_1800ffb38(0);
    DAT_180246dfc = '\x01';
  }
  if (DAT_180246e38 == (longlong *)0x0) {
    plVar8 = (longlong *)FUN_1800fbcc0();
    if (plVar8 == (longlong *)0x0) {
      DAT_180246e40 = plVar8;
      return -0x7fffbffb;
    }
    uVar17 = *(uint *)(plVar8 + 0x100);
    bVar3 = false;
    DAT_180246e40 = plVar8;
    if ((uVar17 < 7) && ((0x69U >> (ulonglong)(uVar17 & 0x1f) & 1) != 0)) {
      *(undefined1 *)((longlong)plVar8 + 0x826) = 1;
    }
    uVar10 = DAT_1802472b0;
    if (uVar17 - 5 < 2) {
      bVar2 = false;
      if (1 < uVar17 - 5) goto LAB_1800a7cd8;
LAB_1800a7cdc:
      uVar17 = *(uint *)((longlong)plVar8 + 0x8d2);
      if (uVar17 < 2) {
LAB_1800a7d20:
        uVar18 = 0;
      }
      else if (uVar17 == 2) {
        uVar18 = 1;
      }
      else if (uVar17 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar17 != 4) goto LAB_1800a7d20;
        uVar18 = 3;
      }
      lVar9 = FUN_1800ffaf8(0x490);
      if (lVar9 != 0) {
        DAT_180246e38 = (longlong *)FUN_1800daa40(lVar9,uVar10,uVar18);
        *DAT_180246e38 = (longlong)&PTR_FUN_1802348c8;
        DAT_180246e38[0x90] = 0;
        *(undefined4 *)(DAT_180246e38 + 0x91) = 0xc000;
        *(undefined1 *)(DAT_180246e38 + 0x8f) = 0;
        uVar10 = (**(code **)(*DAT_180246e40 + 0x60))(DAT_180246e40,&DAT_180222478);
        cVar4 = FUN_1800da1d0(DAT_180246e38,DAT_180246e40 + 0x100,uVar10);
        if (cVar4 != '\0') {
          bVar3 = true;
          goto LAB_1800a7db0;
        }
        if (DAT_180246e38 != (longlong *)0x0) {
          (**(code **)*DAT_180246e38)(DAT_180246e38,1);
        }
      }
      DAT_180246e38 = (longlong *)0x0;
    }
    else {
      bVar2 = true;
LAB_1800a7cd8:
      if (uVar17 == 0) goto LAB_1800a7cdc;
    }
LAB_1800a7db0:
    uVar10 = DAT_1802472b0;
    if ((DAT_180246e38 == (longlong *)0x0) && (bVar2)) {
      FUN_1800d9e98(&local_80,DAT_180246e40 + 0x100);
      uVar17 = *(uint *)(extraout_x13 + 0x8d2);
      if (uVar17 < 2) {
LAB_1800a7e10:
        uVar18 = 0;
      }
      else if (uVar17 == 2) {
        uVar18 = 1;
      }
      else if (uVar17 == 3) {
        uVar18 = 2;
      }
      else {
        if (uVar17 != 4) goto LAB_1800a7e10;
        uVar18 = 3;
      }
      lVar9 = FUN_1800ffaf8(0x4a0);
      if (lVar9 == 0) {
        DAT_180246e38 = (longlong *)0x0;
      }
      else {
        plVar11 = (longlong *)FUN_1800daa40(lVar9,uVar10,uVar18);
        *plVar11 = (longlong)&PTR_FUN_180234808;
        plVar11[0x90] = 0;
        DAT_180246e38 = plVar11;
        plVar11[0x92] = lStack_78;
        plVar11[0x91] = local_80;
        plVar11[0x93] = (longlong)local_70;
        *(undefined8 *)((longlong)plVar11 + 0x43c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x434) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x44c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x444) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x45c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x454) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x46c) = 0xffffffffffffffff;
        *(undefined8 *)((longlong)plVar11 + 0x464) = 0xffffffffffffffff;
        plVar8 = DAT_180246e40;
        *(bool *)(plVar11 + 0x8f) = (int)plVar11[0x91] == 5;
        cVar4 = (**(code **)(*plVar11 + 8))(plVar11,plVar8 + 0x100,0);
        if (cVar4 != '\0') goto LAB_1800a7e94;
      }
    }
    if (!bVar3) {
      if (DAT_180246e38 != (longlong *)0x0) {
        (**(code **)*DAT_180246e38)(DAT_180246e38,1);
      }
      DAT_180246e38 = (longlong *)0x0;
      FUN_1800fc138(DAT_180246e40);
      return -0x7fffbffb;
    }
  }
LAB_1800a7e94:
  lVar9 = FUN_1800fbcc0();
  if (lVar9 != 0) {
    DAT_180244b20 = *(undefined8 *)(lVar9 + 0xf0);
    _DAT_180244b08 = *(longlong *)(lVar9 + 0xd8);
    DAT_180244b00 = *(longlong *)(lVar9 + 0xd0);
    _DAT_180244b18 = *(undefined8 *)(lVar9 + 0xe8);
    PTR_DAT_180244b10 = *(undefined **)(lVar9 + 0xe0);
    local_80 = DAT_180244b00;
    lStack_78 = _DAT_180244b08;
    local_70 = PTR_DAT_180244b10;
    uStack_68 = _DAT_180244b18;
    local_60 = DAT_180244b20;
    FUN_1800fc138();
  }
  lVar9 = FUN_1800fbcc0();
  if (lVar9 != 0) {
    uVar17 = *(uint *)(lVar9 + 0x80);
    uVar13 = 0;
    if (uVar17 != 0) {
      do {
        if (*(undefined ***)(*(longlong *)(lVar9 + 0x78) + uVar13 * 8) == &PTR_PTR_1802455a0) {
          if ((int)uVar13 != -1) goto LAB_1800a7fb4;
          break;
        }
        uVar5 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar5;
      } while (uVar5 < uVar17);
    }
    uVar5 = *(uint *)(lVar9 + 0x84);
    if (uVar17 == uVar5) {
      uVar17 = uVar5 << 1;
      if (uVar5 == 0) {
        uVar17 = 0x10;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = CONCAT44(0,uVar17);
      lVar14 = CONCAT44(0,uVar17) << 3;
      if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 != 0) {
        thunk_FUN_1800013f0(lVar14,*(undefined8 *)(lVar9 + 0x78),
                            (ulonglong)*(uint *)(lVar9 + 0x84) << 3);
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x78));
        *(longlong *)(lVar9 + 0x78) = lVar14;
        *(uint *)(lVar9 + 0x84) = uVar17;
        goto LAB_1800a7f9c;
      }
    }
    else {
LAB_1800a7f9c:
      *(undefined ***)(*(longlong *)(lVar9 + 0x78) + (ulonglong)*(uint *)(lVar9 + 0x80) * 8) =
           &PTR_PTR_1802455a0;
      *(int *)(lVar9 + 0x80) = *(int *)(lVar9 + 0x80) + 1;
    }
LAB_1800a7fb4:
    FUN_1800fc138(lVar9);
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
  lVar9 = FUN_1800a4e30(param_1,1);
  if (lVar9 == 0) goto LAB_1800a843c;
  uVar13 = FUN_180003230();
  if ((uVar13 & 1) != 0) {
    uVar13 = 0;
    puVar12 = param_2;
    if (*(int *)(lVar9 + 0x70) != 0) {
      do {
        local_88 = puVar12;
        iVar6 = (int)uVar13;
        uVar19 = (ulonglong)*(uint *)(*(longlong *)(lVar9 + 0x68) + uVar13 * 4);
        thunk_FUN_1800ffb38((&DAT_18024c428)[uVar19 * 5]);
        (&DAT_18024c428)[uVar19 * 5] = 0;
        (&DAT_18024c430)[uVar19 * 5] = 0;
        local_90 = 1;
        FUN_180003690(&DAT_18024c428 + uVar19 * 5,&local_90);
        uVar15 = 0;
        cVar4 = (&DAT_180241e90)[(ulonglong)*(uint *)(lVar9 + 0x10) * 0x1b0];
        param_2 = local_88;
        while (local_88 = param_2, cVar4 != '\0') {
          uVar16 = 0;
          if (*(int *)(&DAT_18024cb88 + uVar19 * 0x4c) != 0) {
            local_8c = (uint)uVar13;
            do {
              if (*(uint *)((&DAT_18024cb80)[uVar19 * 0x4c] + uVar16 * 4) ==
                  (uint)(byte)(&DAT_180241e90)[(ulonglong)*(uint *)(lVar9 + 0x10) * 0x1b0 + uVar15])
              {
                local_90 = (uint)(byte)(&DAT_180241e90)
                                       [(ulonglong)*(uint *)(lVar9 + 0x10) * 0x1b0 + uVar15];
                FUN_180003690(&DAT_18024c428 + uVar19 * 5,&local_90);
              }
              uVar17 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar17;
            } while (uVar17 < *(uint *)(&DAT_18024cb88 + uVar19 * 0x4c));
            uVar13 = (ulonglong)local_8c;
          }
          iVar6 = (int)uVar13;
          uVar15 = (ulonglong)((int)uVar15 + 1);
          param_2 = local_88;
          cVar4 = (&DAT_180241e90)[(ulonglong)*(uint *)(lVar9 + 0x10) * 0x1b0 + uVar15];
        }
        uVar13 = (ulonglong)(iVar6 + 1U);
        puVar12 = param_2;
      } while (iVar6 + 1U < *(uint *)(lVar9 + 0x70));
      uVar13 = 0;
      if (*(uint *)(lVar9 + 0x70) != 0) {
        do {
          iVar6 = (int)uVar13;
          uVar19 = (ulonglong)*(uint *)(*(longlong *)(lVar9 + 0x68) + uVar13 * 4);
          thunk_FUN_1800ffb38((&DAT_18024c438)[uVar19 * 5]);
          (&DAT_18024c438)[uVar19 * 5] = 0;
          (&DAT_18024c440)[uVar19 * 5] = 0;
          local_8c = 1;
          FUN_180003690(&DAT_18024c438 + uVar19 * 5,&local_8c);
          uVar15 = 0;
          param_2 = local_88;
          cVar4 = DAT_180241ce0;
          while (local_88 = param_2, cVar4 != '\0') {
            uVar16 = 0;
            if (*(int *)(&DAT_18024cb88 + uVar19 * 0x4c) != 0) {
              local_90 = (uint)uVar13;
              do {
                if (*(uint *)((&DAT_18024cb80)[uVar19 * 0x4c] + uVar16 * 4) ==
                    (uint)(byte)(&DAT_180241ce0)[uVar15]) {
                  local_8c = (uint)(byte)(&DAT_180241ce0)[uVar15];
                  FUN_180003690(&DAT_18024c438 + uVar19 * 5,&local_8c);
                }
                uVar17 = (int)uVar16 + 1;
                uVar16 = (ulonglong)uVar17;
              } while (uVar17 < *(uint *)(&DAT_18024cb88 + uVar19 * 0x4c));
              uVar13 = (ulonglong)local_90;
            }
            iVar6 = (int)uVar13;
            uVar15 = (ulonglong)((int)uVar15 + 1);
            param_2 = local_88;
            cVar4 = (&DAT_180241ce0)[uVar15];
          }
          uVar13 = (ulonglong)(iVar6 + 1U);
        } while (iVar6 + 1U < *(uint *)(lVar9 + 0x70));
      }
    }
    plVar8 = DAT_180246e40;
    uVar5 = (**(code **)(*DAT_180246e40 + 0x50))(DAT_180246e40,&DAT_180222448);
    for (uVar17 = 0; uVar17 < uVar5; uVar17 = uVar17 + 1) {
      local_88 = (undefined8 *)(**(code **)(*plVar8 + 0x58))(plVar8,&DAT_180222448,uVar17);
      if ((local_88 == (undefined8 *)0x0) ||
         (uVar13 = FUN_180008830(lVar9 + 0x90,&local_88), (uVar13 & 1) == 0)) goto LAB_1800a8404;
    }
    uVar17 = 1;
    uVar13 = 0;
    if (*(int *)(lVar9 + 0x98) != 0) {
      do {
        puVar12 = *(undefined8 **)(*(longlong *)(lVar9 + 0x90) + uVar13 * 8);
        uVar5 = (**(code **)*puVar12)(puVar12,lVar9 + 0x88);
        uVar17 = uVar5 & 0xff & uVar17;
        uVar5 = (uint)uVar13;
        if (uVar17 == 0) goto joined_r0x0001800a83d4;
        uVar13 = (ulonglong)(uVar5 + 1);
      } while (uVar5 + 1 < *(uint *)(lVar9 + 0x98));
    }
    goto LAB_1800a8404;
  }
LAB_1800a8428:
  FUN_1800a53c8(lVar9);
  FUN_1800ffb38(lVar9,0x100);
LAB_1800a843c:
  uVar13 = FUN_180001ef8();
  if ((uVar13 & 1) != 0) {
    FUN_1800a88e8();
  }
  return iVar6;
joined_r0x0001800a83d4:
  while (uVar5 != 0) {
    uVar5 = (int)uVar13 - 1;
    uVar13 = (ulonglong)uVar5;
    plVar8 = *(longlong **)(*(longlong *)(lVar9 + 0x90) + uVar13 * 8);
    (**(code **)(*plVar8 + 8))(plVar8,lVar9 + 0x88);
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(lVar9 + 0x90));
  *(undefined8 *)(lVar9 + 0x90) = 0;
  *(undefined8 *)(lVar9 + 0x98) = 0;
LAB_1800a8404:
  iVar6 = FUN_1800a5c38(lVar9 + 0xa0,&DAT_180222578,param_2);
  if (-1 < iVar6) {
    return iVar6;
  }
  FUN_1800a54e0(lVar9);
  goto LAB_1800a8428;
}

