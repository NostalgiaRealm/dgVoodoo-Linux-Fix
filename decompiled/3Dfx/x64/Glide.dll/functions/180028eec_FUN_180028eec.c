/*
 * FUN_180028eec at 180028eec
 * undefined __fastcall FUN_180028eec(longlong param_1, undefined8 * param_2, undefined8 * param_3, undefined8 param_4)
 * Address ranges: 180028eec-180029225
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028eec(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined3 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined7 uVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  
  uVar14 = (undefined1)param_4;
  uVar16 = (undefined7)((ulonglong)param_4 >> 8);
  iVar9 = (int)param_2;
  puVar12 = param_2;
  uVar15 = uVar14;
  FUN_1800260fc(param_1 + 0x34e8);
  lVar18 = *(longlong *)(param_1 + 0x31c0);
  FUN_18005d1e0((int *)(lVar18 + 0x12c0));
  cVar1 = *(char *)(lVar18 + 0x1500);
  uVar17 = iVar9 * 0x3c;
  uVar3 = (undefined3)((ulonglong)param_2 >> 8);
  if ((cVar1 == '\0') || (0x3eff < uVar17 + 4)) {
    local_58 = 0;
    local_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    if (cVar1 == '\0') {
      puVar12 = (undefined8 *)0x0;
    }
    else {
      bVar6 = FUN_1800522c0((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar17,
                            (longlong *)&local_68);
      puVar12 = local_68;
      if (bVar6) {
        FUN_18005e240(local_68,param_3,(ulonglong)uVar17);
        param_3 = puVar12;
      }
    }
    uVar5 = local_58;
    uVar4 = uStack_60;
    lVar18 = *(longlong *)(param_1 + 0x31c0);
    piVar10 = (int *)(lVar18 + 0x12c0);
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      puVar7 = (undefined8 *)FUN_18005d200((longlong)piVar10,0x30);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar18 + 0x1300) = *(int *)(lVar18 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = 0x30;
        puVar7[2] = param_1;
        *(int *)(puVar7 + 3) = iVar9;
        *(undefined8 **)((longlong)puVar7 + 0x1c) = param_3;
        *(undefined1 *)((longlong)puVar7 + 0x24) = uVar14;
        puVar7[5] = puVar12;
        puVar12 = (undefined8 *)((longlong)puVar7 + 0x43U & 0xfffffffffffffff8);
        *(undefined4 *)(puVar7 + 6) = uVar5;
        *(undefined8 *)((longlong)puVar7 + 0x34) = uVar4;
        *puVar12 = 0;
        *puVar7 = FUN_18002923c;
        *(undefined8 **)(lVar18 + 0x1390 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28) = puVar12;
        goto LAB_18002903a;
      }
      FUN_18005d330(piVar10);
      Sleep(100);
      FUN_18005d1e0(piVar10);
    }
    plVar2 = *(longlong **)(lVar18 + 0x14e0);
    *plVar2 = param_1;
    *(int *)(plVar2 + 1) = iVar9;
    *(undefined8 **)((longlong)plVar2 + 0xc) = param_3;
    *(undefined1 *)((longlong)plVar2 + 0x14) = uVar14;
    plVar2[3] = (longlong)puVar12;
    *(undefined4 *)(plVar2 + 4) = uVar5;
    *(undefined8 *)((longlong)plVar2 + 0x24) = uVar4;
    FUN_18002923c(plVar2,FUN_18002923c,(ulonglong)CONCAT31(uVar3,uVar14),CONCAT71(uVar16,uVar15));
  }
  else {
    lVar18 = *(longlong *)(param_1 + 0x31c0);
    piVar10 = (int *)(lVar18 + 0x12c0);
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      if (uVar17 == 0xfffffffc) {
        uVar11 = 0x10;
      }
      else {
        uVar11 = (uVar17 + 0xb & 0xfffffff8) + (-(uint)(uVar17 != 0xfffffffc) & 8) + 0x10;
      }
      puVar12 = (undefined8 *)(ulonglong)uVar11;
      puVar7 = (undefined8 *)FUN_18005d200((longlong)piVar10,uVar11);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar18 + 0x1300) = *(int *)(lVar18 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = (ulonglong)uVar11;
        uVar8 = (ulonglong)(uVar17 != 0xfffffffc);
        puVar7[uVar8 + 2] = param_1;
        *(int *)(puVar7 + uVar8 + 3) = iVar9;
        puVar12 = (undefined8 *)(uVar8 * 8 + 0x27 + (longlong)puVar7 & 0xfffffffffffffff8);
        *(undefined1 *)((longlong)puVar7 + uVar8 * 8 + 0x1c) = uVar14;
        if (uVar17 != 0xfffffffc) {
          puVar7[2] = puVar12;
          FUN_18005e240(puVar12,param_3,(ulonglong)uVar17);
          puVar12 = (undefined8 *)(((ulonglong)(uVar17 + 0xb) & 0xfffffff8) + (longlong)puVar12);
        }
        *puVar12 = 0;
        *puVar7 = FUN_180029228;
        *(undefined8 **)(lVar18 + 0x1390 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28) = puVar12;
LAB_18002903a:
        if (*(char *)((longlong)piVar10 + 0x241) != '\0') {
          FUN_18005d330(piVar10);
          SetEvent(*(HANDLE *)(lVar18 + 0x1380));
          return;
        }
        goto LAB_18002920d;
      }
      FUN_18005d330(piVar10);
      Sleep(100);
      FUN_18005d1e0(piVar10);
    }
    puVar7 = *(undefined8 **)(lVar18 + 0x14e0);
    uVar8 = (ulonglong)(uVar17 != 0xfffffffc);
    puVar7[uVar8] = param_1;
    *(int *)(puVar7 + uVar8 + 1) = iVar9;
    uVar13 = (ulonglong)CONCAT31(uVar3,uVar14);
    *(undefined1 *)(uVar8 * 8 + 0xc + (longlong)puVar7) = uVar14;
    if (uVar17 != 0xfffffffc) {
      puVar12 = (undefined8 *)((uVar8 * 8 | 0x10) + (longlong)puVar7);
      *puVar7 = puVar12;
      uVar13 = (ulonglong)uVar17;
      FUN_18005e240(puVar12,param_3,uVar13);
      puVar12 = param_3;
    }
    FUN_180029228(puVar7,puVar12,uVar13,CONCAT71(uVar16,uVar15));
  }
LAB_18002920d:
  FUN_18005d330(piVar10);
  return;
}

