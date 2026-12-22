/*
 * FUN_1800be148 at 1800be148
 * undefined __fastcall FUN_1800be148(longlong * param_1, ulonglong * param_2)
 * Address ranges: 1800be148-1800be3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800be148(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  longlong *local_res8;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar15 = *(uint *)(param_1 + 2);
  uVar16 = 0;
  plVar14 = (longlong *)&DAT_00000010;
  if (uVar15 == 0) {
LAB_1800be1ca:
    plVar7 = plVar14;
    plVar5 = (longlong *)FUN_1800f9ccc(0x10);
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      *plVar5 = 0;
      plVar5[1] = 0;
      uVar9 = 0;
      uVar15 = *(uint *)(param_1 + 2);
      uVar11 = 0;
      uVar16 = param_2[0x46];
      local_res8 = plVar5;
      if (uVar15 != 0) {
        lVar2 = param_1[1];
        uVar11 = uVar15;
        do {
          uVar10 = uVar11 + uVar9 >> 1;
          uVar13 = (ulonglong)uVar10;
          uVar1 = *(ulonglong *)(lVar2 + uVar13 * 0x18);
          if (uVar1 <= uVar16) {
            if (uVar16 <= uVar1) break;
            uVar9 = uVar10 + 1;
            uVar13 = (ulonglong)uVar9;
            uVar10 = uVar11;
          }
          uVar11 = uVar10;
        } while (uVar11 != uVar9);
        uVar11 = (uint)uVar13;
        if ((uVar11 != uVar15) &&
           (plVar7 = (longlong *)(uVar13 * 3), *(ulonglong *)(lVar2 + uVar13 * 0x18) == uVar16)) {
          *(longlong **)(lVar2 + 0x10 + uVar13 * 0x18) = plVar5;
          goto LAB_1800be26c;
        }
      }
      plVar7 = param_1;
      FUN_1800be660(param_1,uVar11,uVar16,param_2 + 0x46,&local_res8);
      plVar5 = local_res8;
    }
  }
  else {
    uVar1 = param_2[0x46];
    lVar2 = param_1[1];
    uVar11 = uVar15;
    do {
      uVar9 = uVar11 + (int)uVar16 >> 1;
      uVar12 = (ulonglong)uVar9;
      uVar13 = *(ulonglong *)(lVar2 + uVar12 * 0x18);
      if (uVar13 <= uVar1) {
        if (uVar1 <= uVar13) break;
        uVar12 = (ulonglong)(uVar9 + 1);
        uVar16 = uVar12;
        uVar9 = uVar11;
      }
      uVar11 = uVar9;
    } while (uVar11 != (uint)uVar16);
    if ((((uint)uVar12 == uVar15) ||
        (plVar7 = (longlong *)(uVar12 * 3), *(ulonglong *)(lVar2 + uVar12 * 0x18) != uVar1)) ||
       (puVar6 = (undefined8 *)(lVar2 + 0x10 + uVar12 * 0x18), puVar6 == (undefined8 *)0x0))
    goto LAB_1800be1ca;
    plVar5 = (longlong *)*puVar6;
  }
LAB_1800be26c:
  if (plVar5 != (longlong *)0x0) {
    iVar17 = *(int *)((longlong)plVar5 + 0xc);
    if ((int)plVar5[1] == iVar17) {
      if (iVar17 != 0) {
        plVar14 = (longlong *)(ulonglong)(uint)(iVar17 * 2);
      }
      iVar17 = (int)plVar14;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = plVar14;
      puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x238) * auVar3,0));
      if (puVar6 != (undefined8 *)0x0) {
        puVar8 = puVar6;
        if (iVar17 != 0) {
          do {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            *(undefined4 *)((longlong)puVar8 + 0x224) = 0;
            puVar8[0x45] = 0;
            puVar8[0x46] = 0;
            puVar8 = puVar8 + 0x47;
            plVar14 = (longlong *)((longlong)plVar14 + -1);
          } while (plVar14 != (longlong *)0x0);
        }
        FUN_1800fa6b0(puVar6,(undefined8 *)*plVar5,
                      (ulonglong)*(uint *)((longlong)plVar5 + 0xc) * 0x238);
        FUN_1800f9cf0((LPVOID)*plVar5);
        *plVar5 = (longlong)puVar6;
        *(int *)((longlong)plVar5 + 0xc) = iVar17;
        goto LAB_1800be31a;
      }
      bVar4 = true;
    }
    else {
LAB_1800be31a:
      FUN_1800fa6b0((undefined8 *)((ulonglong)*(uint *)(plVar5 + 1) * 0x238 + *plVar5),param_2,0x238
                   );
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      bVar4 = false;
    }
    plVar7 = (longlong *)param_2[1];
    (**(code **)(*plVar7 + 8))(plVar7,0);
    if (!bVar4) goto LAB_1800be34f;
  }
  FUN_1800bddcc(plVar7,(longlong)param_2);
LAB_1800be34f:
  uVar11 = *(uint *)(param_1 + 6);
  uVar15 = 0;
  if (uVar11 != 0) {
    uVar16 = *param_2;
    do {
      uVar9 = uVar11 + uVar15 >> 1;
      uVar1 = *(ulonglong *)(param_1[5] + (ulonglong)uVar9 * 0x248);
      uVar10 = uVar9;
      if (uVar1 <= uVar16) {
        if (uVar16 <= uVar1) break;
        uVar15 = uVar9 + 1;
        uVar10 = uVar11;
        uVar9 = uVar15;
      }
      uVar11 = uVar10;
    } while (uVar11 != uVar15);
    if ((uVar9 != *(uint *)(param_1 + 6)) &&
       (*(ulonglong *)((ulonglong)uVar9 * 0x248 + param_1[5]) == uVar16)) {
      while( true ) {
        uVar15 = uVar9 + 1;
        if (*(uint *)(param_1 + 6) <= uVar15) break;
        FUN_1800fa6b0((undefined8 *)((ulonglong)uVar9 * 0x248 + param_1[5]),
                      (undefined8 *)((ulonglong)uVar15 * 0x248 + param_1[5]),0x248);
        uVar9 = uVar15;
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
    }
  }
  return;
}

