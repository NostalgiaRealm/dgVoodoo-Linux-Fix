/*
 * FUN_18001b024 at 18001b024
 * undefined __fastcall FUN_18001b024(longlong param_1, undefined4 param_2, undefined4 param_3, uint param_4, longlong param_5)
 * Address ranges: 18001b024-18001b465
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b024(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                  longlong param_5)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  HANDLE hEvent;
  int *piVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  longlong lVar18;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  
  FUN_1800187f4(param_1 + 0x3668);
  lVar1 = param_1 + 0x42a0;
  *(undefined4 *)(param_1 + 0x4714) = param_2;
  iVar8 = FUN_18001aaa0(lVar1);
  lVar18 = *(longlong *)(param_1 + 0x3340);
  uVar9 = param_4 * 8;
  iVar2 = uVar9 + iVar8 * param_4;
  FUN_18005e620((int *)(lVar18 + 0x12c0));
  cVar3 = *(char *)(lVar18 + 0x1500);
  if ((cVar3 == '\0') || (uVar15 = (uVar9 | 4) + iVar8 * param_4, 0x3eff < uVar15)) {
    uVar17 = 0;
    local_58 = 0;
    local_68 = 0;
    lStack_60 = 0;
    if (cVar3 == '\0') {
      lVar18 = 0;
    }
    else {
      bVar7 = FUN_1800541cc((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3340) + 0x1830),
                            iVar2 + 0x24,&local_68);
      lVar18 = local_68;
      if (bVar7) {
        puVar16 = (undefined4 *)((ulonglong)uVar9 + local_68);
        for (uVar9 = 0; uVar9 < param_4; uVar9 = uVar9 + 1) {
          *(undefined4 **)(lVar18 + (ulonglong)uVar9 * 8) = puVar16;
          uVar15 = FUN_18001aa28(lVar1,*(longlong *)(param_5 + (ulonglong)uVar9 * 8),puVar16);
          puVar16 = puVar16 + uVar15;
        }
        uVar17 = 1;
        param_5 = lVar18;
      }
    }
    uVar6 = local_58;
    lVar1 = *(longlong *)(param_1 + 0x3340);
    piVar12 = (int *)(lVar1 + 0x12c0);
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_18005e640((longlong)piVar12,0x38);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = 0x38;
        puVar10[2] = param_1;
        *(undefined4 *)(puVar10 + 3) = param_3;
        *(uint *)((longlong)puVar10 + 0x1c) = param_4;
        puVar10[4] = param_5;
        *(undefined1 *)(puVar10 + 5) = uVar17;
        *(undefined4 *)((longlong)puVar10 + 0x2c) = param_2;
        puVar10[6] = lVar18;
        puVar14 = (undefined8 *)((longlong)puVar10 + 0x4bU & 0xfffffffffffffff8);
        puVar10[7] = lStack_60;
        *(undefined4 *)(puVar10 + 8) = uVar6;
        *puVar14 = 0;
        *puVar10 = FUN_18001b498;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar14;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_18005e770(piVar12);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_18001b1f7;
        }
        goto LAB_18001b450;
      }
      FUN_18005e770(piVar12);
      Sleep(100);
      FUN_18005e620(piVar12);
    }
    plVar4 = *(longlong **)(lVar1 + 0x14e0);
    *plVar4 = param_1;
    *(undefined4 *)(plVar4 + 1) = param_3;
    *(uint *)((longlong)plVar4 + 0xc) = param_4;
    plVar4[2] = param_5;
    *(undefined1 *)(plVar4 + 3) = uVar17;
    *(undefined4 *)((longlong)plVar4 + 0x1c) = param_2;
    plVar4[4] = lVar18;
    plVar4[5] = lStack_60;
    *(undefined4 *)(plVar4 + 6) = uVar6;
    FUN_18001b498(plVar4);
  }
  else {
    lVar18 = *(longlong *)(param_1 + 0x3340);
    piVar12 = (int *)(lVar18 + 0x12c0);
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      if (uVar15 == 0) {
        uVar13 = 0x18;
      }
      else {
        uVar13 = (iVar2 + 0xbU & 0xfffffff8) + (-(uint)(uVar15 != 0) & 8) + 0x18;
      }
      puVar10 = (undefined8 *)FUN_18005e640((longlong)piVar12,uVar13);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar18 + 0x1300) = *(int *)(lVar18 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = (ulonglong)uVar13;
        uVar5 = (ulonglong)(uVar15 != 0);
        puVar10[uVar5 + 2] = param_1;
        *(undefined4 *)(puVar10 + uVar5 + 3) = param_3;
        puVar14 = (undefined8 *)(uVar5 * 8 + 0x2b + (longlong)puVar10 & 0xfffffffffffffff8);
        *(uint *)((longlong)puVar10 + uVar5 * 8 + 0x1c) = param_4;
        *(undefined4 *)(puVar10 + uVar5 + 4) = param_2;
        if (uVar15 != 0) {
          puVar10[2] = puVar14;
          uVar15 = 0;
          puVar16 = (undefined4 *)((ulonglong)uVar9 + (longlong)puVar14);
          if (param_4 != 0) {
            do {
              puVar14[uVar15] = puVar16;
              uVar9 = FUN_18001aa28(lVar1,*(longlong *)(param_5 + (ulonglong)uVar15 * 8),puVar16);
              uVar15 = uVar15 + 1;
              puVar16 = puVar16 + uVar9;
            } while (uVar15 < param_4);
          }
          puVar14 = (undefined8 *)(((ulonglong)(iVar2 + 0xb) & 0xfffffff8) + (longlong)puVar14);
        }
        *puVar14 = 0;
        *puVar10 = FUN_18001b468;
        *(undefined8 **)(lVar18 + 0x1390 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28) = puVar14;
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          FUN_18005e770(piVar12);
          hEvent = *(HANDLE *)(lVar18 + 0x1380);
LAB_18001b1f7:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18001b450;
      }
      FUN_18005e770(piVar12);
      Sleep(100);
      FUN_18005e620(piVar12);
    }
    plVar4 = *(longlong **)(lVar18 + 0x14e0);
    uVar11 = (ulonglong)(uVar15 != 0);
    uVar5 = uVar11 * 8;
    plVar4[uVar11] = param_1;
    *(undefined4 *)(plVar4 + uVar11 + 1) = param_3;
    *(uint *)(uVar5 + 0xc + (longlong)plVar4) = param_4;
    *(undefined4 *)(plVar4 + uVar11 + 2) = param_2;
    if (uVar15 != 0) {
      uVar11 = 0;
      lVar18 = (longlong)plVar4 + uVar5 + 0x14;
      *plVar4 = lVar18;
      puVar16 = (undefined4 *)((longlong)plVar4 + (uVar5 | 0x14) + (ulonglong)uVar9);
      if (param_4 != 0) {
        do {
          *(undefined4 **)(lVar18 + uVar11 * 8) = puVar16;
          uVar9 = FUN_18001aa28(lVar1,*(longlong *)(param_5 + uVar11 * 8),puVar16);
          uVar15 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar15;
          puVar16 = puVar16 + uVar9;
        } while (uVar15 < param_4);
      }
    }
    FUN_18001b468(plVar4);
  }
LAB_18001b450:
  FUN_18005e770(piVar12);
  return;
}

