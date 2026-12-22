/*
 * FUN_18001b4fc at 18001b4fc
 * undefined __fastcall FUN_18001b4fc(longlong param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 * param_5, uint param_6)
 * Address ranges: 18001b4fc-18001b954
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b4fc(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                  undefined4 *param_5,uint param_6)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  HANDLE hEvent;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined1 uVar15;
  undefined8 *puVar16;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  
  FUN_1800187f4(param_1 + 0x3668);
  *(undefined4 *)(param_1 + 0x4714) = param_2;
  uVar5 = FUN_18001aaa0(param_1 + 0x42a0);
  lVar2 = *(longlong *)(param_1 + 0x3340);
  iVar14 = uVar5 * param_4;
  uVar11 = iVar14 + 4;
  FUN_18005e620((int *)(lVar2 + 0x12c0));
  cVar1 = *(char *)(lVar2 + 0x1500);
  if ((cVar1 == '\0') || (0x3eff < uVar11)) {
    uVar15 = 0;
    local_58 = 0;
    local_68 = (undefined4 *)0x0;
    uStack_60 = 0;
    if ((cVar1 != '\0') &&
       (bVar4 = FUN_1800541cc((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3340) + 0x1830),uVar11,
                              (longlong *)&local_68), bVar4)) {
      uVar11 = 0;
      puVar13 = local_68;
      if (param_4 != 0) {
        do {
          uVar9 = FUN_18001aa28(param_1 + 0x42a0,(longlong)param_5,puVar13);
          uVar11 = uVar11 + 1;
          param_5 = (undefined4 *)((longlong)param_5 + (ulonglong)param_6);
          puVar13 = puVar13 + uVar9;
        } while (uVar11 < param_4);
      }
      uVar15 = 1;
      param_5 = local_68;
      param_6 = uVar5;
    }
    puVar13 = local_68;
    lVar2 = *(longlong *)(param_1 + 0x3340);
    piVar8 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar6 = (undefined8 *)FUN_18005e640((longlong)piVar8,0x38);
      if (puVar6 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar6[1] = 0x38;
        puVar6[2] = param_1;
        *(undefined4 *)(puVar6 + 3) = param_3;
        *(uint *)((longlong)puVar6 + 0x1c) = param_4;
        puVar6[4] = param_5;
        *(uint *)(puVar6 + 5) = param_6;
        *(undefined1 *)((longlong)puVar6 + 0x2c) = uVar15;
        *(undefined4 *)(puVar6 + 6) = param_2;
        *(undefined4 **)((longlong)puVar6 + 0x34) = puVar13;
        puVar10 = (undefined8 *)((longlong)puVar6 + 0x4fU & 0xfffffffffffffff8);
        *(undefined8 *)((longlong)puVar6 + 0x3c) = uStack_60;
        *(undefined4 *)((longlong)puVar6 + 0x44) = local_58;
        *puVar10 = 0;
        *puVar6 = FUN_18001b990;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar10;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_18005e770(piVar8);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
          goto LAB_18001b6ca;
        }
        goto LAB_18001b93f;
      }
      FUN_18005e770(piVar8);
      Sleep(100);
      FUN_18005e620(piVar8);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(undefined4 *)(plVar3 + 1) = param_3;
    *(uint *)((longlong)plVar3 + 0xc) = param_4;
    plVar3[2] = (longlong)param_5;
    *(uint *)(plVar3 + 3) = param_6;
    *(undefined1 *)((longlong)plVar3 + 0x1c) = uVar15;
    *(undefined4 *)(plVar3 + 4) = param_2;
    *(undefined4 **)((longlong)plVar3 + 0x24) = puVar13;
    *(undefined8 *)((longlong)plVar3 + 0x2c) = uStack_60;
    *(undefined4 *)((longlong)plVar3 + 0x34) = local_58;
    FUN_18001b990(plVar3);
    goto LAB_18001b93f;
  }
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar8 = (int *)(lVar2 + 0x12c0);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18001b6f7:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    uVar7 = (ulonglong)(uVar11 != 0);
    plVar3[uVar7] = param_1;
    *(undefined4 *)(plVar3 + uVar7 + 1) = param_3;
    *(uint *)((longlong)plVar3 + uVar7 * 8 + 0xc) = param_4;
    *(uint *)(plVar3 + uVar7 + 2) = uVar5;
    *(undefined4 *)((longlong)plVar3 + uVar7 * 8 + 0x14) = param_2;
    if (uVar11 != 0) {
      uVar11 = 0;
      plVar12 = plVar3 + uVar7 + 3;
      *plVar3 = (longlong)plVar12;
      if (param_4 != 0) {
        do {
          uVar5 = FUN_18001aa28(param_1 + 0x42a0,(longlong)param_5,(undefined4 *)plVar12);
          uVar11 = uVar11 + 1;
          plVar12 = (longlong *)((longlong)plVar12 + (ulonglong)uVar5 * 4);
          param_5 = (undefined4 *)((longlong)param_5 + (ulonglong)param_6);
        } while (uVar11 < param_4);
      }
    }
    FUN_18001b958(plVar3);
  }
  else {
    if (uVar11 == 0) {
      uVar9 = 0x18;
    }
    else {
      uVar9 = (iVar14 + 0xbU & 0xfffffff8) + (-(uint)(uVar11 != 0) & 8) + 0x18;
    }
    puVar6 = (undefined8 *)FUN_18005e640((longlong)piVar8,uVar9);
    if (puVar6 == (undefined8 *)0x0) {
      FUN_18005e770(piVar8);
      Sleep(100);
      FUN_18005e620(piVar8);
      goto LAB_18001b6f7;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar6[1] = (ulonglong)uVar9;
    uVar7 = (ulonglong)(uVar11 != 0);
    puVar6[uVar7 + 2] = param_1;
    *(undefined4 *)(puVar6 + uVar7 + 3) = param_3;
    puVar10 = (undefined8 *)(uVar7 * 8 + 0x2f + (longlong)puVar6 & 0xfffffffffffffff8);
    *(uint *)((longlong)puVar6 + uVar7 * 8 + 0x1c) = param_4;
    *(uint *)(puVar6 + uVar7 + 4) = uVar5;
    *(undefined4 *)((longlong)puVar6 + uVar7 * 8 + 0x24) = param_2;
    if (uVar11 != 0) {
      uVar11 = 0;
      puVar6[2] = puVar10;
      puVar16 = puVar10;
      if (param_4 != 0) {
        do {
          uVar5 = FUN_18001aa28(param_1 + 0x42a0,(longlong)param_5,(undefined4 *)puVar16);
          uVar11 = uVar11 + 1;
          param_5 = (undefined4 *)((longlong)param_5 + (ulonglong)param_6);
          puVar16 = (undefined8 *)((longlong)puVar16 + (ulonglong)uVar5 * 4);
        } while (uVar11 < param_4);
      }
      puVar10 = (undefined8 *)(((ulonglong)(iVar14 + 0xb) & 0xfffffff8) + (longlong)puVar10);
    }
    *puVar10 = 0;
    *puVar6 = FUN_18001b958;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar10;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e770((undefined4 *)(lVar2 + 0x12c0));
      hEvent = *(HANDLE *)(lVar2 + 0x1380);
LAB_18001b6ca:
      SetEvent(hEvent);
      return;
    }
  }
  piVar8 = (int *)(lVar2 + 0x12c0);
LAB_18001b93f:
  FUN_18005e770(piVar8);
  return;
}

