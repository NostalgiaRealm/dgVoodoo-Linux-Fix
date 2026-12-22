/*
 * FUN_1800efc3c at 1800efc3c
 * undefined __fastcall FUN_1800efc3c(longlong param_1, uint param_2)
 * Address ranges: 1800efc3c-1800f024d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800efc3c(longlong param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  LPVOID pvVar6;
  uint uVar7;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar8;
  
  uVar13 = (ulonglong)param_2;
  uVar10 = 0;
  piVar1 = (int *)(param_1 + 0x28 + uVar13 * 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    lVar14 = (ulonglong)param_2 * 0x1b00;
    lVar15 = (ulonglong)param_2 * 0x20;
    FUN_1800f89c0(param_1 + 0x1bc0 + lVar14);
    FUN_1800e0ec4(*(longlong *)(lVar14 + 0x1e48 + param_1) + 8,'\0');
    FUN_1800e0ec4(*(longlong *)(lVar14 + 0x1e58 + param_1) + 8,'\0');
    iVar9 = 0;
    uVar8 = uVar10;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar8 * 8);
        (**(code **)(*plVar3 + 0x18))(plVar3,uVar13);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(param_1 + 0x6c8));
    }
    uVar8 = uVar10;
    if (*(int *)(lVar14 + 0x2394 + param_1) != 0) {
      do {
        FUN_1800e4d1c(lVar14 + param_1 + 0x2388,
                      *(LPVOID *)(*(longlong *)(lVar14 + param_1 + 0x2388) + 0x40 + uVar8 * 0x48));
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x2394 + param_1));
    }
    *(undefined4 *)(lVar14 + 0x2394 + param_1) = 0;
    FUN_1800ef630(param_1,param_2);
    FUN_1800e6ea4(param_1 + 0x1e60 + lVar14);
    FUN_1800e6ea4(param_1 + 0x1ef0 + lVar14);
    FUN_1800e6ea4(param_1 + 0x1f80 + lVar14);
    FUN_1800e6ea4(param_1 + 0x2010 + lVar14);
    FUN_1800e6ea4(param_1 + 0x20a0 + lVar14);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x2130 + lVar14);
    EnterCriticalSection(lpCriticalSection);
    iVar2 = *(int *)(lVar14 + 0x2178 + param_1);
    if (iVar2 != 0) {
      if (iVar2 == 0) {
        puVar5 = (undefined8 *)&DAT_00000008;
        puVar11 = (undefined8 *)&DAT_00000020;
        puVar12 = (undefined8 *)&DAT_00000018;
        goto LAB_1800efdd5;
      }
      do {
        lVar4 = *(longlong *)(lVar14 + 0x2170 + param_1);
        iVar9 = (int)uVar10;
        uVar10 = uVar10 << 6;
        puVar5 = (undefined8 *)((uVar10 | 0x10) + lVar4);
        puVar12 = (undefined8 *)((uVar10 | 0x20) + lVar4);
        puVar11 = (undefined8 *)((uVar10 | 0x28) + lVar4);
LAB_1800efdd5:
        FUN_1800f9cf0((LPVOID)*puVar5);
        FUN_1800f9cf0((LPVOID)*puVar12);
        FUN_1800f9cf0((LPVOID)*puVar11);
        uVar10 = (ulonglong)(iVar9 + 1U);
      } while (iVar9 + 1U < *(uint *)(lVar14 + 0x2178 + param_1));
    }
    FUN_1800f9cf0(*(LPVOID *)(lVar14 + 0x2168 + param_1));
    *(undefined8 *)(lVar14 + 0x2168 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x2170 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x2178 + param_1) = 0;
    LeaveCriticalSection(lpCriticalSection);
    DeleteCriticalSection(lpCriticalSection);
    FUN_1800f3918((longlong *)(param_1 + 0x2180 + lVar14));
    FUN_1800f3918((longlong *)(param_1 + 0x21f8 + lVar14));
    plVar3 = *(longlong **)(param_1 + 0x1b900);
    lVar4 = *(longlong *)(lVar14 + 0x1e48 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    FUN_1800e8088(plVar3,0,lVar4);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    plVar3 = *(longlong **)(param_1 + 0x1b900);
    lVar4 = *(longlong *)(lVar14 + 0x1e58 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    FUN_1800e8088(plVar3,0,lVar4);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    plVar3 = *(longlong **)(param_1 + 0x1b900);
    lVar4 = *(longlong *)(lVar14 + 0x1e40 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    FUN_1800e8088(plVar3,lVar4,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    plVar3 = *(longlong **)(param_1 + 0x1b900);
    lVar4 = *(longlong *)(lVar14 + 0x1e50 + param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    FUN_1800e8088(plVar3,lVar4,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
    pvVar6 = *(LPVOID *)(lVar14 + 0x1ba8 + param_1);
    FUN_1800f9cf0(pvVar6);
    *(undefined8 *)(lVar14 + 0x1bb0 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x1ba8 + param_1) = 0;
    FUN_1800e482c(pvVar6,0x2b,param_1 + 0x1a40 + lVar14);
    FUN_1800e482c(pvVar6,2,param_1 + 0x1b98 + lVar14);
    FUN_1800e482c(pvVar6,4,param_1 + 0x1a20 + lVar14);
    FUN_1800e57a4((longlong *)(lVar14 + param_1 + 0x2318),*(longlong *)(lVar14 + 0x918 + param_1));
    lVar4 = *(longlong *)(lVar14 + 0x9b8 + param_1);
    uVar10 = (ulonglong)*(uint *)(lVar14 + 0x2354 + param_1);
    while ((int)uVar10 != 0) {
      uVar7 = (int)uVar10 - 1;
      uVar10 = (ulonglong)uVar7;
      if (*(longlong *)(*(longlong *)(lVar14 + param_1 + 0x2348) + 8 + uVar10 * 0x28) == lVar4) {
        FUN_1800e5b8c((longlong *)(lVar14 + param_1 + 0x2348),uVar7);
      }
    }
    uVar10 = *(ulonglong *)(lVar14 + 0x918 + param_1);
    uVar8 = 0;
    if (uVar10 != 0) {
      FUN_1800e8274(*(longlong *)(param_1 + 0x1b900),uVar10,(undefined *)0x0,'\x01');
    }
    uVar10 = *(ulonglong *)(lVar14 + 0x9b8 + param_1);
    if (uVar10 != 0) {
      FUN_1800e8274(*(longlong *)(param_1 + 0x1b900),uVar10,(undefined *)0x0,'\x01');
    }
    uVar10 = uVar8;
    if (*(int *)(lVar14 + 0x22ac + param_1) != 0) {
      do {
        pvVar6 = *(LPVOID *)(*(longlong *)(lVar14 + 0x22a0 + param_1) + 0x40 + uVar10 * 0x48);
        FUN_1800e5a44(*(longlong **)(lVar14 + 0x22b0 + param_1),(longlong)pvVar6);
        FUN_1800f9cf0(pvVar6);
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x22ac + param_1));
    }
    *(undefined4 *)(lVar14 + 0x22ac + param_1) = 0;
    uVar10 = uVar8;
    if (*(int *)(lVar14 + 0x22c4 + param_1) != 0) {
      do {
        pvVar6 = *(LPVOID *)(*(longlong *)(lVar14 + 0x22b8 + param_1) + 0x150 + uVar10 * 0x158);
        FUN_1800e5904(*(longlong **)(lVar14 + 0x22c8 + param_1),(longlong)pvVar6);
        FUN_1800f9cf0(pvVar6);
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x22c4 + param_1));
    }
    *(undefined4 *)(lVar14 + 0x22c4 + param_1) = 0;
    uVar10 = uVar8;
    if (*(int *)(lVar14 + 0x22dc + param_1) != 0) {
      do {
        pvVar6 = *(LPVOID *)(*(longlong *)(lVar14 + 0x22d0 + param_1) + 0x150 + uVar10 * 0x158);
        FUN_1800e5904(*(longlong **)(lVar14 + 0x22e0 + param_1),(longlong)pvVar6);
        FUN_1800f9cf0(pvVar6);
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x22dc + param_1));
    }
    *(undefined4 *)(lVar14 + 0x22dc + param_1) = 0;
    uVar10 = uVar8;
    if (*(int *)(lVar14 + 0x22f4 + param_1) != 0) {
      do {
        pvVar6 = *(LPVOID *)(*(longlong *)(lVar14 + 0x22e8 + param_1) + 0x38 + uVar10 * 0x40);
        FUN_1800e59a4(*(longlong **)(lVar14 + 0x22f8 + param_1),(longlong)pvVar6);
        FUN_1800f9cf0(pvVar6);
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x22f4 + param_1));
    }
    *(undefined4 *)(lVar14 + 0x22f4 + param_1) = 0;
    if (*(int *)(lVar14 + 0x230c + param_1) != 0) {
      do {
        FUN_1800e4ad4(lVar14 + param_1 + 0x2300,
                      *(longlong **)(*(longlong *)(lVar14 + param_1 + 0x2300) + 0x10 + uVar8 * 0x18)
                     );
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar14 + 0x230c + param_1));
    }
    *(undefined4 *)(lVar14 + 0x230c + param_1) = 0;
    FUN_1800e56f0((longlong *)(lVar14 + param_1 + 0x2318));
    (**(code **)(**(longlong **)(lVar14 + 0x9b8 + param_1) + 0x10))();
    *(undefined8 *)(lVar14 + 0x9b8 + param_1) = 0;
    (**(code **)(**(longlong **)(lVar14 + 0x918 + param_1) + 0x10))();
    *(undefined8 *)(lVar14 + 0x918 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x22b0 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x22c8 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x22e0 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x22f8 + param_1) = 0;
    *(undefined8 *)(lVar14 + 0x2310 + param_1) = 0;
    FUN_1800ef73c(param_1,uVar13);
    if (*(longlong *)(lVar15 + 0x6d0 + param_1) != 0) {
      (**(code **)(**(longlong **)(lVar15 + 0x6d8 + param_1) + 0x10))();
      *(undefined8 *)(lVar15 + 0x6d8 + param_1) = 0;
      (**(code **)(**(longlong **)(lVar15 + 0x6d0 + param_1) + 0x10))();
      *(undefined8 *)(lVar15 + 0x6d0 + param_1) = 0;
    }
  }
  return;
}

