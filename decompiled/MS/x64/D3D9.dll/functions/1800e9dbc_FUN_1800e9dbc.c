/*
 * FUN_1800e9dbc at 1800e9dbc
 * undefined __fastcall FUN_1800e9dbc(longlong param_1, int param_2, undefined8 param_3, ulonglong param_4, longlong * param_5, ulonglong param_6)
 * Address ranges: 1800e9dbc-1800ea058
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e9dbc(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4,
                  longlong *param_5,ulonglong param_6)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auVar5 [16];
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong *local_res8 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  plVar6 = param_5;
  if ((param_5 == (longlong *)0x0) ||
     (uVar10 = (**(code **)(*param_5 + 0x40))(param_5), param_6 <= uVar10)) {
    FUN_1800e9650(param_1,param_2,(int)param_3,param_4);
    goto LAB_1800ea03f;
  }
  uVar15 = *(uint *)(param_1 + 0x80);
  uVar17 = 0;
  if (uVar15 == 0) {
LAB_1800e9e71:
    plVar11 = (longlong *)FUN_1800fc3ac(0x18);
    if (plVar11 == (longlong *)0x0) goto LAB_1800ea03f;
    *plVar11 = 0;
    plVar11[1] = 0;
    *(undefined4 *)(plVar11 + 2) = 0xffffffff;
    *(undefined4 *)((longlong)plVar11 + 0x14) = 0xffffffff;
    uVar15 = *(uint *)(param_1 + 0x80);
    local_res8[0] = plVar11;
    if (uVar15 != 0) {
      lVar3 = *(longlong *)(param_1 + 0x78);
      uVar16 = uVar15;
      do {
        uVar9 = uVar16 + uVar17 >> 1;
        uVar10 = (ulonglong)uVar9;
        plVar4 = *(longlong **)(lVar3 + (ulonglong)uVar9 * 0x18);
        if (plVar4 <= plVar6) {
          if (plVar6 <= plVar4) break;
          uVar17 = uVar9 + 1;
          uVar10 = (ulonglong)uVar17;
          uVar9 = uVar16;
        }
        uVar16 = uVar9;
      } while (uVar16 != uVar17);
      uVar17 = (uint)uVar10;
      if ((uVar17 != uVar15) && (*(longlong **)(lVar3 + uVar10 * 0x18) == plVar6)) {
        *(longlong **)(lVar3 + 0x10 + uVar10 * 0x18) = plVar11;
        goto LAB_1800e9f22;
      }
    }
    FUN_1800bffe4((longlong *)(param_1 + 0x70),uVar17,plVar6,&param_5,local_res8);
    plVar11 = local_res8[0];
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x78);
    uVar9 = uVar15;
    uVar16 = uVar17;
    do {
      uVar8 = uVar9 + uVar16 >> 1;
      plVar11 = *(longlong **)(lVar3 + (ulonglong)uVar8 * 0x18);
      uVar7 = uVar8;
      if (plVar11 <= plVar6) {
        if (plVar6 <= plVar11) break;
        uVar16 = uVar8 + 1;
        uVar7 = uVar9;
        uVar8 = uVar16;
      }
      uVar9 = uVar7;
    } while (uVar9 != uVar16);
    if (((uVar8 == uVar15) || (*(longlong **)(lVar3 + (ulonglong)uVar8 * 0x18) != plVar6)) ||
       (puVar13 = (undefined8 *)(lVar3 + 0x10 + (ulonglong)uVar8 * 0x18),
       puVar13 == (undefined8 *)0x0)) goto LAB_1800e9e71;
    plVar11 = (longlong *)*puVar13;
  }
LAB_1800e9f22:
  if (plVar11 != (longlong *)0x0) {
    uVar15 = *(uint *)((longlong)plVar11 + 0x14);
    if (uVar15 != 0xffffffff) {
      lVar3 = *plVar11;
      if ((*(int *)((ulonglong)uVar15 * 0x20 + 0x18 + lVar3) == 0) ||
         (uVar15 = *(uint *)((ulonglong)uVar15 * 0x20 + 0x1c + lVar3), uVar15 != 0xffffffff)) {
        lVar14 = (ulonglong)uVar15 * 0x20;
        *(int *)(lVar14 + 0x18 + lVar3) = param_2;
        *(undefined8 *)(lVar14 + *plVar11) = param_3;
        *(ulonglong *)(lVar14 + 8 + *plVar11) = param_4;
        *(ulonglong *)(lVar14 + 0x10 + *plVar11) = param_6;
        *(uint *)((longlong)plVar11 + 0x14) = uVar15;
        goto LAB_1800ea03f;
      }
    }
    iVar1 = (int)plVar11[1];
    iVar2 = *(int *)((longlong)plVar11 + 0xc);
    if (iVar1 == iVar2) {
      uVar10 = 0x10;
      if (iVar2 != 0) {
        uVar10 = (ulonglong)(uint)(iVar2 * 2);
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar10;
      uVar12 = SUB168(ZEXT816(0x20) * auVar5,0);
      if (SUB168(ZEXT816(0x20) * auVar5,8) != 0) {
        uVar12 = 0xffffffffffffffff;
      }
      puVar13 = (undefined8 *)thunk_FUN_1800fc3ac(uVar12);
      if (puVar13 == (undefined8 *)0x0) goto LAB_1800ea03f;
      FUN_1800fc5a0(puVar13,(undefined8 *)*plVar11,
                    (ulonglong)*(uint *)((longlong)plVar11 + 0xc) << 5);
      FUN_1800fc3d0((LPVOID)*plVar11);
      *plVar11 = (longlong)puVar13;
      *(int *)((longlong)plVar11 + 0xc) = (int)uVar10;
    }
    lVar3 = *plVar11;
    lVar14 = (ulonglong)*(uint *)(plVar11 + 1) * 0x20;
    *(undefined8 *)(lVar14 + lVar3) = param_3;
    *(ulonglong *)(lVar14 + 8 + lVar3) = param_4;
    *(ulonglong *)(lVar14 + 0x10 + lVar3) = param_6;
    *(int *)(lVar14 + 0x18 + lVar3) = param_2;
    *(undefined4 *)(lVar14 + 0x1c + lVar3) = 0xffffffff;
    *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
    if (*(int *)((longlong)plVar11 + 0x14) != -1) {
      *(int *)((ulonglong)*(uint *)((longlong)plVar11 + 0x14) * 0x20 + 0x1c + *plVar11) = iVar1;
    }
    *(int *)((longlong)plVar11 + 0x14) = iVar1;
    if ((int)plVar11[2] == -1) {
      *(int *)(plVar11 + 2) = iVar1;
    }
  }
LAB_1800ea03f:
                    /* WARNING: Could not recover jumptable at 0x0001800ea052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

