/*
 * FUN_1800ad3a8 at 1800ad3a8
 * uint __fastcall FUN_1800ad3a8(longlong param_1, uint param_2, uint param_3, HWND param_4, uint param_5, longlong param_6, longlong param_7, undefined8 * param_8, byte param_9)
 * Address ranges: 1800ad3a8-1800ad99a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1800ad3a8(longlong param_1,uint param_2,uint param_3,HWND param_4,uint param_5,
                  longlong param_6,longlong param_7,undefined8 *param_8,byte param_9)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  LPVOID pvVar10;
  uint uVar11;
  BOOL BVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  HWND pHVar15;
  undefined4 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  longlong *plVar23;
  uint uVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  int *piVar29;
  undefined1 *puVar30;
  int iVar31;
  undefined1 *puVar32;
  char *pcVar33;
  ulonglong uVar34;
  uint local_104;
  undefined8 local_100;
  undefined1 local_f8;
  undefined1 local_f7;
  uint local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_de;
  byte local_dd;
  undefined1 local_dc;
  undefined2 local_db;
  undefined1 local_d9;
  LPVOID local_d8;
  undefined8 local_d0;
  uint local_c8 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_78 [16];
  
  uVar34 = 0;
  uVar19 = (ulonglong)param_2;
  if (param_8 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  if (*(uint *)(param_1 + 0x70) <= param_2) {
    return 0x8876086c;
  }
  puVar20 = param_8;
  uVar14 = FUN_180002894(param_1,param_3);
  if ((char)uVar14 == '\0') {
    return 0x8876086c;
  }
  if ((param_5 & (-(uint)(param_9 != 0) & 0xefff2000) - 0xff7) != 0) {
    return 0x8876086c;
  }
  uVar11 = param_5 & 0xe0;
  if (uVar11 != 0x20) {
    if (uVar11 == 0x40) goto LAB_1800ad459;
    if (uVar11 != 0x80) {
      return 0x8876086c;
    }
  }
  if ((param_5 & 0x10) != 0) {
    return 0x8876086c;
  }
LAB_1800ad459:
  if ((param_6 == 0) ||
     ((uVar11 = param_5 & 0x200, uVar11 != 0 &&
      (*(int *)(*(longlong *)(param_1 + 0x78) + 4 + uVar19 * 0x10) != 0)))) {
    return 0x8876086c;
  }
  *puVar20 = 0;
  if (uVar11 == 0) {
    uVar21 = 1;
  }
  else {
    uVar21 = *(uint *)(*(longlong *)(param_1 + 0x78) + 8 + uVar19 * 0x10);
  }
  if (uVar11 == 0) {
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x68) + uVar19 * 4);
  }
  else {
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x78) + uVar19 * 0x10);
  }
  uVar24 = *(uint *)(*(longlong *)(param_1 + 0x78) + 0xc + uVar19 * 0x10);
  local_d8 = (LPVOID)0x0;
  local_d0 = 0;
  local_104 = uVar24;
  while ((uint)uVar34 < uVar21) {
    local_80 = 0;
    local_c8[0] = *(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar11 * 4);
    uVar19 = (ulonglong)local_c8[0];
    pHVar15 = GetDesktopWindow();
    piVar29 = (int *)(uVar34 * 0x40 + param_6);
    if (((*(longlong *)(piVar29 + 8) == 0) || (*(HWND *)(piVar29 + 8) == pHVar15)) &&
       ((param_4 == (HWND)0x0 || (param_4 == pHVar15)))) {
      uVar27 = 0x8876086c;
    }
    else {
      piVar29 = FUN_180003994(uVar19,local_78,piVar29,param_4);
      local_c0 = *(undefined8 *)piVar29;
      uStack_b8 = *(undefined8 *)(piVar29 + 2);
      local_b0 = *(undefined8 *)(piVar29 + 4);
      uStack_a8 = *(undefined8 *)(piVar29 + 6);
      local_a0 = *(undefined8 *)(piVar29 + 8);
      uStack_98 = *(undefined8 *)(piVar29 + 10);
      local_90 = *(undefined8 *)(piVar29 + 0xc);
      uStack_88 = *(undefined8 *)(piVar29 + 0xe);
      uVar14 = FUN_1800092c0((longlong *)&local_d8,(undefined8 *)local_c8);
      uVar27 = ~-(uint)((char)uVar14 != '\0') & 0x80004005;
    }
    uVar11 = 0;
    if (uVar24 != 0) {
      for (; (uVar24 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    if (uVar24 == 0) {
      uVar11 = 0xffffffff;
    }
    else {
      pbVar9 = (byte *)((longlong)&local_104 + ((longlong)(int)uVar11 >> 3));
      *pbVar9 = *pbVar9 & ~('\x01' << (uVar11 & 7));
      uVar11 = uVar11 & 0xff;
      uVar24 = local_104;
    }
    uVar34 = (ulonglong)((uint)uVar34 + 1);
    if ((int)uVar27 < 0) goto LAB_1800ad95f;
  }
  BVar12 = TryEnterCriticalSection(DAT_1801101a8);
  if (BVar12 == 0) {
    FUN_1800045fc(0);
  }
  FUN_1800f86e0(&local_104);
  if (param_3 == 2) {
    puVar25 = &DAT_18010c2c1;
    puVar28 = &DAT_18010c2c2;
    puVar26 = &DAT_18010c2c3;
    puVar22 = &DAT_18010c2c5;
    puVar30 = &DAT_18010c2c6;
    puVar32 = &DAT_18010c2c4;
    pcVar33 = &DAT_18010c2c0;
  }
  else {
    lVar17 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar25 = &DAT_18010c471 + lVar17;
    puVar28 = &DAT_18010c472 + lVar17;
    puVar26 = &DAT_18010c473 + lVar17;
    puVar22 = &DAT_18010c475 + lVar17;
    puVar30 = &DAT_18010c476 + lVar17;
    puVar32 = &DAT_18010c474 + lVar17;
    pcVar33 = (char *)(lVar17 + 0x18010c470);
  }
  uVar11 = *(uint *)(param_1 + 0x10);
  if (param_3 == 2) {
    puVar16 = &DAT_18010c218;
  }
  else {
    puVar16 = (undefined4 *)(&DAT_18010c3c8 + (ulonglong)uVar11 * 0x1b0);
  }
  if (uVar11 < 2) {
    uVar13 = *(undefined4 *)(DAT_18010fd20 + 0x9e7);
  }
  else {
    uVar13 = *puVar16;
  }
  uVar2 = *puVar25;
  uVar3 = *puVar28;
  uVar4 = *puVar26;
  cVar5 = *pcVar33;
  uVar6 = *(undefined4 *)((longlong)local_d8 + 0xc);
  uVar7 = *(undefined4 *)((longlong)local_d8 + 8);
  local_100._0_4_ = *(undefined4 *)(&DAT_18010c478 + (ulonglong)uVar11 * 0x1b0);
  local_100._4_1_ = param_9;
  local_100._5_1_ = *puVar22;
  local_100._6_1_ = *puVar30;
  local_100._7_1_ = *puVar32;
  lVar17 = FUN_1800f9ccc(0xc528);
  puVar20 = (undefined8 *)(lVar17 + 0x17U & 0xfffffffffffffff0);
  local_dc = 0;
  puVar20[-1] = lVar17;
  local_e8 = param_5;
  local_dd = param_9 ^ 1;
  local_db = local_d0._5_2_;
  local_d9 = local_d0._7_1_;
  local_e4 = uVar13;
  local_e0 = uVar2;
  local_df = uVar3;
  local_de = uVar4;
  plVar18 = FUN_1800aefbc(puVar20,param_1,param_2,(ulonglong)param_3,param_4,uVar7,uVar6,cVar5,
                          (undefined8 *)&local_e8,&local_100);
  pvVar10 = local_d8;
  uVar27 = 0x8007000e;
  if (plVar18 == (longlong *)0x0) goto LAB_1800ad941;
  local_100._0_4_ = *(undefined4 *)((longlong)plVar18 + 0xe7c);
  uVar11 = (uint)local_d0;
  local_100._4_1_ = *(byte *)(plVar18 + 0x1d0);
  local_100._5_1_ = *(undefined1 *)((longlong)plVar18 + 0xe82);
  local_100._6_1_ = *(undefined1 *)((longlong)plVar18 + 0xe81);
  local_100._7_1_ = *(undefined1 *)(plVar18[3] + 0x9f5);
  local_f8 = *(undefined1 *)((longlong)plVar18 + 0xe84);
  local_f7 = *(undefined1 *)((longlong)plVar18 + 0x6897);
  uVar27 = FUN_180004e60(plVar18,*(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4),
                         (uint)local_d0,(longlong)local_d8,&local_100);
  if (-1 < (int)uVar27) {
    FUN_18000135c((longlong)plVar18);
    plVar23 = (longlong *)&DAT_1800fb670;
    if (param_7 != 0) {
      plVar23 = (longlong *)&DAT_1800fb760;
    }
    iVar31 = 0;
    uVar14 = FUN_1800ae1c4((uint *)(plVar18 + 0xd08),plVar23,param_8,(int *)0x0);
    uVar27 = (uint)uVar14;
    if ((int)uVar27 < 0) {
LAB_1800ad91c:
      uVar24 = uVar27;
      if (-1 < (int)uVar27) goto LAB_1800ad941;
    }
    else {
      iVar8 = *(int *)(param_1 + 0xfc);
      if (*(int *)(param_1 + 0xf8) != iVar8) {
LAB_1800ad8b1:
        uVar19 = 0;
        *(longlong **)(*(longlong *)(param_1 + 0xf0) + (ulonglong)*(uint *)(param_1 + 0xf8) * 8) =
             plVar18;
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
        if (uVar11 == 0) goto LAB_1800ad91c;
        do {
          lVar17 = uVar19 * 0x40;
          uVar21 = (int)uVar19 + 1;
          puVar20 = (undefined8 *)((longlong)pvVar10 + uVar19 * 0x50 + 8);
          uVar14 = puVar20[1];
          *(undefined8 *)(param_6 + lVar17) = *puVar20;
          ((undefined8 *)(param_6 + lVar17))[1] = uVar14;
          puVar20 = (undefined8 *)((longlong)pvVar10 + uVar19 * 0x50 + 0x18);
          uVar14 = puVar20[1];
          puVar1 = (undefined8 *)(param_6 + 0x10 + lVar17);
          *puVar1 = *puVar20;
          puVar1[1] = uVar14;
          puVar20 = (undefined8 *)((longlong)pvVar10 + uVar19 * 0x50 + 0x28);
          uVar14 = puVar20[1];
          puVar1 = (undefined8 *)(param_6 + 0x20 + lVar17);
          *puVar1 = *puVar20;
          puVar1[1] = uVar14;
          puVar20 = (undefined8 *)((longlong)pvVar10 + uVar19 * 0x50 + 0x38);
          uVar14 = puVar20[1];
          puVar1 = (undefined8 *)(param_6 + 0x30 + lVar17);
          *puVar1 = *puVar20;
          puVar1[1] = uVar14;
          uVar19 = (ulonglong)uVar21;
        } while (uVar21 < uVar11);
LAB_1800ad941:
        FUN_1800f871c();
        LeaveCriticalSection(DAT_1801101a8);
LAB_1800ad95f:
        FUN_1800f9cf0(local_d8);
        if ((int)uVar27 < 0) {
          return uVar27;
        }
        if ((param_5 & 2) == 0) {
          FUN_1800f872e();
          return uVar27;
        }
        return uVar27;
      }
      uVar21 = iVar31 + 0x10;
      if (iVar8 != 0) {
        uVar21 = iVar8 * 2;
      }
      puVar20 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)(iVar31 + 8) * (ulonglong)uVar21);
      uVar24 = 0x8007000e;
      if (puVar20 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar20,*(undefined8 **)(param_1 + 0xf0),
                      (ulonglong)*(uint *)(param_1 + 0xfc) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xf0));
        *(uint *)(param_1 + 0xfc) = uVar21;
        *(undefined8 **)(param_1 + 0xf0) = puVar20;
        goto LAB_1800ad8b1;
      }
    }
    uVar27 = uVar24;
    FUN_1800af8ac(plVar18);
  }
  FUN_1800af408(plVar18);
  FUN_1800f9dd4((LPVOID)plVar18[-1]);
  goto LAB_1800ad941;
}

