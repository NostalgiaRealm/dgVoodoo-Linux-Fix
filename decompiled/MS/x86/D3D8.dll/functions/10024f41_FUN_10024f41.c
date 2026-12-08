/*
 * FUN_10024f41 at 10024f41
 * LRESULT __thiscall FUN_10024f41(void * this, int param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * Address ranges: 10024f41-10025078
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT __thiscall
FUN_10024f41(void *this,int param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  HCURSOR pHVar4;
  HCURSOR pHVar5;
  LRESULT LVar6;
  
  LVar6 = 1;
  bVar1 = FUN_100250c9(0);
  if (!bVar1) {
    return 1;
  }
  *(undefined1 *)(param_1 + 0x55) = 1;
  if (((short)param_5 == 1) || (bVar1 = false, *(char *)((int)this + 0x27) != '\0')) {
    bVar1 = true;
  }
  iVar3 = (**(code **)(*(int *)this + 0x38))();
  pHVar4 = (HCURSOR)FUN_10024f1b();
  if ((iVar3 == 0) || (!bVar1)) {
    if ((short)param_5 != 0) {
      LVar6 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x14),param_2,param_3,param_4,param_5);
    }
    if ((iVar3 == 0) || (!bVar1)) {
      cVar2 = (**(code **)(*(int *)this + 0x3c))();
      pHVar5 = *(HCURSOR *)((int)this + 0x18);
      if (cVar2 == '\0') {
        if (pHVar5 == (HCURSOR)0xffffffff) {
          pHVar5 = GetCursor();
        }
        if (pHVar5 == pHVar4) {
          (**(code **)(*(int *)this + 0x48))();
        }
        else {
          FUN_100250b0();
          (**(code **)(*(int *)this + 0x40))(pHVar5,pHVar4);
        }
        param_5._3_1_ = FUN_10024cac();
      }
      else {
        if (pHVar5 != (HCURSOR)0xffffffff) {
          FUN_100250b0();
          *(undefined4 *)((int)this + 0x18) = 0xffffffff;
        }
        param_5._3_1_ = '\0';
      }
      (**(code **)(*(int *)this + 0x44))(param_5._3_1_);
      goto LAB_10025032;
    }
  }
  pHVar5 = GetCursor();
  cVar2 = (**(code **)(*(int *)this + 0x3c))();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)this + 0x44))(0);
  }
  if (pHVar5 != pHVar4) {
    FUN_100250b0();
  }
LAB_10025032:
  *(undefined1 *)(param_1 + 0x55) = 0;
  FUN_10025137();
  return LVar6;
}

