/*
 * FUN_180002a30 at 180002a30
 * undefined FUN_180002a30(void)
 * Address ranges: 180002a30-180002e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180002a30(undefined8 param_1,uint param_2,undefined8 param_3,longlong param_4,int *param_5,
             longlong *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  longlong extraout_x9;
  int extraout_w10;
  int extraout_w10_00;
  int iVar15;
  undefined8 *extraout_x10;
  undefined8 *puVar16;
  int extraout_w11;
  int extraout_w11_00;
  int iVar17;
  ulonglong extraout_x11;
  int extraout_w12;
  ulonglong extraout_x13;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 extraout_x14_03;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  ulonglong extraout_x15_01;
  ulonglong extraout_x15_02;
  ulonglong extraout_x15_03;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  
  uVar10 = (ulonglong)(uint)param_5[2];
  uVar19 = (ulonglong)param_2;
  iVar2 = func_0x000180106a50(uVar10);
  uVar3 = func_0x000180106a50(param_5[0xc]);
  lVar5 = FUN_180003238(extraout_x14,extraout_x15 & 0xffffffff);
  iVar4 = param_5[6];
  uVar13 = param_5[3];
  uVar12 = (uint)(iVar4 - 1U < 5);
  uVar20 = param_5[0xf];
  uVar6 = func_0x000180107360(*(undefined8 *)(lVar5 + 0x158),iVar2);
  if ((uVar6 & 1) == 0) {
    return 0x8876086c;
  }
  iVar11 = param_5[4];
  if (((0x10 < iVar11 || 3 < uVar13) || uVar12 == 0) || extraout_w12 == 0) {
    return 0x8876086c;
  }
  iVar1 = param_5[0xb];
  uVar9 = extraout_x14_00;
  uVar6 = extraout_x15_00;
  iVar17 = extraout_w11;
  iVar15 = extraout_w10;
  if ((iVar1 != 0) &&
     (uVar7 = func_0x000180107360(*(undefined8 *)(lVar5 + 0x140),uVar3), uVar9 = extraout_x14_01,
     uVar6 = extraout_x15_01, iVar17 = extraout_w11_00, iVar15 = extraout_w10_00, (uVar7 & 1) == 0))
  {
    return 0x8876086c;
  }
  if (iVar17 == 0) {
    return 0x8876086c;
  }
  if (iVar15 != 0) {
    if (iVar11 != 0 && iVar4 != 1) {
      return 0x8876086c;
    }
    iVar4 = FUN_1800028c8(uVar9,uVar19,uVar6 & 0xffffffff);
    if (iVar4 < 0) {
      return 0x8876086c;
    }
    if (iVar1 != 0) {
      iVar4 = FUN_180001e98(extraout_x14_02,extraout_x15_02 & 0xffffffff,uVar10 & 0xffffffff);
      if (iVar4 < 0) {
        return 0x8876086c;
      }
      iVar4 = FUN_1800028c8(extraout_x14_03,uVar19,extraout_x15_03 & 0xffffffff,
                            extraout_x13 & 0xffffffff);
      if (iVar4 < 0) {
        return 0x8876086c;
      }
    }
    iVar4 = param_5[10];
    lVar18 = *(longlong *)(param_5 + 8);
    lVar8 = (*__imp_USER32_dll_GetDesktopWindow)();
    if (lVar18 == lVar8 || lVar18 == 0) {
      lVar18 = param_4;
    }
    *param_6 = lVar18;
    *(int *)(param_6 + 1) = *param_5;
    *(int *)((longlong)param_6 + 0xc) = param_5[1];
    *(uint *)((longlong)param_6 + 0x1c) = (uint)(byte)(&DAT_180229a68)[iVar2];
    *(int *)(param_6 + 4) = *param_5;
    *(int *)((longlong)param_6 + 0x24) = param_5[1];
    param_6[6] = 0x100000001;
    if (uVar20 == 0x80000000) {
      uVar20 = 0;
    }
    else if (uVar20 == 0) {
      uVar20 = (uint)(param_5[10] == 0);
    }
    *(uint *)(param_6 + 8) = uVar20;
    *(int *)((longlong)param_6 + 0x3c) = param_5[6];
    iVar11 = param_5[3];
    if (iVar11 == 0) {
      iVar11 = 1;
    }
    *(int *)((longlong)param_6 + 0x44) = iVar11;
    iVar11 = param_5[2];
    *(int *)(param_6 + 9) = iVar2;
    *(int *)(param_6 + 10) = iVar11;
    if (param_5[0xb] == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_5[0xc];
    }
    *(int *)((longlong)param_6 + 0x54) = iVar2;
    lVar18 = DAT_18024de80;
    uVar6 = 600;
    if (param_5[0xb] == 0) {
      uVar3 = 0x2a;
    }
    *(undefined4 *)((longlong)param_6 + 0x4c) = uVar3;
    *(int *)(param_6 + 0xb) = param_5[4];
    *(int *)((longlong)param_6 + 0x5c) = param_5[5];
    puVar16 = &DAT_180253870;
    if ((param_5[2] == 0x23) && (*(int *)(lVar18 + 0x8d2) == 0)) {
      uVar9 = 1;
    }
    else {
      uVar9 = func_0x00018021fc68((&DAT_180253870)[uVar19 * 0x4b] + 8);
      lVar18 = extraout_x9;
      puVar16 = extraout_x10;
      uVar6 = extraout_x11;
    }
    lVar8 = uVar19 * (uVar6 & 0xffffffff);
    *(int *)(param_6 + 7) = (int)uVar9;
    *(uint *)(param_6 + 0xc) = param_2;
    *(undefined4 *)((longlong)param_6 + 100) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x20);
    *(int *)(param_6 + 0xd) = *(int *)((longlong)puVar16 + lVar8 + 0x20) + 1;
    *(int *)((longlong)param_6 + 0x6c) = param_5[0xd];
    *(byte *)(param_6 + 0xe) = (byte)param_5[0xd] & 1;
    *(bool *)((longlong)param_6 + 0x71) = param_5[10] != 0;
    if ((*(char *)(lVar18 + 0x881) == '\0') && (*(char *)(lVar18 + 0x820) != '\0')) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    *(undefined1 *)((longlong)param_6 + 0x72) = uVar14;
    *(byte *)((longlong)param_6 + 0x73) = (byte)(*(uint *)(lVar5 + 8) >> 0x11) & 1;
    if (param_5[6] == 4) {
      return 0x80004005;
    }
    if (iVar4 == 0) {
      lVar5 = FUN_180020ad8(uVar9,param_2,*param_5,param_5[1]);
      if (lVar5 == 0) {
        return 0x8876086c;
      }
      *(undefined4 *)(param_6 + 2) = *(undefined4 *)(lVar5 + 8);
      *(undefined4 *)((longlong)param_6 + 0x14) = *(undefined4 *)(lVar5 + 0xc);
      *(undefined4 *)(param_6 + 3) = *(undefined4 *)(lVar5 + 0x10);
      FUN_180020c40(&local_70,param_6 + 1,uVar19);
      param_6[5] = lStack_68;
      param_6[4] = local_70;
      param_6[6] = local_60;
      if (param_5[0xe] != 0) {
        return 0;
      }
      uVar6 = FUN_18001fa68();
      if ((uVar6 & 1) != 0) {
        return 0;
      }
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x180);
      uVar3 = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x184);
    }
    else {
      if (param_5[0xe] != 0) {
        return 0x8876086c;
      }
      if (*param_5 == 0) {
        return 0x8876086c;
      }
      if (param_5[1] == 0) {
        return 0x8876086c;
      }
      *(undefined4 *)(param_6 + 2) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x198);
      *(undefined4 *)((longlong)param_6 + 0x14) =
           *(undefined4 *)((longlong)&DAT_180253a08 + lVar8 + 4);
      *(undefined4 *)(param_6 + 3) = *(undefined4 *)((longlong)&DAT_180253a10 + lVar8);
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x198);
      uVar3 = *(undefined4 *)((longlong)&DAT_180253a08 + lVar8 + 4);
    }
    *(undefined4 *)((longlong)param_6 + 0x2c) = uVar3;
    return 0;
  }
  return 0x8876086c;
}

