/*
 * FUN_18000339c at 18000339c
 * undefined4 __fastcall FUN_18000339c(longlong param_1, uint param_2, int param_3, HWND param_4, uint * param_5, longlong * param_6)
 * Address ranges: 18000339c-180003992
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18000339c(longlong param_1,uint param_2,int param_3,HWND param_4,uint *param_5,longlong *param_6
             )

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  uint *puVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  HWND pHVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  undefined8 *puVar19;
  HWND pHVar20;
  longlong lVar21;
  undefined8 *puVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  uint uStack0000000000000038;
  uint uStack0000000000000040;
  undefined4 in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  uint local_68 [10];
  
  puVar9 = param_5;
  lVar23 = param_1;
  iVar12 = param_3;
  uVar11 = FUN_1800021e4(param_5[2]);
  uVar24 = param_5[0xc];
  uStack0000000000000038 = uVar11;
  uStack0000000000000040 = FUN_1800021e4(uVar24);
  if (iVar12 == 2) {
    param_5 = &DAT_18010c158;
    puVar22 = &DAT_18010c2a8;
    puVar19 = &DAT_18010c290;
  }
  else {
    lVar21 = (ulonglong)*(uint *)(lVar23 + 0x10) * 0x1b0;
    puVar22 = (undefined8 *)(&DAT_18010c458 + lVar21);
    puVar19 = (undefined8 *)(&DAT_18010c440 + lVar21);
    param_5 = (uint *)(&DAT_18010c308 + lVar21);
  }
  if ((puVar9[3] < 2) || (puVar9[6] != 3)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  bVar26 = (puVar9[0xd] & ~((-(uint)(*(char *)(lVar23 + 0x67) != '\0') & 0xfe0) + 0x17)) == 0;
  if ((((puVar9[0xd] & 2) != 0) && (puVar9[0xb] != 0)) && ((uVar24 == 0x46 || (uVar24 == 0x52)))) {
    bVar26 = false;
  }
  uVar2 = puVar9[0xf];
  if (((uVar2 < 9) && ((0x117U >> (uVar2 & 0x1f) & 1) != 0)) || (uVar2 == 0x80000000)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  pcVar4 = (char *)*puVar22;
  uVar13 = 0;
  cVar10 = *pcVar4;
  while( true ) {
    if (cVar10 == -1) {
      return 0x8876086c;
    }
    if ((byte)pcVar4[uVar13] == uVar11) break;
    uVar13 = (ulonglong)((int)uVar13 + 1);
    cVar10 = pcVar4[uVar13];
  }
  uVar11 = puVar9[4];
  if (0x10 < (int)uVar11) {
    return 0x8876086c;
  }
  if (3 < puVar9[3]) {
    return 0x8876086c;
  }
  if (4 < puVar9[6] - 1) {
    return 0x8876086c;
  }
  if (!bVar6) {
    return 0x8876086c;
  }
  uVar25 = puVar9[0xb];
  if (uVar25 != 0) {
    pcVar4 = (char *)*puVar19;
    uVar13 = 0;
    cVar10 = *pcVar4;
    while( true ) {
      if (cVar10 == -1) {
        return 0x8876086c;
      }
      if ((byte)pcVar4[uVar13] == uStack0000000000000040) break;
      uVar13 = (ulonglong)((int)uVar13 + 1);
      cVar10 = pcVar4[uVar13];
    }
  }
  if (!bVar26) {
    return 0x8876086c;
  }
  if (!bVar7) {
    return 0x8876086c;
  }
  if ((uVar11 != 0) && (puVar9[6] != 1)) {
    return 0x8876086c;
  }
  uVar3 = puVar9[5];
  uVar13 = FUN_1800031e0(param_1,param_2,param_3,puVar9[2],
                         CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78),uVar11,uVar3,
                         1);
  if ((int)uVar13 < 0) {
    return 0x8876086c;
  }
  if (uVar25 != 0) {
    uVar25 = uVar24;
    uVar13 = FUN_180001fc4(param_1,param_3,puVar9[2],puVar9[2],uVar24);
    if ((int)uVar13 < 0) {
      return 0x8876086c;
    }
    uVar13 = FUN_1800031e0(param_1,param_2,param_3,uVar24,CONCAT44(in_stack_ffffffffffffff7c,uVar25)
                           ,uVar11,uVar3,1);
    if ((int)uVar13 < 0) {
      return 0x8876086c;
    }
  }
  puVar15 = (uint *)0x0;
  uVar24 = puVar9[10];
  pHVar20 = *(HWND *)(puVar9 + 8);
  pHVar14 = GetDesktopWindow();
  if ((pHVar20 == pHVar14) || (pHVar20 == (HWND)0x0)) {
    pHVar20 = param_4;
  }
  *param_6 = (longlong)pHVar20;
  *(uint *)(param_6 + 1) = *puVar9;
  *(uint *)((longlong)param_6 + 0xc) = puVar9[1];
  *(uint *)((longlong)param_6 + 0x1c) = (uint)(byte)(&DAT_1800ff218)[(int)uStack0000000000000038];
  *(uint *)(param_6 + 4) = *puVar9;
  *(uint *)((longlong)param_6 + 0x24) = puVar9[1];
  *(undefined4 *)(param_6 + 6) = 1;
  *(undefined4 *)((longlong)param_6 + 0x34) = 1;
  uVar25 = 0;
  uVar11 = uVar25;
  if ((uVar2 != 0x80000000) && (uVar11 = uVar2, uVar2 == 0)) {
    uVar11 = (uint)(puVar9[10] == 0);
  }
  *(uint *)(param_6 + 8) = uVar11;
  *(uint *)((longlong)param_6 + 0x3c) = puVar9[6];
  uVar11 = 1;
  if (puVar9[3] != 0) {
    uVar11 = puVar9[3];
  }
  *(uint *)((longlong)param_6 + 0x44) = uVar11;
  *(uint *)(param_6 + 10) = puVar9[2];
  *(uint *)(param_6 + 9) = uStack0000000000000038;
  lVar23 = DAT_18010fd20;
  uVar11 = uVar25;
  if (puVar9[0xb] != 0) {
    uVar11 = puVar9[0xc];
  }
  *(uint *)((longlong)param_6 + 0x54) = uVar11;
  uVar13 = (ulonglong)param_2;
  uVar11 = 0x2a;
  if (puVar9[0xb] != 0) {
    uVar11 = uStack0000000000000040;
  }
  *(uint *)((longlong)param_6 + 0x4c) = uVar11;
  *(uint *)(param_6 + 0xb) = puVar9[4];
  *(uint *)((longlong)param_6 + 0x5c) = puVar9[5];
  if (((puVar9[2] == 0x23) && (*(int *)(lVar23 + 0x8d2) == 0)) ||
     (iVar12 = *(int *)(*(longlong *)((&DAT_1801106e0)[uVar13 * 0x4c] + 8) + 0xd2), iVar12 == 2)) {
    uVar11 = 1;
  }
  else if (iVar12 == 3) {
    uVar11 = 2;
  }
  else {
    uVar11 = 3;
    if (iVar12 != 4) {
      uVar11 = uVar25;
    }
  }
  *(uint *)(param_6 + 7) = uVar11;
  *(uint *)(param_6 + 0xc) = param_2;
  lVar21 = uVar13 * 0x260;
  *(undefined4 *)((longlong)param_6 + 100) = (&DAT_180110700)[uVar13 * 0x98];
  *(int *)(param_6 + 0xd) = (&DAT_180110700)[uVar13 * 0x98] + 1;
  *(uint *)((longlong)param_6 + 0x6c) = puVar9[0xd];
  *(byte *)(param_6 + 0xe) = (byte)puVar9[0xd] & 1;
  *(bool *)((longlong)param_6 + 0x71) = puVar9[10] != 0;
  if ((*(char *)(lVar23 + 0x881) != '\0') || (cVar10 = '\x01', *(char *)(lVar23 + 0x820) == '\0')) {
    cVar10 = '\0';
  }
  *(char *)((longlong)param_6 + 0x72) = cVar10;
  *(byte *)((longlong)param_6 + 0x73) = (byte)(*param_5 >> 0x11) & 1;
  lVar8 = DAT_18010fd20;
  if (puVar9[6] == 4) {
    return 0x80004005;
  }
  uVar11 = puVar9[0xe];
  if (uVar24 != 0) {
    if (uVar11 != 0) {
      return 0x8876086c;
    }
    if (*puVar9 == 0) {
      return 0x8876086c;
    }
    if (puVar9[1] == 0) {
      return 0x8876086c;
    }
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)(&DAT_180110878 + uVar13 * 0x4c);
    *(undefined4 *)((longlong)param_6 + 0x14) =
         *(undefined4 *)((longlong)&DAT_180110878 + lVar21 + 4);
    *(undefined4 *)(param_6 + 3) = *(undefined4 *)(&DAT_180110880 + uVar13 * 0x4c);
    *(undefined4 *)(param_6 + 5) = *(undefined4 *)(&DAT_180110878 + uVar13 * 0x4c);
    *(undefined4 *)((longlong)param_6 + 0x2c) =
         *(undefined4 *)((longlong)&DAT_180110878 + lVar21 + 4);
    return 0;
  }
  if (((*(char *)(lVar23 + 0x822) == '\0') || (*(int *)(lVar23 + 0x870) == 0)) ||
     (cVar10 = '\x01', *(int *)(lVar23 + 0x874) == 0)) {
    cVar10 = '\0';
  }
  if ((uVar11 == 0) || (cVar10 != '\0')) {
    puVar22 = &DAT_180110920;
    puVar19 = &DAT_180110928;
  }
  else {
    puVar22 = &DAT_180110910;
    puVar19 = &DAT_180110918;
  }
  if (*(uint *)(puVar19 + uVar13 * 0x4c) == 0) {
    return 0x8876086c;
  }
  puVar17 = puVar15;
  do {
    puVar1 = (uint *)(puVar22[uVar13 * 0x4c] + (longlong)puVar15 * 0x18);
    puVar18 = puVar17;
    if (((*puVar1 == *puVar9) && (puVar1[1] == puVar9[1])) &&
       (((uVar11 == 0 || (((cVar10 != '\0' || (puVar1[4] <= uVar11)) || (puVar1[4] <= uVar11 + 1))))
        && (puVar18 = puVar1, puVar17 != (uint *)0x0)))) {
      iVar12 = uVar11 - puVar17[4];
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar16 = uVar11 - puVar1[4];
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      if (iVar12 <= iVar16) {
        puVar18 = puVar17;
      }
    }
    uVar24 = (int)puVar15 + 1;
    puVar15 = (uint *)(ulonglong)uVar24;
    puVar17 = puVar18;
  } while (uVar24 < *(uint *)(puVar19 + uVar13 * 0x4c));
  if (puVar18 == (uint *)0x0) {
    return 0x8876086c;
  }
  *(uint *)(param_6 + 2) = puVar18[2];
  *(uint *)((longlong)param_6 + 0x14) = puVar18[3];
  *(uint *)(param_6 + 3) = puVar18[4];
  puVar15 = FUN_18002fac8(local_68,(uint *)(param_6 + 1),(ulonglong)param_2);
  lVar5 = *(longlong *)(puVar15 + 2);
  lVar23 = *(longlong *)(puVar15 + 4);
  param_6[4] = *(longlong *)puVar15;
  param_6[5] = lVar5;
  param_6[6] = lVar23;
  if (puVar9[0xe] != 0) {
    return 0;
  }
  if (((*(char *)(lVar8 + 0x822) != '\0') && (*(int *)(lVar8 + 0x870) != 0)) &&
     (*(int *)(lVar8 + 0x874) != 0)) {
    return 0;
  }
  *(undefined4 *)(param_6 + 5) = *(undefined4 *)(&DAT_180110860 + uVar13 * 0x4c);
  *(undefined4 *)((longlong)param_6 + 0x2c) = *(undefined4 *)((longlong)&DAT_180110860 + lVar21 + 4)
  ;
  return 0;
}

