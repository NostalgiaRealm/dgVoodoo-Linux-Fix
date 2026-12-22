/*
 * FUN_18002a094 at 18002a094
 * undefined __fastcall FUN_18002a094(longlong param_1, int param_2, undefined8 * param_3)
 * Address ranges: 18002a094-18002a3b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a094(longlong param_1,int param_2,undefined8 *param_3)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  FUN_1800260fc(param_1 + 0x34e8);
  lVar13 = *(longlong *)(param_1 + 0x31c0);
  FUN_18005d1e0((int *)(lVar13 + 0x12c0));
  cVar1 = *(char *)(lVar13 + 0x1500);
  uVar12 = param_2 * 0x3c;
  if ((cVar1 == '\0') || (0x3eff < uVar12 + 4)) {
    local_48 = 0;
    local_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    if (cVar1 == '\0') {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      bVar5 = FUN_1800522c0((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar12,
                            (longlong *)&local_58);
      puVar6 = local_58;
      if (bVar5) {
        FUN_18005e240(local_58,param_3,(ulonglong)uVar12);
        param_3 = puVar6;
      }
    }
    uVar4 = local_48;
    uVar3 = uStack_50;
    lVar13 = *(longlong *)(param_1 + 0x31c0);
    piVar8 = (int *)(lVar13 + 0x12c0);
    if (*(char *)(lVar13 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_18005d200((longlong)piVar8,0x28);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar13 + 0x1300) = *(int *)(lVar13 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = 0x28;
        puVar10[2] = param_1;
        *(int *)(puVar10 + 3) = param_2;
        *(undefined8 **)((longlong)puVar10 + 0x1c) = param_3;
        puVar11 = (undefined8 *)((longlong)puVar10 + 0x3fU & 0xfffffffffffffff8);
        *(undefined8 **)((longlong)puVar10 + 0x24) = puVar6;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = uVar3;
        *(undefined4 *)((longlong)puVar10 + 0x34) = uVar4;
        *puVar11 = 0;
        *puVar10 = FUN_18002a3d4;
        *(undefined8 **)(lVar13 + 0x1390 + (ulonglong)*(uint *)(lVar13 + 0x14fc) * 0x28) = puVar11;
        goto LAB_18002a1dd;
      }
      FUN_18005d330(piVar8);
      Sleep(100);
      FUN_18005d1e0(piVar8);
    }
    plVar2 = *(longlong **)(lVar13 + 0x14e0);
    *plVar2 = param_1;
    *(int *)(plVar2 + 1) = param_2;
    *(undefined8 **)((longlong)plVar2 + 0xc) = param_3;
    *(undefined8 **)((longlong)plVar2 + 0x14) = puVar6;
    *(undefined8 *)((longlong)plVar2 + 0x1c) = uVar3;
    *(undefined4 *)((longlong)plVar2 + 0x24) = uVar4;
    FUN_18002a3d4(plVar2);
  }
  else {
    lVar13 = *(longlong *)(param_1 + 0x31c0);
    piVar8 = (int *)(lVar13 + 0x12c0);
    if (*(char *)(lVar13 + 0x1500) != '\0') {
      if (uVar12 == 0xfffffffc) {
        uVar9 = 0x10;
      }
      else {
        uVar9 = (uVar12 + 0xb & 0xfffffff8) + (-(uint)(uVar12 != 0xfffffffc) & 8) + 0x10;
      }
      puVar6 = (undefined8 *)FUN_18005d200((longlong)piVar8,uVar9);
      if (puVar6 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar13 + 0x1300) = *(int *)(lVar13 + 0x1300) + 1;
        UNLOCK();
        puVar6[1] = (ulonglong)uVar9;
        uVar7 = (ulonglong)(uVar12 != 0xfffffffc);
        puVar6[uVar7 + 2] = param_1;
        *(int *)(puVar6 + uVar7 + 3) = param_2;
        puVar10 = (undefined8 *)(uVar7 * 8 + 0x23 + (longlong)puVar6 & 0xfffffffffffffff8);
        if (uVar12 != 0xfffffffc) {
          puVar6[2] = puVar10;
          FUN_18005e240(puVar10,param_3,(ulonglong)uVar12);
          puVar10 = (undefined8 *)(((ulonglong)(uVar12 + 0xb) & 0xfffffff8) + (longlong)puVar10);
        }
        *puVar10 = 0;
        *puVar6 = FUN_18002a3b8;
        *(undefined8 **)(lVar13 + 0x1390 + (ulonglong)*(uint *)(lVar13 + 0x14fc) * 0x28) = puVar10;
LAB_18002a1dd:
        if (*(char *)((longlong)piVar8 + 0x241) != '\0') {
          FUN_18005d330(piVar8);
          SetEvent(*(HANDLE *)(lVar13 + 0x1380));
          return;
        }
        goto LAB_18002a395;
      }
      FUN_18005d330(piVar8);
      Sleep(100);
      FUN_18005d1e0(piVar8);
    }
    puVar6 = *(undefined8 **)(lVar13 + 0x14e0);
    uVar7 = (ulonglong)(uVar12 != 0xfffffffc);
    puVar6[uVar7] = param_1;
    *(int *)(puVar6 + uVar7 + 1) = param_2;
    if (uVar12 != 0xfffffffc) {
      puVar10 = (undefined8 *)((longlong)puVar6 + uVar7 * 8 + 0xc);
      *puVar6 = puVar10;
      FUN_18005e240(puVar10,param_3,(ulonglong)uVar12);
    }
    FUN_18002a3b8(puVar6);
  }
LAB_18002a395:
  FUN_18005d330(piVar8);
  return;
}

