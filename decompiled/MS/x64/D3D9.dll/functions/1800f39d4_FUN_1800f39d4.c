/*
 * FUN_1800f39d4 at 1800f39d4
 * undefined __fastcall FUN_1800f39d4(longlong * param_1, undefined8 param_2)
 * Address ranges: 1800f39d4-1800f3e77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f39d4(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar20;
  char cVar21;
  undefined8 *local_res8;
  ulonglong local_res18;
  longlong local_res20;
  ulonglong uVar18;
  ulonglong uVar19;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  uVar15 = *(uint *)((longlong)param_1 + 0x74);
  plVar1 = param_1 + 0xc;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffffffffff00);
  cVar21 = '\0';
  if (uVar15 == 0xffffffff) {
LAB_1800f3a42:
    uVar15 = *(uint *)(param_1 + 0xd);
    uVar20 = *(uint *)((longlong)param_1 + 0x6c);
    if (uVar15 == uVar20) {
      uVar17 = 0x10;
      if (uVar20 != 0) {
        uVar17 = uVar20 * 2;
      }
      puVar11 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar17 * 0x10);
      if (puVar11 == (undefined8 *)0x0) goto LAB_1800f3e3a;
      FUN_1800fa6b0(puVar11,(undefined8 *)*plVar1,
                    (ulonglong)*(uint *)((longlong)param_1 + 0x6c) << 4);
      FUN_1800f9cf0((LPVOID)*plVar1);
      *(uint *)((longlong)param_1 + 0x6c) = uVar17;
      *plVar1 = (longlong)puVar11;
    }
    uVar14 = (ulonglong)*(uint *)(param_1 + 0xd);
    lVar13 = *plVar1;
    *(undefined8 *)(lVar13 + uVar14 * 0x10) = param_2;
    *(undefined4 *)(lVar13 + 8 + uVar14 * 0x10) = 0xffffffff;
    *(undefined4 *)(lVar13 + 0xc + uVar14 * 0x10) = 0xffffffff;
    *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
    if (*(int *)((longlong)param_1 + 0x74) != -1) {
      *(uint *)(*plVar1 + 0xc + (ulonglong)*(uint *)((longlong)param_1 + 0x74) * 0x10) = uVar15;
      *(undefined4 *)(*plVar1 + 8 + (ulonglong)uVar15 * 0x10) =
           *(undefined4 *)((longlong)param_1 + 0x74);
    }
    *(uint *)((longlong)param_1 + 0x74) = uVar15;
    if ((int)param_1[0xe] == -1) {
      *(uint *)(param_1 + 0xe) = uVar15;
    }
    if (uVar15 == 0xffffffff) goto LAB_1800f3e3a;
  }
  else {
    lVar13 = *plVar1;
    if ((*(longlong *)(lVar13 + (ulonglong)uVar15 * 0x10) != 0) &&
       (uVar15 = *(uint *)(lVar13 + 0xc + (ulonglong)uVar15 * 0x10), uVar15 == 0xffffffff))
    goto LAB_1800f3a42;
    *(undefined8 *)(lVar13 + (ulonglong)uVar15 * 0x10) = param_2;
    *(uint *)((longlong)param_1 + 0x74) = uVar15;
  }
  uVar14 = 0;
  local_res20 = 0;
  local_res18 = 0;
  (**(code **)*param_1)(param_1,param_2,&local_res20,&local_res18);
  uVar20 = *(uint *)(param_1 + 0xb);
  if (uVar20 == 0) {
LAB_1800f3beb:
    puVar11 = (undefined8 *)FUN_1800f9ccc(0x10);
    if (puVar11 == (undefined8 *)0x0) goto LAB_1800f3e3a;
    *puVar11 = 0;
    puVar11[1] = 0;
    local_res8 = puVar11;
    puVar12 = (undefined8 *)thunk_FUN_1800f9ccc(0x100);
    if (puVar12 == (undefined8 *)0x0) {
      FUN_1800f9cf0((LPVOID)*puVar11);
      FUN_1800f9cf0(puVar11);
      goto LAB_1800f3e3a;
    }
    FUN_1800fa6b0(puVar12,(undefined8 *)*puVar11,(ulonglong)*(uint *)((longlong)puVar11 + 0xc) << 4)
    ;
    FUN_1800f9cf0((LPVOID)*puVar11);
    uVar20 = *(uint *)(puVar11 + 1);
    uVar16 = 0;
    *puVar11 = puVar12;
    *(undefined4 *)((longlong)puVar11 + 0xc) = 0x10;
    uVar17 = 0;
    puVar12[(ulonglong)uVar20 * 2] = param_2;
    *(uint *)(puVar12 + (ulonglong)uVar20 * 2 + 1) = uVar15;
    *(int *)(puVar11 + 1) = *(int *)(puVar11 + 1) + 1;
    param_1[2] = param_1[2] + local_res20;
    uVar15 = *(uint *)(param_1 + 0xb);
    if (uVar15 != 0) {
      lVar13 = param_1[10];
      uVar20 = uVar15;
      do {
        uVar17 = uVar20 + uVar16 >> 1;
        uVar19 = (ulonglong)uVar17;
        uVar14 = *(ulonglong *)(lVar13 + uVar19 * 0x18);
        if (uVar14 <= local_res18) {
          if (local_res18 <= uVar14) break;
          uVar16 = uVar17 + 1;
          uVar19 = (ulonglong)uVar16;
          uVar17 = uVar20;
        }
        uVar20 = uVar17;
      } while (uVar20 != uVar16);
      uVar17 = (uint)uVar19;
      if ((uVar17 != uVar15) && (*(ulonglong *)(lVar13 + uVar19 * 0x18) == local_res18)) {
        *(undefined8 **)(lVar13 + 0x10 + uVar19 * 0x18) = puVar11;
        goto LAB_1800f3cd1;
      }
    }
    FUN_1800be660(param_1 + 9,uVar17,local_res18,&local_res18,&local_res8);
  }
  else {
    lVar13 = param_1[10];
    uVar17 = uVar20;
    do {
      uVar16 = uVar17 + (int)uVar14 >> 1;
      uVar18 = (ulonglong)uVar16;
      uVar19 = *(ulonglong *)(lVar13 + uVar18 * 0x18);
      if (uVar19 <= local_res18) {
        if (local_res18 <= uVar19) break;
        uVar18 = (ulonglong)(uVar16 + 1);
        uVar14 = uVar18;
        uVar16 = uVar17;
      }
      uVar17 = uVar16;
    } while (uVar17 != (uint)uVar14);
    if ((((uint)uVar18 == uVar20) || (*(ulonglong *)(lVar13 + uVar18 * 0x18) != local_res18)) ||
       (plVar2 = (longlong *)(lVar13 + 0x10 + uVar18 * 0x18), plVar2 == (longlong *)0x0))
    goto LAB_1800f3beb;
    plVar2 = (longlong *)*plVar2;
    iVar5 = *(int *)((longlong)plVar2 + 0xc);
    if ((int)plVar2[1] == iVar5) {
      uVar20 = 0x10;
      if (iVar5 != 0) {
        uVar20 = iVar5 * 2;
      }
      puVar11 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar20 * 0x10);
      if (puVar11 == (undefined8 *)0x0) {
        cVar21 = (char)local_res8;
        goto LAB_1800f3e3a;
      }
      FUN_1800fa6b0(puVar11,(undefined8 *)*plVar2,(ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 4)
      ;
      FUN_1800f9cf0((LPVOID)*plVar2);
      *plVar2 = (longlong)puVar11;
      *(uint *)((longlong)plVar2 + 0xc) = uVar20;
    }
    uVar20 = *(uint *)(plVar2 + 1);
    lVar13 = *plVar2;
    *(undefined8 *)(lVar13 + (ulonglong)uVar20 * 0x10) = param_2;
    *(uint *)(lVar13 + 8 + (ulonglong)uVar20 * 0x10) = uVar15;
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
    param_1[2] = param_1[2] + local_res20;
  }
LAB_1800f3cd1:
  cVar21 = '\x01';
LAB_1800f3e3a:
  if (((ulonglong)param_1[2] <= (ulonglong)param_1[1]) ||
     (lVar13 = FUN_1800f37a8(plVar1), lVar13 == 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    if (cVar21 == '\0') {
      (**(code **)(*param_1 + 8))(param_1,param_2);
    }
    return;
  }
  local_res18 = 0;
  local_res8 = (undefined8 *)0x0;
  (**(code **)*param_1)(param_1,lVar13,&local_res18);
  uVar15 = *(uint *)(param_1 + 0xb);
  uVar20 = 0;
  if (uVar15 != 0) {
    lVar6 = param_1[10];
    uVar17 = uVar15;
    do {
      uVar16 = uVar17 + uVar20 >> 1;
      uVar14 = (ulonglong)uVar16;
      puVar11 = *(undefined8 **)(lVar6 + uVar14 * 0x18);
      if (puVar11 <= local_res8) {
        if (local_res8 <= puVar11) break;
        uVar20 = uVar16 + 1;
        uVar14 = (ulonglong)uVar20;
        uVar16 = uVar17;
      }
      uVar17 = uVar16;
    } while (uVar17 != uVar20);
    if ((((uint)uVar14 != uVar15) && (*(undefined8 **)(lVar6 + uVar14 * 0x18) == local_res8)) &&
       (plVar2 = (longlong *)(lVar6 + 0x10 + uVar14 * 0x18), plVar2 != (longlong *)0x0)) {
      plVar7 = (longlong *)*plVar2;
      uVar14 = 0;
      uVar15 = *(uint *)(plVar7 + 1);
      if (uVar15 != 0) {
        do {
          uVar20 = (int)uVar14 + 1;
          if (*(longlong *)(*plVar7 + uVar14 * 0x10) == lVar13) goto LAB_1800f3de6;
          uVar14 = (ulonglong)uVar20;
        } while (uVar20 < uVar15);
      }
    }
  }
  goto LAB_1800f3e2e;
LAB_1800f3de6:
  for (; uVar20 < uVar15; uVar20 = uVar20 + 1) {
    puVar3 = (undefined4 *)(*plVar7 + (ulonglong)uVar20 * 0x10);
    uVar8 = puVar3[1];
    uVar9 = puVar3[2];
    uVar10 = puVar3[3];
    puVar4 = (undefined4 *)(*plVar7 + (ulonglong)(uVar20 - 1) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar8;
    puVar4[2] = uVar9;
    puVar4[3] = uVar10;
    uVar15 = *(uint *)(plVar7 + 1);
  }
  *(uint *)(plVar7 + 1) = uVar15 - 1;
  puVar11 = (undefined8 *)*plVar2;
  if (*(int *)(puVar11 + 1) == 0) {
    if (puVar11 != (undefined8 *)0x0) {
      FUN_1800f9cf0((LPVOID)*puVar11);
      FUN_1800f9cf0(puVar11);
    }
    FUN_180056f38((longlong)(param_1 + 9),(ulonglong *)&local_res8);
  }
  param_1[2] = param_1[2] - local_res18;
LAB_1800f3e2e:
  (**(code **)(*param_1 + 8))(param_1,lVar13);
  goto LAB_1800f3e3a;
}

