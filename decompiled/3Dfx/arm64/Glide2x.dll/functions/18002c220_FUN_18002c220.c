/*
 * FUN_18002c220 at 18002c220
 * undefined __cdecl FUN_18002c220(longlong param_1, int param_2, undefined8 * param_3)
 * Address ranges: 18002c220-18002c4ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c220(longlong param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  HANDLE hEvent;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  undefined8 *puVar12;
  undefined8 *local_70;
  undefined8 local_68;
  undefined4 local_60;
  
  FUN_180028000(param_1 + 0x34e8);
  lVar10 = *(longlong *)(param_1 + 0x31c0);
  FUN_180040e20((uint *)(lVar10 + 0x12c0));
  cVar2 = *(char *)(lVar10 + 0x1500);
  uVar3 = param_2 * 0x3c;
  if ((cVar2 == '\0') || (0x3eff < uVar3 + 4)) {
    puVar7 = (undefined8 *)0x0;
    local_70 = (undefined8 *)0x0;
    local_68 = 0;
    local_60 = 0;
    if ((cVar2 != '\0') &&
       (bVar6 = FUN_180054c60((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar3,
                              (longlong *)&local_70), puVar7 = local_70, bVar6)) {
      thunk_FUN_180001270(local_70,param_3,(ulonglong)uVar3);
      param_3 = puVar7;
    }
    uVar5 = local_60;
    uVar4 = local_68;
    lVar10 = *(longlong *)(param_1 + 0x31c0);
    puVar11 = (uint *)(lVar10 + 0x12c0);
    if (*(char *)(lVar10 + 0x1500) != '\0') {
      puVar12 = (undefined8 *)FUN_180040ce0((longlong)puVar11,0x28);
      if (puVar12 != (undefined8 *)0x0) {
        FUN_180060970((uint *)(lVar10 + 0x1300));
        puVar12[1] = 0x28;
        puVar12[2] = param_1;
        *(int *)(puVar12 + 3) = param_2;
        *(undefined8 **)((longlong)puVar12 + 0x1c) = param_3;
        *(undefined8 **)((longlong)puVar12 + 0x24) = puVar7;
        puVar7 = (undefined8 *)((longlong)puVar12 + 0x3fU & 0xfffffffffffffff8);
        *(undefined8 *)((longlong)puVar12 + 0x2c) = uVar4;
        *(undefined4 *)((longlong)puVar12 + 0x34) = uVar5;
        *puVar7 = 0;
        *puVar12 = FUN_18002c520;
        *(undefined8 **)(lVar10 + (ulonglong)*(uint *)(lVar10 + 0x14fc) * 0x28 + 0x1390) = puVar7;
        if (*(char *)(lVar10 + 0x1501) != '\0') {
          *puVar11 = 0;
          hEvent = *(HANDLE *)(lVar10 + 0x1380);
          goto LAB_18002c35c;
        }
        goto LAB_18002c4e0;
      }
      *puVar11 = 0;
      Sleep(100);
      FUN_180040e20(puVar11);
    }
    plVar8 = *(longlong **)(lVar10 + 0x14e0);
    *plVar8 = param_1;
    *(int *)(plVar8 + 1) = param_2;
    *(undefined8 **)((longlong)plVar8 + 0xc) = param_3;
    *(undefined8 **)((longlong)plVar8 + 0x14) = puVar7;
    *(undefined8 *)((longlong)plVar8 + 0x1c) = uVar4;
    *(undefined4 *)((longlong)plVar8 + 0x24) = uVar5;
    FUN_18002c520(plVar8);
  }
  else {
    lVar10 = *(longlong *)(param_1 + 0x31c0);
    puVar11 = (uint *)(lVar10 + 0x12c0);
    if (*(char *)(lVar10 + 0x1500) != '\0') {
      if (uVar3 == 0xfffffffc) {
        uVar9 = 0x10;
      }
      else {
        uVar9 = (uVar3 + 0xb & 0xfffffff8) + 0x18;
      }
      puVar7 = (undefined8 *)FUN_180040ce0((longlong)puVar11,uVar9);
      if (puVar7 != (undefined8 *)0x0) {
        FUN_180060970((uint *)(lVar10 + 0x1300));
        puVar7[1] = (ulonglong)uVar9;
        lVar1 = 2;
        if (uVar3 != 0xfffffffc) {
          lVar1 = 3;
        }
        plVar8 = puVar7 + lVar1;
        *plVar8 = param_1;
        *(int *)(plVar8 + 1) = param_2;
        puVar12 = (undefined8 *)((longlong)plVar8 + 0x13U & 0xfffffffffffffff8);
        if (uVar3 != 0xfffffffc) {
          puVar7[2] = puVar12;
          thunk_FUN_180001270(puVar12,param_3,(ulonglong)uVar3);
          puVar12 = (undefined8 *)(((ulonglong)(uVar3 + 0xb) & 0xfffffff8) + (longlong)puVar12);
        }
        *puVar12 = 0;
        *puVar7 = FUN_18002c500;
        *(undefined8 **)(lVar10 + (ulonglong)*(uint *)(lVar10 + 0x14fc) * 0x28 + 0x1390) = puVar12;
        if (*(char *)(lVar10 + 0x1501) != '\0') {
          *puVar11 = 0;
          hEvent = *(HANDLE *)(lVar10 + 0x1380);
LAB_18002c35c:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18002c4e0;
      }
      *puVar11 = 0;
      Sleep(100);
      FUN_180040e20(puVar11);
    }
    puVar7 = *(undefined8 **)(lVar10 + 0x14e0);
    plVar8 = puVar7 + (uVar3 != 0xfffffffc);
    *plVar8 = param_1;
    *(int *)(plVar8 + 1) = param_2;
    if (uVar3 != 0xfffffffc) {
      *puVar7 = (undefined8 *)((longlong)plVar8 + 0xc);
      thunk_FUN_180001270((undefined8 *)((longlong)plVar8 + 0xc),param_3,(ulonglong)uVar3);
    }
    FUN_18002c500(puVar7);
  }
LAB_18002c4e0:
  *puVar11 = 0;
  return;
}

