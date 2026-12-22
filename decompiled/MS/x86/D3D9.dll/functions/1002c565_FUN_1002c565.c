/*
 * FUN_1002c565 at 1002c565
 * LRESULT __thiscall FUN_1002c565(void * this, int param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * Address ranges: 1002c565-1002c6a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_1002c565(void *this,int param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  HCURSOR pHVar5;
  HCURSOR pHVar6;
  LRESULT LVar7;
  
  LVar7 = 1;
  bVar1 = FUN_1002c6f1(0);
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
  pHVar5 = (HCURSOR)FUN_1002c53f();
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
      FUN_1002c6d8();
    }
    goto LAB_1002c68c;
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
      FUN_1002c6d8();
      (**(code **)(*(int *)this + 0x40))(pHVar6,pHVar5);
    }
    bVar3 = FUN_1002c2c8();
LAB_1002c67f:
    param_5 = (LPARAM)bVar3;
  }
  else {
    bVar3 = 0;
    if (pHVar6 == (HCURSOR)0xffffffff) goto LAB_1002c67f;
    FUN_1002c6d8();
    *(undefined4 *)((int)this + 0x18) = 0xffffffff;
    param_5 = 0;
  }
  (**(code **)(*(int *)this + 0x44))(param_5);
LAB_1002c68c:
  *(undefined1 *)(param_1 + 0x55) = 0;
  FUN_1002c75c();
  return LVar7;
}

