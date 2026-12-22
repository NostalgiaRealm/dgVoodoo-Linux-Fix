/*
 * FUN_10022333 at 10022333
 * HDC __thiscall FUN_10022333(void * this, HWND param_1, int * param_2, HDC param_3)
 * Address ranges: 10022333-100223be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HDC __thiscall FUN_10022333(void *this,HWND param_1,int *param_2,HDC param_3)

{
  HDC hdc;
  int iVar1;
  
  if (*(int *)((int)this + 0xbc) == 0) {
    hdc = (HDC)0x0;
  }
  else {
    hdc = FUN_10002ba2(*(int *)((int)this + 0xe4),param_1,param_2,(int *)((int)this + -0x28),param_3
                      );
    if ((hdc != (HDC)0x0) && (*(void **)((int)this + 0xbc) != (void *)0x0)) {
      param_3 = (HDC)0x0;
      iVar1 = FUN_10032a95(*(void **)((int)this + 0xbc),&param_3);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(**(int **)((int)this + 0xbc) + 0x38))();
        BitBlt(hdc,0,0,*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 8),param_3,0,0,0xcc0020);
        FUN_10032b0b(*(void **)((int)this + 0xbc),(int)param_3);
      }
    }
  }
  return hdc;
}

