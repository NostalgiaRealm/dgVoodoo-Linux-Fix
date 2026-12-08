/*
 * FUN_180107c58 at 180107c58
 * undefined FUN_180107c58(void)
 * Address ranges: 180107c58-1801080a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180107c58(undefined8 param_1,uint param_2,ulonglong param_3,longlong param_4,int *param_5,
             longlong *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  longlong extraout_x9;
  int extraout_w10;
  int extraout_w10_00;
  int iVar15;
  undefined8 *extraout_x10;
  undefined8 *puVar16;
  longlong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w12;
  int extraout_w12_00;
  int iVar17;
  int extraout_w15;
  int extraout_w15_00;
  int iVar18;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  
  uVar11 = (ulonglong)(uint)param_5[2];
  uVar20 = (ulonglong)param_2;
  uVar7 = param_3;
  iVar3 = FUN_180106a50(uVar11);
  uVar1 = param_5[0xc];
  uVar4 = FUN_180106a50(uVar1);
  lVar6 = FUN_180108460(extraout_x15,uVar7 & 0xffffffff);
  uVar12 = param_5[3];
  uVar10 = (uint)(param_5[6] - 1U < 5);
  uVar13 = (uint)(uVar12 < 2 || param_5[6] != 3);
  uVar21 = param_5[0xf];
  uVar7 = FUN_180107360(*(undefined8 *)(lVar6 + 0x158),iVar3);
  if ((uVar7 & 1) == 0) {
    return 0x8876086c;
  }
  iVar5 = param_5[4];
  if (((0x10 < iVar5 || 3 < uVar12) || uVar10 == 0) || uVar13 == 0) {
    return 0x8876086c;
  }
  iVar2 = param_5[0xb];
  iVar18 = extraout_w15;
  iVar17 = extraout_w12;
  iVar15 = extraout_w10;
  if ((iVar2 != 0) &&
     (uVar7 = FUN_180107360(*(undefined8 *)(extraout_x11 + 0x140),uVar4), iVar18 = extraout_w15_00,
     iVar17 = extraout_w12_00, iVar15 = extraout_w10_00, (uVar7 & 1) == 0)) {
    return 0x8876086c;
  }
  if (iVar18 == 0) {
    return 0x8876086c;
  }
  if (iVar17 != 0) {
    if (iVar5 != 0 && iVar15 != 1) {
      return 0x8876086c;
    }
    iVar5 = FUN_180107b00(param_1,uVar20,param_3 & 0xffffffff);
    if (iVar5 < 0) {
      return 0x8876086c;
    }
    if (iVar2 != 0) {
      uVar7 = (ulonglong)uVar1;
      iVar5 = FUN_180106760(extraout_x15_00,param_3 & 0xffffffff,uVar11 & 0xffffffff);
      if (iVar5 < 0) {
        return 0x8876086c;
      }
      iVar5 = FUN_180107b00(extraout_x15_01,uVar20,param_3 & 0xffffffff,uVar7 & 0xffffffff);
      if (iVar5 < 0) {
        return 0x8876086c;
      }
    }
    iVar5 = param_5[10];
    lVar19 = *(longlong *)(param_5 + 8);
    lVar8 = thunk_FUN_180223eb0();
    if (lVar19 == lVar8 || lVar19 == 0) {
      lVar19 = param_4;
    }
    *param_6 = lVar19;
    *(int *)(param_6 + 1) = *param_5;
    *(int *)((longlong)param_6 + 0xc) = param_5[1];
    *(uint *)((longlong)param_6 + 0x1c) = (uint)(byte)(&DAT_180229a68)[iVar3];
    *(int *)(param_6 + 4) = *param_5;
    *(int *)((longlong)param_6 + 0x24) = param_5[1];
    param_6[6] = 0x100000001;
    if (uVar21 == 0x80000000) {
      uVar21 = 0;
    }
    else if (uVar21 == 0) {
      uVar21 = (uint)(param_5[10] == 0);
    }
    *(uint *)(param_6 + 8) = uVar21;
    *(int *)((longlong)param_6 + 0x3c) = param_5[6];
    iVar2 = param_5[3];
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)((longlong)param_6 + 0x44) = iVar2;
    iVar2 = param_5[2];
    *(int *)(param_6 + 9) = iVar3;
    *(int *)(param_6 + 10) = iVar2;
    if (param_5[0xb] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_5[0xc];
    }
    *(int *)((longlong)param_6 + 0x54) = iVar3;
    lVar19 = DAT_18024d948;
    uVar7 = 600;
    if (param_5[0xb] == 0) {
      uVar4 = 0x2a;
    }
    *(undefined4 *)((longlong)param_6 + 0x4c) = uVar4;
    *(int *)(param_6 + 0xb) = param_5[4];
    *(int *)((longlong)param_6 + 0x5c) = param_5[5];
    puVar16 = &DAT_18024e860;
    if ((param_5[2] == 0x23) && (*(int *)(lVar19 + 0x8d2) == 0)) {
      uVar9 = 1;
    }
    else {
      uVar9 = FUN_18021fc68((&DAT_18024e860)[uVar20 * 0x4b] + 8);
      lVar19 = extraout_x9;
      puVar16 = extraout_x10;
      uVar7 = extraout_x11_00;
    }
    lVar8 = uVar20 * (uVar7 & 0xffffffff);
    *(int *)(param_6 + 7) = (int)uVar9;
    *(uint *)(param_6 + 0xc) = param_2;
    *(undefined4 *)((longlong)param_6 + 100) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x20);
    *(int *)(param_6 + 0xd) = *(int *)((longlong)puVar16 + lVar8 + 0x20) + 1;
    *(int *)((longlong)param_6 + 0x6c) = param_5[0xd];
    *(byte *)(param_6 + 0xe) = (byte)param_5[0xd] & 1;
    *(bool *)((longlong)param_6 + 0x71) = param_5[10] != 0;
    if ((*(char *)(lVar19 + 0x881) == '\0') && (*(char *)(lVar19 + 0x820) != '\0')) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    *(undefined1 *)((longlong)param_6 + 0x72) = uVar14;
    *(byte *)((longlong)param_6 + 0x73) = (byte)(*(uint *)(lVar6 + 8) >> 0x11) & 1;
    if (param_5[6] == 4) {
      return 0x80004005;
    }
    if (iVar5 == 0) {
      lVar6 = FUN_18012cf58(uVar9,param_2,*param_5,param_5[1]);
      if (lVar6 == 0) {
        return 0x8876086c;
      }
      *(undefined4 *)(param_6 + 2) = *(undefined4 *)(lVar6 + 8);
      *(undefined4 *)((longlong)param_6 + 0x14) = *(undefined4 *)(lVar6 + 0xc);
      *(undefined4 *)(param_6 + 3) = *(undefined4 *)(lVar6 + 0x10);
      FUN_18012d070(&local_60,param_6 + 1,uVar20);
      param_6[5] = lStack_58;
      param_6[4] = local_60;
      param_6[6] = local_50;
      if (param_5[0xe] != 0) {
        return 0;
      }
      uVar7 = FUN_18012bd90();
      if ((uVar7 & 1) != 0) {
        return 0;
      }
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x180);
      uVar4 = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x184);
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
           *(undefined4 *)((longlong)&DAT_18024e9f8 + lVar8 + 4);
      *(undefined4 *)(param_6 + 3) = *(undefined4 *)((longlong)&DAT_18024ea00 + lVar8);
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar16 + lVar8 + 0x198);
      uVar4 = *(undefined4 *)((longlong)&DAT_18024e9f8 + lVar8 + 4);
    }
    *(undefined4 *)((longlong)param_6 + 0x2c) = uVar4;
    return 0;
  }
  return 0x8876086c;
}

