/*
 * FUN_10024d19 at 10024d19
 * LRESULT __thiscall FUN_10024d19(void * this, int param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * Address ranges: 10024d19-10024e54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_10024d19(void *this,int param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  HCURSOR pHVar5;
  HCURSOR pHVar6;
  LRESULT LVar7;
  
  LVar7 = 1;
  bVar1 = FUN_10024ea5(0);
  if (!bVar1) {
    return 1;
  }
  *(undefined1 *)(param_1 + 0x55) = 1;
  if (((short)param_5 == 1) || (*(char *)((int)this + 0x27) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar4 = (**(code **)(*(int *)this + 0x38))();
  pHVar5 = (HCURSOR)FUN_10024cf3();
  if (((iVar4 == 0) || (!bVar1)) && ((short)param_5 != 0)) {
    LVar7 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x14),param_2,param_3,param_4,param_5);
  }
  if ((iVar4 != 0) && (bVar1)) {
    pHVar6 = GetCursor();
    cVar2 = (**(code **)(*(int *)this + 0x3c))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this + 0x44))(0);
    }
    if (pHVar6 != pHVar5) {
      FUN_10024e8c();
    }
    goto LAB_10024e40;
  }
  cVar2 = (**(code **)(*(int *)this + 0x3c))();
  pHVar6 = *(HCURSOR *)((int)this + 0x18);
  if (cVar2 == '\0') {
    if (pHVar6 == (HCURSOR)0xffffffff) {
      pHVar6 = GetCursor();
    }
    if (pHVar6 == pHVar5) {
      (**(code **)(*(int *)this + 0x48))();
    }
    else {
      FUN_10024e8c();
      (**(code **)(*(int *)this + 0x40))(pHVar6,pHVar5);
    }
    bVar3 = FUN_10024a7c();
LAB_10024e33:
    param_5 = (LPARAM)bVar3;
  }
  else {
    bVar3 = 0;
    if (pHVar6 == (HCURSOR)0xffffffff) goto LAB_10024e33;
    FUN_10024e8c();
    *(undefined4 *)((int)this + 0x18) = 0xffffffff;
    param_5 = 0;
  }
  (**(code **)(*(int *)this + 0x44))(param_5);
LAB_10024e40:
  *(undefined1 *)(param_1 + 0x55) = 0;
  FUN_10024f10();
  return LVar7;
}

