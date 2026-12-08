/*
 * FUN_180045454 at 180045454
 * undefined __fastcall FUN_180045454(longlong param_1, uint param_2)
 * Address ranges: 180045454-1800459a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045454(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  LPVOID pvVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar6;
  
  uVar8 = (ulonglong)param_2;
  piVar1 = (int *)(param_1 + 0x28 + uVar8 * 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    lVar9 = (ulonglong)param_2 * 0x1b00;
    lVar10 = (ulonglong)param_2 * 0x20;
    FUN_18005e4d0(param_1 + 0x1bc0 + lVar9);
    FUN_180047d5c(*(longlong *)(lVar9 + 0x1e48 + param_1) + 8,'\0');
    FUN_180047d5c(*(longlong *)(lVar9 + 0x1e58 + param_1) + 8,'\0');
    uVar7 = 0;
    uVar6 = uVar7;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar6 * 8);
        (**(code **)(*plVar2 + 0x18))(plVar2,uVar8);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0x6c8));
    }
    if (*(int *)(lVar9 + 0x2394 + param_1) != 0) {
      do {
        FUN_180041394(lVar9 + param_1 + 0x2388,
                      *(LPVOID *)(*(longlong *)(lVar9 + param_1 + 0x2388) + 0x40 + uVar7 * 0x48));
        uVar5 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x2394 + param_1));
    }
    *(undefined4 *)(lVar9 + 0x2394 + param_1) = 0;
    FUN_180044e38(param_1,param_2);
    FUN_180056898(param_1 + 0x1e60 + lVar9);
    FUN_180056898(param_1 + 0x1ef0 + lVar9);
    FUN_180056898(param_1 + 0x1f80 + lVar9);
    FUN_180056898(param_1 + 0x2010 + lVar9);
    FUN_180056898(param_1 + 0x20a0 + lVar9);
    FUN_180053348((LPCRITICAL_SECTION)(param_1 + 0x2130 + lVar9));
    FUN_18005d110((longlong *)(param_1 + 0x2180 + lVar9));
    FUN_18005d110((longlong *)(param_1 + 0x21f8 + lVar9));
    plVar2 = *(longlong **)(param_1 + 0x1b900);
    lVar3 = *(longlong *)(lVar9 + 0x1e48 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    FUN_18004326c(plVar2,0,lVar3);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    plVar2 = *(longlong **)(param_1 + 0x1b900);
    lVar3 = *(longlong *)(lVar9 + 0x1e58 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    FUN_18004326c(plVar2,0,lVar3);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    plVar2 = *(longlong **)(param_1 + 0x1b900);
    lVar3 = *(longlong *)(lVar9 + 0x1e40 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    FUN_18004326c(plVar2,lVar3,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    plVar2 = *(longlong **)(param_1 + 0x1b900);
    lVar3 = *(longlong *)(lVar9 + 0x1e50 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    FUN_18004326c(plVar2,lVar3,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 5));
    pvVar4 = *(LPVOID *)(lVar9 + 0x1ba8 + param_1);
    FUN_18005dc80(pvVar4);
    *(undefined8 *)(lVar9 + 0x1bb0 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x1ba8 + param_1) = 0;
    FUN_180046020(pvVar4,0x2b,param_1 + 0x1a40 + lVar9);
    FUN_180046020(pvVar4,2,param_1 + 0x1b98 + lVar9);
    FUN_180046020(pvVar4,4,param_1 + 0x1a20 + lVar9);
    FUN_180041d8c((longlong *)(lVar9 + param_1 + 0x2318),*(longlong *)(lVar9 + 0x918 + param_1));
    lVar3 = *(longlong *)(lVar9 + 0x9b8 + param_1);
    uVar6 = (ulonglong)*(uint *)(lVar9 + 0x2354 + param_1);
    while ((int)uVar6 != 0) {
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
      if (*(longlong *)(*(longlong *)(lVar9 + param_1 + 0x2348) + 8 + uVar6 * 0x28) == lVar3) {
        FUN_180042188((longlong *)(lVar9 + param_1 + 0x2348),uVar5);
      }
    }
    uVar6 = *(ulonglong *)(lVar9 + 0x918 + param_1);
    uVar7 = 0;
    if (uVar6 != 0) {
      FUN_180043414(*(longlong *)(param_1 + 0x1b900),uVar6,(undefined *)0x0,'\x01');
    }
    uVar6 = *(ulonglong *)(lVar9 + 0x9b8 + param_1);
    if (uVar6 != 0) {
      FUN_180043414(*(longlong *)(param_1 + 0x1b900),uVar6,(undefined *)0x0,'\x01');
    }
    uVar6 = uVar7;
    if (*(int *)(lVar9 + 0x22ac + param_1) != 0) {
      do {
        pvVar4 = *(LPVOID *)(*(longlong *)(lVar9 + 0x22a0 + param_1) + 0x40 + uVar6 * 0x48);
        FUN_180042038(*(longlong **)(lVar9 + 0x22b0 + param_1),(longlong)pvVar4);
        FUN_18005dc80(pvVar4);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x22ac + param_1));
    }
    *(undefined4 *)(lVar9 + 0x22ac + param_1) = 0;
    uVar6 = uVar7;
    if (*(int *)(lVar9 + 0x22c4 + param_1) != 0) {
      do {
        pvVar4 = *(LPVOID *)(*(longlong *)(lVar9 + 0x22b8 + param_1) + 0x150 + uVar6 * 0x158);
        FUN_180041ef0(*(longlong **)(lVar9 + 0x22c8 + param_1),(longlong)pvVar4);
        FUN_18005dc80(pvVar4);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x22c4 + param_1));
    }
    *(undefined4 *)(lVar9 + 0x22c4 + param_1) = 0;
    uVar6 = uVar7;
    if (*(int *)(lVar9 + 0x22dc + param_1) != 0) {
      do {
        pvVar4 = *(LPVOID *)(*(longlong *)(lVar9 + 0x22d0 + param_1) + 0x150 + uVar6 * 0x158);
        FUN_180041ef0(*(longlong **)(lVar9 + 0x22e0 + param_1),(longlong)pvVar4);
        FUN_18005dc80(pvVar4);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x22dc + param_1));
    }
    *(undefined4 *)(lVar9 + 0x22dc + param_1) = 0;
    uVar6 = uVar7;
    if (*(int *)(lVar9 + 0x22f4 + param_1) != 0) {
      do {
        pvVar4 = *(LPVOID *)(*(longlong *)(lVar9 + 0x22e8 + param_1) + 0x38 + uVar6 * 0x40);
        FUN_180041f94(*(longlong **)(lVar9 + 0x22f8 + param_1),(longlong)pvVar4);
        FUN_18005dc80(pvVar4);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x22f4 + param_1));
    }
    *(undefined4 *)(lVar9 + 0x22f4 + param_1) = 0;
    if (*(int *)(lVar9 + 0x230c + param_1) != 0) {
      do {
        FUN_180041140(lVar9 + param_1 + 0x2300,
                      *(longlong **)(*(longlong *)(lVar9 + param_1 + 0x2300) + 0x10 + uVar7 * 0x18))
        ;
        uVar5 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar9 + 0x230c + param_1));
    }
    *(undefined4 *)(lVar9 + 0x230c + param_1) = 0;
    FUN_180041cd4((longlong *)(lVar9 + param_1 + 0x2318));
    (**(code **)(**(longlong **)(lVar9 + 0x9b8 + param_1) + 0x10))();
    *(undefined8 *)(lVar9 + 0x9b8 + param_1) = 0;
    (**(code **)(**(longlong **)(lVar9 + 0x918 + param_1) + 0x10))();
    *(undefined8 *)(lVar9 + 0x918 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x22b0 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x22c8 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x22e0 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x22f8 + param_1) = 0;
    *(undefined8 *)(lVar9 + 0x2310 + param_1) = 0;
    FUN_180044f54(param_1,uVar8);
    if (*(longlong *)(lVar10 + 0x6d0 + param_1) != 0) {
      (**(code **)(**(longlong **)(lVar10 + 0x6d8 + param_1) + 0x10))();
      *(undefined8 *)(lVar10 + 0x6d8 + param_1) = 0;
      (**(code **)(**(longlong **)(lVar10 + 0x6d0 + param_1) + 0x10))();
      *(undefined8 *)(lVar10 + 0x6d0 + param_1) = 0;
    }
  }
  return;
}

