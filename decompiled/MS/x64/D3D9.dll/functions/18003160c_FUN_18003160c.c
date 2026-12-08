/*
 * FUN_18003160c at 18003160c
 * LRESULT __fastcall FUN_18003160c(longlong * param_1, longlong param_2, HWND param_3, UINT param_4, WPARAM param_5, LPARAM param_6)
 * Address ranges: 18003160c-1800317df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_18003160c(longlong *param_1,longlong param_2,HWND param_3,UINT param_4,WPARAM param_5,
                     LPARAM param_6)

{
  HCURSOR hCursor;
  bool bVar1;
  char cVar2;
  HCURSOR pHVar3;
  HCURSOR hCursor_00;
  HCURSOR pHVar4;
  undefined8 uVar5;
  LRESULT LVar6;
  undefined1 uVar7;
  
  LVar6 = 1;
  bVar1 = FUN_1800317e0(0);
  if (!bVar1) {
    return 1;
  }
  *(undefined1 *)(param_2 + 0x6d) = 1;
  if (((short)param_6 == 1) || (bVar1 = false, *(char *)((longlong)param_1 + 0x43) != '\0')) {
    bVar1 = true;
  }
  pHVar3 = (HCURSOR)(**(code **)(*param_1 + 0x70))(param_1);
  hCursor_00 = (HCURSOR)FUN_1800315c0();
  if ((pHVar3 == (HCURSOR)0x0) || (!bVar1)) {
    if ((short)param_6 != 0) {
      LVar6 = CallWindowProcW(*(WNDPROC *)(param_2 + 0x20),param_3,param_4,param_5,param_6);
    }
    if (pHVar3 != (HCURSOR)0x0) goto LAB_1800316ea;
  }
  else {
LAB_1800316ea:
    if (bVar1) {
      pHVar4 = GetCursor();
      cVar2 = (**(code **)(*param_1 + 0x78))(param_1);
      hCursor = hCursor_00;
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x88))(param_1,0);
        hCursor = pHVar3;
      }
      if (pHVar4 != hCursor_00) {
        if (*(code **)(DAT_180112f48 + 0x78) == (code *)0x0) {
          SetCursor(hCursor);
        }
        else {
          (**(code **)(DAT_180112f48 + 0x78))();
        }
      }
      goto LAB_1800317c3;
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1);
  pHVar3 = (HCURSOR)param_1[5];
  if (cVar2 == '\0') {
    if (pHVar3 == (HCURSOR)0xffffffffffffffff) {
      pHVar3 = GetCursor();
    }
    if (pHVar3 == hCursor_00) {
      (**(code **)(*param_1 + 0x90))(param_1);
    }
    else {
      if (*(code **)(DAT_180112f48 + 0x78) == (code *)0x0) {
        SetCursor(hCursor_00);
      }
      else {
        (**(code **)(DAT_180112f48 + 0x78))();
      }
      (**(code **)(*param_1 + 0x80))(param_1,pHVar3);
    }
    uVar5 = FUN_1800312a0();
    uVar7 = (undefined1)uVar5;
  }
  else {
    uVar7 = 0;
    if (pHVar3 != (HCURSOR)0xffffffffffffffff) {
      if (*(code **)(DAT_180112f48 + 0x78) == (code *)0x0) {
        SetCursor(pHVar3);
      }
      else {
        (**(code **)(DAT_180112f48 + 0x78))();
      }
      param_1[5] = -1;
      uVar7 = 0;
    }
  }
  (**(code **)(*param_1 + 0x88))(param_1,uVar7);
LAB_1800317c3:
  *(undefined1 *)(param_2 + 0x6d) = 0;
  FUN_18003186c();
  return LVar6;
}

