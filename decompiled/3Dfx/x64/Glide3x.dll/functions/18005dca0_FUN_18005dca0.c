/*
 * FUN_18005dca0 at 18005dca0
 * undefined __fastcall FUN_18005dca0(longlong * param_1, undefined8 param_2)
 * Address ranges: 18005dca0-18005e1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dca0(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong local_res8;
  undefined8 local_res10;
  longlong local_res18;
  
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  uVar22 = *(uint *)((longlong)param_1 + 0x74);
  plVar1 = param_1 + 0xc;
  bVar12 = false;
  if (uVar22 == 0xffffffff) {
LAB_18005dd0f:
    uVar22 = *(uint *)(param_1 + 0xd);
    uVar23 = *(uint *)((longlong)param_1 + 0x6c);
    if (uVar22 == uVar23) {
      uVar19 = 0x10;
      if (uVar23 != 0) {
        uVar19 = uVar23 * 2;
      }
      puVar13 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar19 * 0x10);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18005e1b9;
      FUN_180060130(puVar13,(undefined8 *)*plVar1,
                    (ulonglong)*(uint *)((longlong)param_1 + 0x6c) << 4);
      FUN_18005f508((LPVOID)*plVar1);
      *(uint *)((longlong)param_1 + 0x6c) = uVar19;
      *plVar1 = (longlong)puVar13;
    }
    uVar17 = (ulonglong)*(uint *)(param_1 + 0xd);
    lVar16 = *plVar1;
    *(undefined8 *)(lVar16 + uVar17 * 0x10) = param_2;
    *(undefined4 *)(lVar16 + 8 + uVar17 * 0x10) = 0xffffffff;
    *(undefined4 *)(lVar16 + 0xc + uVar17 * 0x10) = 0xffffffff;
    *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
    if (*(int *)((longlong)param_1 + 0x74) != -1) {
      *(uint *)(*plVar1 + 0xc + (ulonglong)*(uint *)((longlong)param_1 + 0x74) * 0x10) = uVar22;
      *(undefined4 *)(*plVar1 + 8 + (ulonglong)uVar22 * 0x10) =
           *(undefined4 *)((longlong)param_1 + 0x74);
    }
    *(uint *)((longlong)param_1 + 0x74) = uVar22;
    if ((int)param_1[0xe] == -1) {
      *(uint *)(param_1 + 0xe) = uVar22;
    }
    if (uVar22 == 0xffffffff) goto LAB_18005e1b9;
  }
  else {
    lVar16 = *plVar1;
    if ((*(longlong *)(lVar16 + (ulonglong)uVar22 * 0x10) != 0) &&
       (uVar22 = *(uint *)(lVar16 + 0xc + (ulonglong)uVar22 * 0x10), uVar22 == 0xffffffff))
    goto LAB_18005dd0f;
    *(undefined8 *)(lVar16 + (ulonglong)uVar22 * 0x10) = param_2;
    *(uint *)((longlong)param_1 + 0x74) = uVar22;
  }
  local_res18 = 0;
  local_res8 = 0;
  (**(code **)*param_1)(param_1,param_2,&local_res18,&local_res8);
  uVar23 = *(uint *)(param_1 + 0xb);
  uVar19 = 0;
  if (uVar23 == 0) {
LAB_18005debc:
    puVar13 = (undefined8 *)FUN_18005f4e4(0x10);
    if (puVar13 == (undefined8 *)0x0) goto LAB_18005e1b9;
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar14 = (undefined8 *)thunk_FUN_18005f4e4(0x100);
    if (puVar14 == (undefined8 *)0x0) {
      FUN_18005f508((LPVOID)*puVar13);
      FUN_18005f508(puVar13);
      goto LAB_18005e1b9;
    }
    FUN_180060130(puVar14,(undefined8 *)*puVar13,(ulonglong)*(uint *)((longlong)puVar13 + 0xc) << 4)
    ;
    FUN_18005f508((LPVOID)*puVar13);
    uVar17 = local_res8;
    uVar23 = *(uint *)(puVar13 + 1);
    *puVar13 = puVar14;
    *(undefined4 *)((longlong)puVar13 + 0xc) = 0x10;
    uVar19 = 0;
    puVar14[(ulonglong)uVar23 * 2] = param_2;
    *(uint *)(puVar14 + (ulonglong)uVar23 * 2 + 1) = uVar22;
    plVar1 = param_1 + 10;
    *(int *)(puVar13 + 1) = *(int *)(puVar13 + 1) + 1;
    param_1[2] = param_1[2] + local_res18;
    uVar22 = *(uint *)(param_1 + 0xb);
    if (uVar22 == 0) {
      uVar22 = 0;
    }
    else {
      lVar16 = *plVar1;
      do {
        uVar23 = uVar22 + uVar19 >> 1;
        uVar21 = (ulonglong)uVar23;
        uVar15 = *(ulonglong *)(lVar16 + uVar21 * 0x18);
        if (uVar15 <= local_res8) {
          if (local_res8 <= uVar15) break;
          uVar19 = uVar23 + 1;
          uVar21 = (ulonglong)uVar19;
          uVar23 = uVar22;
        }
        uVar22 = uVar23;
      } while (uVar22 != uVar19);
      uVar22 = (uint)uVar21;
      if ((uVar22 != *(uint *)(param_1 + 0xb)) &&
         (*(ulonglong *)(lVar16 + uVar21 * 0x18) == local_res8)) {
        *(undefined8 **)(lVar16 + 0x10 + uVar21 * 0x18) = puVar13;
        goto LAB_18005e059;
      }
    }
    iVar5 = *(int *)((longlong)param_1 + 0x5c);
    if (iVar5 == (int)param_1[0xb]) {
      uVar15 = (ulonglong)(uint)(iVar5 * 2);
      if (iVar5 == 0) {
        uVar15 = 0x10;
      }
      lVar16 = thunk_FUN_18005f4e4(uVar15 * 0x18);
      if (lVar16 != 0) {
        for (uVar21 = 0; (uint)uVar21 < *(uint *)(param_1 + 0xb);
            uVar21 = (ulonglong)((uint)uVar21 + 1)) {
          lVar6 = *plVar1;
          puVar14 = (undefined8 *)(lVar6 + uVar21 * 0x18);
          uVar11 = puVar14[1];
          puVar2 = (undefined8 *)(lVar16 + uVar21 * 0x18);
          *puVar2 = *puVar14;
          puVar2[1] = uVar11;
          *(undefined8 *)(lVar16 + 0x10 + uVar21 * 0x18) =
               *(undefined8 *)(lVar6 + 0x10 + uVar21 * 0x18);
        }
        FUN_18005f508((LPVOID)param_1[9]);
        param_1[9] = lVar16;
        *plVar1 = lVar16;
        *(int *)((longlong)param_1 + 0x5c) = (int)uVar15;
      }
    }
    uVar23 = *(uint *)(param_1 + 0xb);
    uVar15 = (ulonglong)uVar23;
    if (*(uint *)((longlong)param_1 + 0x5c) != uVar23) {
      while (uVar22 < uVar23) {
        lVar16 = *plVar1;
        uVar23 = (int)uVar15 - 1;
        uVar21 = (ulonglong)uVar23;
        puVar14 = (undefined8 *)(lVar16 + uVar21 * 0x18);
        uVar11 = puVar14[1];
        puVar2 = (undefined8 *)(lVar16 + uVar15 * 0x18);
        *puVar2 = *puVar14;
        puVar2[1] = uVar11;
        *(undefined8 *)(lVar16 + 0x10 + uVar15 * 0x18) =
             *(undefined8 *)(lVar16 + 0x10 + uVar21 * 0x18);
        uVar15 = uVar21;
      }
      *(int *)(param_1 + 0xb) = (int)param_1[0xb] + 1;
      uVar15 = (ulonglong)uVar22;
      *(ulonglong *)(*plVar1 + 8 + uVar15 * 0x18) = local_res8;
      *(undefined8 **)(*plVar1 + 0x10 + uVar15 * 0x18) = puVar13;
      *(ulonglong *)(*plVar1 + uVar15 * 0x18) = uVar17;
    }
  }
  else {
    lVar16 = param_1[10];
    uVar20 = uVar23;
    do {
      uVar18 = uVar20 + uVar19 >> 1;
      uVar15 = (ulonglong)uVar18;
      uVar17 = *(ulonglong *)(lVar16 + uVar15 * 0x18);
      if (uVar17 <= local_res8) {
        if (local_res8 <= uVar17) break;
        uVar19 = uVar18 + 1;
        uVar15 = (ulonglong)uVar19;
        uVar18 = uVar20;
      }
      uVar20 = uVar18;
    } while (uVar20 != uVar19);
    if ((((uint)uVar15 == uVar23) || (*(ulonglong *)(lVar16 + uVar15 * 0x18) != local_res8)) ||
       (plVar1 = (longlong *)(lVar16 + 0x10 + uVar15 * 0x18), plVar1 == (longlong *)0x0))
    goto LAB_18005debc;
    plVar1 = (longlong *)*plVar1;
    iVar5 = *(int *)((longlong)plVar1 + 0xc);
    if ((int)plVar1[1] == iVar5) {
      uVar23 = 0x10;
      if (iVar5 != 0) {
        uVar23 = iVar5 * 2;
      }
      puVar13 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar23 * 0x10);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18005e1b9;
      FUN_180060130(puVar13,(undefined8 *)*plVar1,(ulonglong)*(uint *)((longlong)plVar1 + 0xc) << 4)
      ;
      FUN_18005f508((LPVOID)*plVar1);
      *(uint *)((longlong)plVar1 + 0xc) = uVar23;
      *plVar1 = (longlong)puVar13;
      param_2 = local_res10;
    }
    uVar23 = *(uint *)(plVar1 + 1);
    lVar16 = *plVar1;
    *(undefined8 *)(lVar16 + (ulonglong)uVar23 * 0x10) = param_2;
    *(uint *)(lVar16 + 8 + (ulonglong)uVar23 * 0x10) = uVar22;
    *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    param_1[2] = param_1[2] + local_res18;
  }
LAB_18005e059:
  bVar12 = true;
LAB_18005e1b9:
  if (((ulonglong)param_1[2] <= (ulonglong)param_1[1]) ||
     (lVar16 = FUN_18005da74(param_1 + 0xc), lVar16 == 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    if (!bVar12) {
      (**(code **)(*param_1 + 8))(param_1,local_res10);
    }
    return;
  }
  local_res18 = 0;
  local_res8 = 0;
  (**(code **)*param_1)(param_1,lVar16,&local_res18);
  uVar22 = *(uint *)(param_1 + 0xb);
  uVar23 = 0;
  if (uVar22 != 0) {
    lVar6 = param_1[10];
    uVar19 = uVar22;
    do {
      uVar20 = uVar19 + uVar23 >> 1;
      uVar15 = (ulonglong)uVar20;
      uVar17 = *(ulonglong *)(lVar6 + uVar15 * 0x18);
      if (uVar17 <= local_res8) {
        if (local_res8 <= uVar17) break;
        uVar23 = uVar20 + 1;
        uVar15 = (ulonglong)uVar23;
        uVar20 = uVar19;
      }
      uVar19 = uVar20;
    } while (uVar19 != uVar23);
    if ((((uint)uVar15 != uVar22) && (*(ulonglong *)(lVar6 + uVar15 * 0x18) == local_res8)) &&
       (plVar1 = (longlong *)(lVar6 + 0x10 + uVar15 * 0x18), plVar1 != (longlong *)0x0)) {
      plVar7 = (longlong *)*plVar1;
      uVar17 = 0;
      uVar22 = *(uint *)(plVar7 + 1);
      if (uVar22 != 0) {
        do {
          uVar23 = (int)uVar17 + 1;
          if (*(longlong *)(*plVar7 + uVar17 * 0x10) == lVar16) goto LAB_18005e165;
          uVar17 = (ulonglong)uVar23;
        } while (uVar23 < uVar22);
      }
    }
  }
  goto LAB_18005e1ad;
LAB_18005e165:
  for (; uVar23 < uVar22; uVar23 = uVar23 + 1) {
    puVar3 = (undefined4 *)(*plVar7 + (ulonglong)uVar23 * 0x10);
    uVar8 = puVar3[1];
    uVar9 = puVar3[2];
    uVar10 = puVar3[3];
    puVar4 = (undefined4 *)(*plVar7 + (ulonglong)(uVar23 - 1) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar8;
    puVar4[2] = uVar9;
    puVar4[3] = uVar10;
    uVar22 = *(uint *)(plVar7 + 1);
  }
  *(uint *)(plVar7 + 1) = uVar22 - 1;
  puVar13 = (undefined8 *)*plVar1;
  if (*(int *)(puVar13 + 1) == 0) {
    if (puVar13 != (undefined8 *)0x0) {
      FUN_18005f508((LPVOID)*puVar13);
      FUN_18005f508(puVar13);
    }
    FUN_1800599e4((longlong)(param_1 + 9),&local_res8);
  }
  param_1[2] = param_1[2] - local_res18;
LAB_18005e1ad:
  (**(code **)(*param_1 + 8))(param_1,lVar16);
  goto LAB_18005e1b9;
}

