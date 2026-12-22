/*
 * FUN_1800f9cb8 at 1800f9cb8
 * undefined FUN_1800f9cb8(void)
 * Address ranges: 1800f9cb8-1800fa0ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f9cb8(longlong *param_1,undefined8 param_2)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  bool bVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  ulonglong local_70;
  longlong local_68;
  longlong *local_60 [2];
  undefined8 local_50;
  uint uStack_48;
  undefined4 uStack_44;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 3);
  uVar16 = *(uint *)((longlong)param_1 + 0x74);
  bVar8 = false;
  if (uVar16 == 0xffffffff) {
LAB_1800f9d28:
    uVar16 = *(uint *)(param_1 + 0xd);
    uVar11 = *(uint *)((longlong)param_1 + 0x6c);
    if (uVar16 == uVar11) {
      uVar3 = uVar11 << 1;
      if (uVar11 == 0) {
        uVar3 = 0x10;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar3);
      lVar13 = CONCAT44(0,uVar3) << 4;
      if (SUB168(auVar5 * ZEXT816(0x10),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = thunk_FUN_1800ffaf8(lVar13);
      if (lVar13 == 0) goto LAB_1800fa0a4;
      thunk_FUN_1800013f0(lVar13,param_1[0xc],(ulonglong)*(uint *)((longlong)param_1 + 0x6c) << 4);
      thunk_FUN_1800ffb38(param_1[0xc]);
      param_1[0xc] = lVar13;
      *(uint *)((longlong)param_1 + 0x6c) = uVar3;
    }
    puVar9 = (undefined8 *)(param_1[0xc] + (ulonglong)*(uint *)(param_1 + 0xd) * 0x10);
    *puVar9 = param_2;
    puVar9[1] = 0xffffffffffffffff;
    *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
    if (*(uint *)((longlong)param_1 + 0x74) != 0xffffffff) {
      *(uint *)(param_1[0xc] + (ulonglong)*(uint *)((longlong)param_1 + 0x74) * 0x10 + 0xc) = uVar16
      ;
      *(undefined4 *)(param_1[0xc] + (ulonglong)uVar16 * 0x10 + 8) =
           *(undefined4 *)((longlong)param_1 + 0x74);
    }
    *(uint *)((longlong)param_1 + 0x74) = uVar16;
    if ((int)param_1[0xe] == -1) {
      *(uint *)(param_1 + 0xe) = uVar16;
    }
    if (uVar16 == 0xffffffff) goto LAB_1800fa0a4;
  }
  else {
    plVar17 = (longlong *)(param_1[0xc] + (ulonglong)uVar16 * 0x10);
    if ((*plVar17 != 0) && (uVar16 = *(uint *)((longlong)plVar17 + 0xc), uVar16 == 0xffffffff))
    goto LAB_1800f9d28;
    *(undefined8 *)(param_1[0xc] + (ulonglong)uVar16 * 0x10) = param_2;
    *(uint *)((longlong)param_1 + 0x74) = uVar16;
  }
  local_70 = 0;
  local_68 = 0;
  (**(code **)*param_1)(param_1,param_2,&local_68,&local_70);
  local_50 = param_2;
  uStack_48 = uVar16;
  puVar9 = (undefined8 *)FUN_1800eaff0(param_1 + 9,&local_70);
  if (puVar9 == (undefined8 *)0x0) {
    plVar17 = (longlong *)FUN_1800ffaf8(0x10);
    if (plVar17 == (longlong *)0x0) goto LAB_1800fa0a4;
    *plVar17 = 0;
    plVar17[1] = 0;
    local_60[0] = plVar17;
    lVar13 = thunk_FUN_1800ffaf8(0x100);
    if (lVar13 == 0) {
      thunk_FUN_1800ffb38(*plVar17);
      FUN_1800ffb38(plVar17,0x10);
      goto LAB_1800fa0a4;
    }
    thunk_FUN_1800013f0(lVar13,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) << 4);
    thunk_FUN_1800ffb38(*plVar17);
    *plVar17 = lVar13;
    *(undefined4 *)((longlong)plVar17 + 0xc) = 0x10;
    uVar10 = 0;
    puVar9 = (undefined8 *)(lVar13 + (ulonglong)*(uint *)(plVar17 + 1) * 0x10);
    puVar9[1] = CONCAT44(uStack_44,uStack_48);
    *puVar9 = local_50;
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    param_1[2] = param_1[2] + local_68;
    uVar16 = *(uint *)(param_1 + 0xb);
    uVar12 = 0;
    if (uVar16 != 0) {
      uVar11 = uVar16;
      do {
        uVar3 = uVar11 + (int)uVar12 >> 1;
        uVar10 = (ulonglong)uVar3;
        uVar15 = *(ulonglong *)(param_1[10] + uVar10 * 0x18);
        if (uVar15 <= local_70) {
          if (local_70 <= uVar15) break;
          uVar10 = (ulonglong)(uVar3 + 1);
          uVar12 = uVar10;
          uVar3 = uVar11;
        }
        uVar11 = uVar3;
      } while (uVar11 != (uint)uVar12);
      if (((uint)uVar10 != uVar16) &&
         (puVar1 = (ulonglong *)(param_1[10] + uVar10 * 0x18), *puVar1 == local_70)) {
        puVar1[2] = (ulonglong)plVar17;
        goto LAB_1800f9f90;
      }
    }
    FUN_1800bed08(param_1 + 9,uVar10,local_70,&local_70,local_60);
  }
  else {
    plVar17 = (longlong *)*puVar9;
    iVar2 = *(int *)((longlong)plVar17 + 0xc);
    if ((int)plVar17[1] == iVar2) {
      uVar16 = iVar2 << 1;
      if (iVar2 == 0) {
        uVar16 = 0x10;
      }
      auVar6._8_8_ = 0;
      auVar6._0_8_ = CONCAT44(0,uVar16);
      lVar13 = CONCAT44(0,uVar16) << 4;
      if (SUB168(auVar6 * ZEXT816(0x10),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = thunk_FUN_1800ffaf8(lVar13);
      if (lVar13 == 0) goto LAB_1800fa0a4;
      thunk_FUN_1800013f0(lVar13,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) << 4);
      thunk_FUN_1800ffb38(*plVar17);
      *plVar17 = lVar13;
      *(uint *)((longlong)plVar17 + 0xc) = uVar16;
    }
    puVar9 = (undefined8 *)(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x10);
    puVar9[1] = CONCAT44(uStack_44,uStack_48);
    *puVar9 = local_50;
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    param_1[2] = param_1[2] + local_68;
  }
LAB_1800f9f90:
  bVar8 = true;
LAB_1800fa0a4:
  if (((ulonglong)param_1[2] <= (ulonglong)param_1[1]) ||
     (lVar13 = FUN_1800f9ae8(param_1 + 0xc), lVar13 == 0)) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 3);
    if (!bVar8) {
      (**(code **)(*param_1 + 8))(param_1,param_2);
    }
    return;
  }
  local_70 = 0;
  local_68 = 0;
  (**(code **)*param_1)(param_1,lVar13,&local_70,&local_68);
  plVar17 = (longlong *)FUN_1800eaff0(param_1 + 9,&local_68);
  if (plVar17 != (longlong *)0x0) {
    plVar14 = (longlong *)*plVar17;
    uVar12 = 0;
    uVar16 = *(uint *)(plVar14 + 1);
    if (uVar16 != 0) {
      do {
        lVar4 = uVar12 * 0x10;
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        if (*(longlong *)(*plVar14 + lVar4) == lVar13) goto LAB_1800fa03c;
      } while (uVar11 < uVar16);
    }
  }
  goto LAB_1800fa090;
LAB_1800fa03c:
  while (uVar11 = (uint)uVar12, uVar11 < uVar16) {
    puVar9 = (undefined8 *)(*plVar14 + uVar12 * 0x10);
    uVar18 = *puVar9;
    puVar7 = (undefined8 *)(*plVar14 + (ulonglong)(uVar11 - 1) * 0x10);
    puVar7[1] = puVar9[1];
    *puVar7 = uVar18;
    uVar16 = *(uint *)(plVar14 + 1);
    uVar12 = (ulonglong)(uVar11 + 1);
  }
  *(int *)(plVar14 + 1) = (int)plVar14[1] + -1;
  puVar9 = (undefined8 *)*plVar17;
  if (*(int *)(puVar9 + 1) == 0) {
    if (puVar9 != (undefined8 *)0x0) {
      thunk_FUN_1800ffb38(*puVar9);
      FUN_1800ffb38(puVar9,0x10);
    }
    FUN_180053a10(param_1 + 9,&local_68);
  }
  param_1[2] = param_1[2] - local_70;
LAB_1800fa090:
  (**(code **)(*param_1 + 8))(param_1,lVar13);
  goto LAB_1800fa0a4;
}

