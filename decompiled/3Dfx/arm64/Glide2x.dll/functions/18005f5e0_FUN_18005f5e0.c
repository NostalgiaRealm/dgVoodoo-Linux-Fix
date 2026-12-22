/*
 * FUN_18005f5e0 at 18005f5e0
 * undefined __cdecl FUN_18005f5e0(longlong * param_1, undefined8 param_2)
 * Address ranges: 18005f5e0-18005fa17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f5e0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  SIZE_T SVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 *local_60 [2];
  undefined8 local_50;
  uint uStack_48;
  undefined4 uStack_44;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  uVar16 = *(uint *)((longlong)param_1 + 0x74);
  bVar6 = false;
  if (uVar16 == 0xffffffff) {
LAB_18005f650:
    uVar16 = *(uint *)(param_1 + 0xd);
    uVar11 = *(uint *)((longlong)param_1 + 0x6c);
    if (uVar16 == uVar11) {
      uVar13 = uVar11 << 1;
      if (uVar11 == 0) {
        uVar13 = 0x10;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar13);
      SVar14 = CONCAT44(0,uVar13) << 4;
      if (SUB168(auVar4 * ZEXT816(0x10),8) != 0) {
        SVar14 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_18005fc60(SVar14);
      if (puVar8 == (undefined8 *)0x0) goto LAB_18005f9cc;
      thunk_FUN_180001270(puVar8,(undefined8 *)param_1[0xc],
                          (ulonglong)*(uint *)((longlong)param_1 + 0x6c) << 4);
      thunk_FUN_18005fca0((LPVOID)param_1[0xc]);
      param_1[0xc] = (longlong)puVar8;
      *(uint *)((longlong)param_1 + 0x6c) = uVar13;
    }
    puVar8 = (undefined8 *)(param_1[0xc] + (ulonglong)*(uint *)(param_1 + 0xd) * 0x10);
    *puVar8 = param_2;
    puVar8[1] = 0xffffffffffffffff;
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
    if (uVar16 == 0xffffffff) goto LAB_18005f9cc;
  }
  else {
    plVar17 = (longlong *)(param_1[0xc] + (ulonglong)uVar16 * 0x10);
    if ((*plVar17 != 0) && (uVar16 = *(uint *)((longlong)plVar17 + 0xc), uVar16 == 0xffffffff))
    goto LAB_18005f650;
    *(undefined8 *)(param_1[0xc] + (ulonglong)uVar16 * 0x10) = param_2;
    *(uint *)((longlong)param_1 + 0x74) = uVar16;
  }
  local_70 = 0;
  local_68 = 0;
  (**(code **)*param_1)(param_1,param_2,&local_68,&local_70);
  local_50 = param_2;
  uStack_48 = uVar16;
  puVar7 = FUN_18005b670((longlong)(param_1 + 9),&local_70);
  if (puVar7 == (ulonglong *)0x0) {
    puVar8 = (undefined8 *)FUN_18005fc60(0x10);
    if (puVar8 == (undefined8 *)0x0) goto LAB_18005f9cc;
    *puVar8 = 0;
    puVar8[1] = 0;
    local_60[0] = puVar8;
    puVar9 = (undefined8 *)thunk_FUN_18005fc60(0x100);
    if (puVar9 == (undefined8 *)0x0) {
      thunk_FUN_18005fca0((undefined8 *)*puVar8);
      FUN_18005fca0(puVar8);
      goto LAB_18005f9cc;
    }
    thunk_FUN_180001270(puVar9,(undefined8 *)*puVar8,
                        (ulonglong)*(uint *)((longlong)puVar8 + 0xc) << 4);
    thunk_FUN_18005fca0((LPVOID)*puVar8);
    uVar16 = *(uint *)(puVar8 + 1);
    *puVar8 = puVar9;
    *(undefined4 *)((longlong)puVar8 + 0xc) = 0x10;
    uVar12 = 0;
    (puVar9 + (ulonglong)uVar16 * 2)[1] = CONCAT44(uStack_44,uStack_48);
    puVar9[(ulonglong)uVar16 * 2] = local_50;
    *(int *)(puVar8 + 1) = *(int *)(puVar8 + 1) + 1;
    param_1[2] = param_1[2] + local_68;
    uVar11 = *(uint *)(param_1 + 0xb);
    uVar16 = 0;
    if (uVar11 != 0) {
      uVar13 = uVar11;
      do {
        uVar2 = uVar13 + uVar16 >> 1;
        uVar12 = (ulonglong)uVar2;
        uVar15 = *(ulonglong *)(param_1[10] + uVar12 * 0x18);
        if (uVar15 <= local_70) {
          if (local_70 <= uVar15) break;
          uVar16 = uVar2 + 1;
          uVar12 = (ulonglong)uVar16;
          uVar2 = uVar13;
        }
        uVar13 = uVar2;
      } while (uVar13 != uVar16);
      if (((uint)uVar12 != uVar11) &&
         (puVar7 = (ulonglong *)(param_1[10] + uVar12 * 0x18), *puVar7 == local_70)) {
        puVar7[2] = (ulonglong)puVar8;
        goto LAB_18005f8b8;
      }
    }
    FUN_18005fa18(param_1 + 9,(uint)uVar12,local_70,&local_70,local_60);
  }
  else {
    plVar17 = (longlong *)*puVar7;
    iVar1 = *(int *)((longlong)plVar17 + 0xc);
    if ((int)plVar17[1] == iVar1) {
      uVar16 = iVar1 << 1;
      if (iVar1 == 0) {
        uVar16 = 0x10;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar16);
      SVar14 = CONCAT44(0,uVar16) << 4;
      if (SUB168(auVar5 * ZEXT816(0x10),8) != 0) {
        SVar14 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_18005fc60(SVar14);
      if (puVar8 == (undefined8 *)0x0) goto LAB_18005f9cc;
      thunk_FUN_180001270(puVar8,(undefined8 *)*plVar17,
                          (ulonglong)*(uint *)((longlong)plVar17 + 0xc) << 4);
      thunk_FUN_18005fca0((LPVOID)*plVar17);
      *plVar17 = (longlong)puVar8;
      *(uint *)((longlong)plVar17 + 0xc) = uVar16;
    }
    puVar8 = (undefined8 *)(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x10);
    puVar8[1] = CONCAT44(uStack_44,uStack_48);
    *puVar8 = local_50;
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    param_1[2] = param_1[2] + local_68;
  }
LAB_18005f8b8:
  bVar6 = true;
LAB_18005f9cc:
  if (((ulonglong)param_1[2] <= (ulonglong)param_1[1]) ||
     (lVar10 = FUN_18005f500(param_1 + 0xc), lVar10 == 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    if (!bVar6) {
      (**(code **)(*param_1 + 8))(param_1,param_2);
    }
    return;
  }
  local_70 = 0;
  local_68 = 0;
  (**(code **)*param_1)(param_1,lVar10,&local_70,&local_68);
  puVar7 = FUN_18005b670((longlong)(param_1 + 9),&local_68);
  if (puVar7 != (ulonglong *)0x0) {
    plVar17 = (longlong *)*puVar7;
    uVar12 = 0;
    uVar16 = *(uint *)(plVar17 + 1);
    if (uVar16 != 0) {
      do {
        lVar3 = uVar12 * 0x10;
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        if (*(longlong *)(*plVar17 + lVar3) == lVar10) goto LAB_18005f964;
      } while (uVar11 < uVar16);
    }
  }
  goto LAB_18005f9b8;
LAB_18005f964:
  while (uVar11 = (uint)uVar12, uVar11 < uVar16) {
    puVar8 = (undefined8 *)(*plVar17 + uVar12 * 0x10);
    uVar18 = *puVar8;
    puVar9 = (undefined8 *)(*plVar17 + (ulonglong)(uVar11 - 1) * 0x10);
    puVar9[1] = puVar8[1];
    *puVar9 = uVar18;
    uVar16 = *(uint *)(plVar17 + 1);
    uVar12 = (ulonglong)(uVar11 + 1);
  }
  *(int *)(plVar17 + 1) = (int)plVar17[1] + -1;
  puVar8 = (undefined8 *)*puVar7;
  if (*(int *)(puVar8 + 1) == 0) {
    if (puVar8 != (undefined8 *)0x0) {
      thunk_FUN_18005fca0((LPVOID)*puVar8);
      FUN_18005fca0(puVar8);
    }
    FUN_18005b6e8((longlong)(param_1 + 9),&local_68);
  }
  param_1[2] = param_1[2] - local_70;
LAB_18005f9b8:
  (**(code **)(*param_1 + 8))(param_1,lVar10);
  goto LAB_18005f9cc;
}

