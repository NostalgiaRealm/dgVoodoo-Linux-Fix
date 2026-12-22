/*
 * FUN_18002af50 at 18002af50
 * undefined __cdecl FUN_18002af50(longlong param_1, int param_2, undefined8 * param_3, undefined1 param_4)
 * Address ranges: 18002af50-18002b253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002af50(longlong param_1,int param_2,undefined8 *param_3,undefined1 param_4)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 *puVar8;
  HANDLE hEvent;
  longlong *plVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  FUN_180028000(param_1 + 0x34e8);
  lVar11 = *(longlong *)(param_1 + 0x31c0);
  FUN_180040e20((uint *)(lVar11 + 0x12c0));
  cVar3 = *(char *)(lVar11 + 0x1500);
  uVar4 = param_2 * 0x3c;
  if ((cVar3 == '\0') || (0x3eff < uVar4 + 4)) {
    puVar8 = (undefined8 *)0x0;
    local_68 = (undefined8 *)0x0;
    local_60 = 0;
    local_58 = 0;
    if ((cVar3 != '\0') &&
       (bVar7 = FUN_180054c60((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar4,
                              (longlong *)&local_68), puVar8 = local_68, bVar7)) {
      thunk_FUN_180001270(local_68,param_3,(ulonglong)uVar4);
      param_3 = puVar8;
    }
    uVar6 = local_58;
    uVar5 = local_60;
    lVar11 = *(longlong *)(param_1 + 0x31c0);
    puVar1 = (uint *)(lVar11 + 0x12c0);
    if (*(char *)(lVar11 + 0x1500) != '\0') {
      puVar14 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x30);
      if (puVar14 != (undefined8 *)0x0) {
        FUN_180060970((uint *)(lVar11 + 0x1300));
        puVar14[1] = 0x30;
        puVar14[2] = param_1;
        *(int *)(puVar14 + 3) = param_2;
        puVar13 = (undefined8 *)((longlong)puVar14 + 0x43U & 0xfffffffffffffff8);
        *(undefined8 **)((longlong)puVar14 + 0x1c) = param_3;
        *(undefined1 *)((longlong)puVar14 + 0x24) = param_4;
        puVar14[5] = puVar8;
        *(undefined4 *)(puVar14 + 6) = uVar6;
        *(undefined8 *)((longlong)puVar14 + 0x34) = uVar5;
        *puVar13 = 0;
        *puVar14 = FUN_18002b268;
        *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar13;
        if (*(char *)(lVar11 + 0x1501) != '\0') {
          *puVar1 = 0;
          hEvent = *(HANDLE *)(lVar11 + 0x1380);
          goto LAB_18002b094;
        }
        goto LAB_18002b234;
      }
      *puVar1 = 0;
      Sleep(100);
      FUN_180040e20(puVar1);
    }
    plVar9 = *(longlong **)(lVar11 + 0x14e0);
    *plVar9 = param_1;
    *(int *)(plVar9 + 1) = param_2;
    *(undefined8 **)((longlong)plVar9 + 0xc) = param_3;
    *(undefined1 *)((longlong)plVar9 + 0x14) = param_4;
    plVar9[3] = (longlong)puVar8;
    *(undefined4 *)(plVar9 + 4) = uVar6;
    *(undefined8 *)((longlong)plVar9 + 0x24) = uVar5;
    FUN_18002b268(plVar9);
LAB_18002b234:
    *puVar1 = 0;
    return;
  }
  lVar11 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar11 + 0x12c0);
  if (*(char *)(lVar11 + 0x1500) != '\0') {
    if (uVar4 == 0xfffffffc) {
      uVar10 = 0x10;
    }
    else {
      uVar10 = (uVar4 + 0xb & 0xfffffff8) + 0x18;
    }
    puVar8 = (undefined8 *)FUN_180040ce0((longlong)puVar1,uVar10);
    if (puVar8 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar11 + 0x1300));
      puVar8[1] = (ulonglong)uVar10;
      lVar2 = 2;
      if (uVar4 != 0xfffffffc) {
        lVar2 = 3;
      }
      plVar9 = puVar8 + lVar2;
      *plVar9 = param_1;
      *(int *)(plVar9 + 1) = param_2;
      *(undefined1 *)((longlong)plVar9 + 0xc) = param_4;
      puVar14 = (undefined8 *)((longlong)plVar9 + 0x17U & 0xfffffffffffffff8);
      if (uVar4 != 0xfffffffc) {
        puVar8[2] = puVar14;
        thunk_FUN_180001270(puVar14,param_3,(ulonglong)uVar4);
        puVar14 = (undefined8 *)(((ulonglong)(uVar4 + 0xb) & 0xfffffff8) + (longlong)puVar14);
      }
      *puVar14 = 0;
      *puVar8 = FUN_18002b258;
      *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar14;
      if (*(char *)(lVar11 + 0x1501) != '\0') {
        *puVar1 = 0;
        hEvent = *(HANDLE *)(lVar11 + 0x1380);
LAB_18002b094:
        SetEvent(hEvent);
        return;
      }
      goto LAB_18002b104;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  uVar12 = (ulonglong)(uVar4 != 0xfffffffc);
  puVar8 = *(undefined8 **)(lVar11 + 0x14e0);
  puVar8[uVar12] = param_1;
  *(int *)(puVar8 + uVar12 + 1) = param_2;
  *(undefined1 *)((longlong)puVar8 + uVar12 * 8 + 0xc) = param_4;
  if (uVar4 != 0xfffffffc) {
    puVar14 = (undefined8 *)((uVar12 * 8 | 0x10) + (longlong)puVar8);
    *puVar8 = puVar14;
    thunk_FUN_180001270(puVar14,param_3,(ulonglong)uVar4);
  }
  FUN_18002b258(puVar8);
LAB_18002b104:
  *puVar1 = 0;
  return;
}

