/*
 * FUN_1800560f4 at 1800560f4
 * undefined __fastcall FUN_1800560f4(longlong param_1, int param_2, undefined8 param_3, ulonglong param_4, longlong * param_5, ulonglong param_6)
 * Address ranges: 1800560f4-18005638c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800560f4(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4,
                  longlong *param_5,ulonglong param_6)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar14;
  longlong *local_res8 [4];
  ulonglong uVar13;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  plVar5 = param_5;
  if ((param_5 == (longlong *)0x0) ||
     (uVar6 = (**(code **)(*param_5 + 0x40))(param_5), uVar14 = param_6, param_6 <= uVar6)) {
    FUN_180055994(param_1,param_2,(int)param_3,param_4);
    goto LAB_180056373;
  }
  uVar12 = *(uint *)(param_1 + 0x80);
  uVar6 = 0;
  if (uVar12 == 0) {
LAB_1800561a8:
    plVar7 = (longlong *)FUN_18005c7c4(0x18);
    if (plVar7 == (longlong *)0x0) {
      plVar7 = (longlong *)0x0;
    }
    else {
      *plVar7 = 0;
      uVar6 = 0;
      plVar7[1] = 0;
      uVar11 = 0;
      *(undefined4 *)(plVar7 + 2) = 0xffffffff;
      *(undefined4 *)((longlong)plVar7 + 0x14) = 0xffffffff;
      uVar12 = *(uint *)(param_1 + 0x80);
      local_res8[0] = plVar7;
      if (uVar12 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x78);
        uVar11 = uVar12;
        do {
          uVar10 = uVar11 + (int)uVar6 >> 1;
          uVar13 = (ulonglong)uVar10;
          plVar4 = *(longlong **)(lVar3 + uVar13 * 0x18);
          if (plVar4 <= plVar5) {
            if (plVar5 <= plVar4) break;
            uVar13 = (ulonglong)(uVar10 + 1);
            uVar6 = uVar13;
            uVar10 = uVar11;
          }
          uVar11 = uVar10;
        } while (uVar11 != (uint)uVar6);
        uVar11 = (uint)uVar13;
        if ((uVar11 != uVar12) && (*(longlong **)(lVar3 + uVar13 * 0x18) == plVar5)) {
          *(longlong **)(lVar3 + 0x10 + uVar13 * 0x18) = plVar7;
          goto LAB_18005625e;
        }
      }
      FUN_180046190((longlong *)(param_1 + 0x70),uVar11,plVar5,&param_5,local_res8);
      plVar7 = local_res8[0];
    }
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x78);
    uVar11 = uVar12;
    do {
      uVar10 = uVar11 + (int)uVar6 >> 1;
      uVar13 = (ulonglong)uVar10;
      plVar7 = *(longlong **)(lVar3 + uVar13 * 0x18);
      if (plVar7 <= plVar5) {
        if (plVar5 <= plVar7) break;
        uVar13 = (ulonglong)(uVar10 + 1);
        uVar6 = uVar13;
        uVar10 = uVar11;
      }
      uVar11 = uVar10;
    } while (uVar11 != (uint)uVar6);
    if ((((uint)uVar13 == uVar12) || (*(longlong **)(lVar3 + uVar13 * 0x18) != plVar5)) ||
       (puVar8 = (undefined8 *)(lVar3 + 0x10 + uVar13 * 0x18), puVar8 == (undefined8 *)0x0))
    goto LAB_1800561a8;
    plVar7 = (longlong *)*puVar8;
  }
LAB_18005625e:
  if (plVar7 != (longlong *)0x0) {
    uVar12 = *(uint *)((longlong)plVar7 + 0x14);
    if (uVar12 != 0xffffffff) {
      lVar3 = *plVar7;
      if ((*(int *)((ulonglong)uVar12 * 0x20 + 0x18 + lVar3) == 0) ||
         (uVar12 = *(uint *)((ulonglong)uVar12 * 0x20 + 0x1c + lVar3), uVar12 != 0xffffffff)) {
        lVar9 = (ulonglong)uVar12 * 0x20;
        *(int *)(lVar9 + 0x18 + lVar3) = param_2;
        *(undefined8 *)(lVar9 + *plVar7) = param_3;
        *(ulonglong *)(lVar9 + 8 + *plVar7) = param_4;
        *(ulonglong *)(lVar9 + 0x10 + *plVar7) = uVar14;
        *(uint *)((longlong)plVar7 + 0x14) = uVar12;
        goto LAB_180056373;
      }
    }
    iVar1 = (int)plVar7[1];
    iVar2 = *(int *)((longlong)plVar7 + 0xc);
    if (iVar1 == iVar2) {
      uVar14 = 0x10;
      if (iVar2 != 0) {
        uVar14 = (ulonglong)(uint)(iVar2 * 2);
      }
      puVar8 = (undefined8 *)thunk_FUN_18005c7c4(uVar14 * 0x20);
      if (puVar8 == (undefined8 *)0x0) goto LAB_180056373;
      FUN_18005e240(puVar8,(undefined8 *)*plVar7,(ulonglong)*(uint *)((longlong)plVar7 + 0xc) << 5);
      FUN_18005c7e8((LPVOID)*plVar7);
      *(int *)((longlong)plVar7 + 0xc) = (int)uVar14;
      *plVar7 = (longlong)puVar8;
      uVar14 = param_6;
    }
    lVar3 = *plVar7;
    lVar9 = (ulonglong)*(uint *)(plVar7 + 1) * 0x20;
    *(undefined8 *)(lVar9 + lVar3) = param_3;
    *(ulonglong *)(lVar9 + 8 + lVar3) = param_4;
    *(ulonglong *)(lVar9 + 0x10 + lVar3) = uVar14;
    *(int *)(lVar9 + 0x18 + lVar3) = param_2;
    *(undefined4 *)(lVar9 + 0x1c + lVar3) = 0xffffffff;
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
    if (*(int *)((longlong)plVar7 + 0x14) != -1) {
      *(int *)((ulonglong)*(uint *)((longlong)plVar7 + 0x14) * 0x20 + 0x1c + *plVar7) = iVar1;
    }
    *(int *)((longlong)plVar7 + 0x14) = iVar1;
    if ((int)plVar7[2] == -1) {
      *(int *)(plVar7 + 2) = iVar1;
    }
  }
LAB_180056373:
                    /* WARNING: Could not recover jumptable at 0x000180056386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

