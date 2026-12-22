/*
 * FUN_18002e088 at 18002e088
 * undefined1 __fastcall FUN_18002e088(longlong * param_1, uint param_2)
 * Address ranges: 18002e088-18002e5a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18002e088(longlong *param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  bool bVar19;
  undefined1 local_res10 [8];
  
  uVar14 = (ulonglong)param_2;
  lVar15 = uVar14 * 0x260;
  bVar2 = true;
  LOCK();
  (&DAT_1801106e8)[uVar14 * 0x98] = (&DAT_1801106e8)[uVar14 * 0x98] + 1;
  lVar17 = DAT_18010fd20;
  UNLOCK();
  uVar12 = 0;
  if ((&DAT_1801106e0)[uVar14 * 0x4c] != 0) {
    return 1;
  }
  if (6 < *(uint *)(param_1 + 1)) goto LAB_18002e582;
  uVar7 = uVar12;
  do {
    if (((&DAT_1801106fc)[uVar7 * 0x98] == (&DAT_1801106fc)[uVar14 * 0x98]) &&
       (uVar11 = (&DAT_1801106e0)[uVar7 * 0x4c], (&DAT_1801106e0)[uVar7 * 0x4c] != 0)) break;
    uVar9 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar9;
    uVar11 = uVar12;
  } while (uVar9 < 0x20);
  *(undefined8 *)(&DAT_180110900 + lVar15) = *(undefined8 *)(DAT_18010fd20 + 0x85c);
  if ((ulonglong *)*param_1 != (ulonglong *)0x0) {
    uVar7 = lVar17 + 0xd0;
    bVar19 = lVar17 != 0;
    lVar17 = -lVar17;
    *(ulonglong *)*param_1 = -(ulonglong)bVar19 & uVar7;
  }
  if (uVar11 != 0) {
    uVar1 = (&DAT_180110700)[uVar14 * 0x98];
    (&DAT_1801106e0)[uVar14 * 0x4c] = uVar11;
    uVar6 = FUN_18002f7e0(uVar7,param_2,uVar1);
    if ((char)uVar6 != '\0') {
      uVar9 = *(uint *)((longlong)&DAT_180110870 + lVar15 + 4);
      uVar16 = 0x500;
      if (*(uint *)(&DAT_180110870 + uVar14 * 0x4c) < 0x501) {
        uVar16 = *(uint *)(&DAT_180110870 + uVar14 * 0x4c);
      }
      uVar18 = 0x400;
      if (uVar9 < 0x401) {
        uVar18 = uVar9;
      }
      uVar12 = (ulonglong)
               ((*(uint *)((longlong)&DAT_180110880 + lVar15 + 4) >> 3) * uVar18 * uVar16);
      *(ulonglong *)(&DAT_180110908 + lVar15) =
           -(ulonglong)(uVar12 < *(ulonglong *)(&DAT_180110900 + lVar15)) &
           *(ulonglong *)(&DAT_180110900 + lVar15) - uVar12;
      return 1;
    }
    goto LAB_18002e582;
  }
  iVar4 = (**(code **)(*DAT_18010fd18 + 0x48))(DAT_18010fd18,0,lVar17);
  uVar1 = (&DAT_1801106fc)[uVar14 * 0x98];
  if (iVar4 == 2) {
    lVar17 = FUN_1800f9ccc(0x1d1e8);
    plVar13 = (longlong *)(lVar17 + 0x17U & 0xfffffffffffffff0);
    plVar13[-1] = lVar17;
    FUN_1800a8630(plVar13,uVar1);
    plVar13[0x39ec] = 0;
    *plVar13 = (longlong)&PTR_FUN_180101708;
    plVar13[0x39ed] = 0;
    plVar13[3] = (longlong)&PTR_FUN_180100f80;
    plVar13[0x39ee] = 0;
    plVar13[4] = (longlong)&PTR_D3DPERF_SetMarker_180100f70;
    plVar13[0x3a03] = 0;
    plVar13[0x3a04] = 0;
    plVar13[0x3a2f] = 0;
    plVar13[0x3a30] = 0;
    plVar13[0x3a31] = 0;
    plVar13[0x3a32] = 0;
    *(undefined4 *)(plVar13 + 0x3a33) = 0;
    plVar13[0x3a34] = 0;
    *(undefined4 *)(plVar13 + 0x3a35) = 0xffffffff;
    *(undefined8 *)((longlong)plVar13 + 0x1d1ac) = 0;
    *(undefined8 *)((longlong)plVar13 + 0x1d1b4) = 0;
    *(undefined4 *)((longlong)plVar13 + 0x1d1bc) = 0;
    plVar13[0x3a38] = 0;
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x39ef),0,0xa0);
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x3a05),0,0x140);
    plVar13[0x3a2d] = 0;
    plVar13[0x3a2e] = 0;
  }
  else {
    lVar17 = FUN_1800f9ccc(0x1d568);
    plVar13 = (longlong *)(lVar17 + 0x17U & 0xfffffffffffffff0);
    plVar13[-1] = lVar17;
    FUN_1800a8630(plVar13,uVar1);
    plVar13[0x39ec] = 0;
    *plVar13 = (longlong)&PTR_FUN_180100f88;
    plVar13[0x39ed] = 0;
    plVar13[3] = (longlong)&PTR_FUN_180100f80;
    plVar13[4] = (longlong)&PTR_D3DPERF_SetMarker_180100f70;
    plVar13[0x3a18] = 0;
    plVar13[0x3a19] = 0;
    plVar13[0x3a1a] = 0;
    plVar13[0x3a1b] = 0;
    *(undefined4 *)(plVar13 + 0x3a1c) = 0;
    lVar17 = thunk_FUN_1800f9ccc(0xc0);
    plVar13[0x3a1d] = lVar17;
    plVar13[0x3a1e] = 8;
    plVar13[0x3a1f] = 0;
    *(undefined1 *)(plVar13 + 0x3a20) = 0;
    plVar13[0x3aa1] = 0;
    plVar13[0x3aa2] = 0;
    lVar17 = thunk_FUN_1800f9ccc(0x4800);
    plVar13[0x3aa3] = lVar17;
    plVar13[0x3aa4] = 0x100;
    plVar13[0x3aa5] = 0;
    *(undefined4 *)(plVar13 + 0x3aa6) = 0;
    plVar13[0x3aa7] = 0;
    plVar13[0x3aa8] = 0;
    plVar13[0x3aa9] = 0;
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x39ee),0,0x140);
    plVar13[0x3a16] = 0;
    plVar13[0x3a17] = 0;
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x3a21),0,0x200);
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x3a61),0,0x200);
    FUN_1800fa68c((undefined1 *)(plVar13 + 0x2021),0,0xc180);
  }
  (&DAT_1801106e0)[uVar14 * 0x4c] = plVar13;
  if (plVar13 != (longlong *)0x0) {
    iVar4 = *(int *)(DAT_18010fd20 + 0x9db);
    if (iVar4 == 0) {
      iVar10 = *(int *)(DAT_18010fd20 + 0x8d2);
      if (iVar10 == 0) {
        iVar4 = 0x2a;
      }
      else {
        if ((iVar10 != 2) && (iVar10 = iVar10 + -3, iVar10 != 0)) goto LAB_18002e446;
LAB_18002e42b:
        iVar4 = 0x16;
      }
    }
    else {
      iVar10 = iVar4 + -2;
      if (iVar10 == 0) {
        iVar4 = iVar4 + 0x13;
      }
      else {
LAB_18002e446:
        if (iVar10 == 1) goto LAB_18002e42b;
        iVar4 = 6;
      }
    }
    cVar3 = (**(code **)(*plVar13 + 0x10))(plVar13,DAT_18010fd20 + 0x800,&PTR_PTR_18010d190,iVar4);
    if (cVar3 == '\0') {
LAB_18002e562:
      (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar14 * 0x4c] + 8))();
      bVar2 = false;
    }
    else {
      uVar6 = FUN_18002f7e0(plVar13,param_2,(&DAT_180110700)[uVar14 * 0x98]);
      plVar13 = DAT_18010fd18;
      if ((char)uVar6 == '\0') {
        (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar14 * 0x4c] + 0x18))();
        goto LAB_18002e562;
      }
      uVar9 = *(uint *)((longlong)&DAT_180110870 + lVar15 + 4);
      uVar16 = 0x500;
      if (*(uint *)(&DAT_180110870 + uVar14 * 0x4c) < 0x501) {
        uVar16 = *(uint *)(&DAT_180110870 + uVar14 * 0x4c);
      }
      uVar18 = 0x400;
      if (uVar9 < 0x401) {
        uVar18 = uVar9;
      }
      uVar7 = (ulonglong)((*(uint *)((longlong)&DAT_180110880 + lVar15 + 4) >> 3) * uVar18 * uVar16)
      ;
      uVar1 = (&DAT_1801106fc)[uVar14 * 0x98];
      *(ulonglong *)(&DAT_180110908 + lVar15) =
           -(ulonglong)(uVar7 < *(ulonglong *)(&DAT_180110900 + lVar15)) &
           *(ulonglong *)(&DAT_180110900 + lVar15) - uVar7;
      uVar5 = (**(code **)(*plVar13 + 0x50))(plVar13,uVar1);
      plVar13 = DAT_18010fd18;
      uVar1 = (&DAT_1801106fc)[uVar14 * 0x98];
      *(undefined4 *)(&DAT_1801108cc + lVar15) = uVar5;
      puVar8 = (undefined4 *)(**(code **)(*plVar13 + 0x58))(plVar13,local_res10,uVar1);
      lVar17 = DAT_18010fd20;
      *(undefined4 *)(&DAT_1801108f0 + lVar15) = *puVar8;
      if (*(int *)(lVar17 + 0x9d7) == 1) {
        uVar12 = 0x18;
      }
      else if (*(int *)(lVar17 + 0x9d7) == 2) {
        uVar12 = 0x20;
      }
      (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar14 * 0x4c] + 0x118))
                ((longlong *)(&DAT_1801106e0)[uVar14 * 0x4c],uVar12);
    }
    if (bVar2) {
      return 1;
    }
  }
  (&DAT_1801106e0)[uVar14 * 0x4c] = 0;
LAB_18002e582:
  LOCK();
  (&DAT_1801106e8)[uVar14 * 0x98] = (&DAT_1801106e8)[uVar14 * 0x98] + -1;
  UNLOCK();
  return 0;
}

