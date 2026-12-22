/*
 * FUN_180023f30 at 180023f30
 * undefined FUN_180023f30(void)
 * Address ranges: 180023f30-180024257
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180023f30(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  uint *puVar15;
  undefined1 auStack_50 [16];
  
  param_2 = param_2 & 0xffffffff;
  plVar14 = &DAT_18024c930 + param_2 * 0x4c;
  FUN_180001330(&DAT_18024c938 + param_2 * 0x98);
  lVar8 = DAT_180246e40;
  if (*plVar14 != 0) {
    return 1;
  }
  if (6 < *(uint *)(param_1 + 1)) goto LAB_180024234;
  uVar12 = 0;
  do {
    if (((&DAT_18024c94c)[uVar12 * 0x98] == (&DAT_18024c94c)[param_2 * 0x98]) &&
       (lVar13 = (&DAT_18024c930)[uVar12 * 0x4c], lVar13 != 0)) goto LAB_180023fb4;
    uVar1 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar1;
  } while (uVar1 < 0x20);
  lVar13 = 0;
LAB_180023fb4:
  lVar4 = param_2 * 0x260;
  puVar15 = (uint *)((longlong)&DAT_18024cac0 + lVar4 + 4);
  *(undefined8 *)(&DAT_18024cb50 + lVar4) = *(undefined8 *)(DAT_180246e40 + 0x85c);
  if ((longlong *)*param_1 != (longlong *)0x0) {
    lVar2 = 0;
    if (lVar8 != 0) {
      lVar2 = lVar8 + 0xd0;
    }
    *(longlong *)*param_1 = lVar2;
  }
  if (lVar13 != 0) {
    uVar11 = (&DAT_18024c950)[param_2 * 0x98];
    *plVar14 = lVar13;
    uVar12 = FUN_180024fb0(1,param_2,uVar11);
    if ((uVar12 & 1) != 0) {
      uVar1 = *(uint *)(&DAT_18024cac0 + param_2 * 0x4c);
      uVar3 = *puVar15;
      if (0x500 < uVar1) {
        uVar1 = 0x500;
      }
      if (0x400 < uVar3) {
        uVar3 = 0x400;
      }
      uVar1 = (*(uint *)((longlong)&DAT_18024cad0 + lVar4 + 4) >> 3) * uVar3 * uVar1;
      lVar8 = 0;
      if ((ulonglong)uVar1 < *(ulonglong *)(&DAT_18024cb50 + lVar4)) {
        lVar8 = *(ulonglong *)(&DAT_18024cb50 + lVar4) - (ulonglong)uVar1;
      }
      *(longlong *)(&DAT_18024cb58 + lVar4) = lVar8;
      return 1;
    }
    goto LAB_180024234;
  }
  iVar5 = (**(code **)(*DAT_180246e38 + 0x48))();
  uVar11 = (&DAT_18024c94c)[param_2 * 0x98];
  if (iVar5 == 2) {
    plVar7 = (longlong *)FUN_1800901b0(uVar11);
  }
  else {
    lVar8 = FUN_1800ffaf8(0x1d568);
    uVar12 = lVar8 + 0x17U & 0xfffffffffffffff0;
    *(longlong *)(uVar12 - 8) = lVar8;
    plVar7 = (longlong *)FUN_18007dd18(uVar12,uVar11);
  }
  *plVar14 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    iVar5 = *(int *)(DAT_180246e40 + 0x9db);
    if (iVar5 == 0) {
      iVar5 = *(int *)(DAT_180246e40 + 0x8d2);
      if (iVar5 == 0) {
        uVar10 = 0x2a;
      }
      else {
        if (((iVar5 == 2) || (iVar5 == 3)) || (iVar5 == 4)) goto LAB_1800240c8;
LAB_1800240fc:
        uVar10 = 6;
      }
    }
    else if (iVar5 == 2) {
      uVar10 = 0x15;
    }
    else {
      if (iVar5 != 3) goto LAB_1800240fc;
LAB_1800240c8:
      uVar10 = 0x16;
    }
    uVar12 = (**(code **)(*plVar7 + 0x10))(plVar7,DAT_180246e40 + 0x800,&PTR_PTR_180242bb8,uVar10);
    if ((uVar12 & 0xff) == 0) {
LAB_180024200:
      (**(code **)(*(longlong *)*plVar14 + 8))();
      iVar5 = 0;
    }
    else {
      uVar12 = FUN_180024fb0(uVar12,param_2,(&DAT_18024c950)[param_2 * 0x98]);
      plVar7 = DAT_180246e38;
      if ((uVar12 & 1) == 0) {
        (**(code **)(*(longlong *)*plVar14 + 0x18))();
        goto LAB_180024200;
      }
      uVar1 = *(uint *)(&DAT_18024cac0 + param_2 * 0x4c);
      uVar3 = *puVar15;
      if (0x500 < uVar1) {
        uVar1 = 0x500;
      }
      uVar11 = (&DAT_18024c94c)[param_2 * 0x98];
      if (0x400 < uVar3) {
        uVar3 = 0x400;
      }
      uVar1 = (*(uint *)((longlong)&DAT_18024cad0 + lVar4 + 4) >> 3) * uVar3 * uVar1;
      lVar8 = 0;
      if ((ulonglong)uVar1 < *(ulonglong *)(&DAT_18024cb50 + lVar4)) {
        lVar8 = *(ulonglong *)(&DAT_18024cb50 + lVar4) - (ulonglong)uVar1;
      }
      *(longlong *)(&DAT_18024cb58 + lVar4) = lVar8;
      uVar6 = (**(code **)(*plVar7 + 0x50))(plVar7,uVar11);
      uVar11 = (&DAT_18024c94c)[param_2 * 0x98];
      *(undefined4 *)(&DAT_18024cb1c + lVar4) = uVar6;
      puVar9 = (undefined4 *)(**(code **)(*DAT_180246e38 + 0x58))(DAT_180246e38,auStack_50,uVar11);
      *(undefined4 *)(&DAT_18024cb40 + lVar4) = *puVar9;
      if (*(int *)(DAT_180246e40 + 0x9d7) == 1) {
        uVar11 = 0x18;
      }
      else {
        uVar11 = 0;
        if (*(int *)(DAT_180246e40 + 0x9d7) == 2) {
          uVar11 = 0x20;
        }
      }
      (**(code **)(*(longlong *)*plVar14 + 0x118))((longlong *)*plVar14,uVar11);
      iVar5 = 1;
    }
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  *plVar14 = 0;
LAB_180024234:
  FUN_180001320(&DAT_18024c938 + param_2 * 0x98);
  return 0;
}

