/*
 * FUN_1000479d at 1000479d
 * LRESULT __thiscall FUN_1000479d(void * this, int param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * Address ranges: 1000479d-100048e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_1000479d(void *this,int param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  HCURSOR pHVar5;
  HCURSOR pHVar6;
  LRESULT LVar7;
  
  LVar7 = 1;
  bVar1 = FUN_10004936(0);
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
  pHVar5 = (HCURSOR)FUN_10004777();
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
      FUN_1000491d();
    }
    goto LAB_100048c4;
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
      FUN_1000491d();
      (**(code **)(*(int *)this + 0x40))(pHVar6,pHVar5);
    }
    bVar3 = FUN_100044fa();
LAB_100048b7:
    param_5 = (LPARAM)bVar3;
  }
  else {
    bVar3 = 0;
    if (pHVar6 == (HCURSOR)0xffffffff) goto LAB_100048b7;
    FUN_1000491d();
    *(undefined4 *)((int)this + 0x18) = 0xffffffff;
    param_5 = 0;
  }
  (**(code **)(*(int *)this + 0x44))(param_5);
LAB_100048c4:
  lpCriticalSection = DAT_1006c230;
  DAT_1006c240 = DAT_1006c240 + -1;
  *(undefined1 *)(param_1 + 0x55) = 0;
  LeaveCriticalSection(lpCriticalSection);
  return LVar7;
}

