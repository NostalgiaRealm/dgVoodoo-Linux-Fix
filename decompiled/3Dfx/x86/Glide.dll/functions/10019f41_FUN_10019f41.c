/*
 * FUN_10019f41 at 10019f41
 * undefined __thiscall FUN_10019f41(void * this, void * param_1, undefined4 * param_2, HWND param_3, UINT param_4, WPARAM param_5, LONG * param_6)
 * Address ranges: 10019f41-10019fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10019f41(void *this,void *param_1,undefined4 *param_2,HWND param_3,UINT param_4,WPARAM param_5,
            LONG *param_6)

{
  if (*(int *)(*(int *)((int)this + 8) + 0x94) == *(int *)((int)this + 0x24)) {
    FUN_10019863((int)this + -4,param_1,(int)param_2,param_3,param_4,param_5,param_6);
  }
  else if (*(int *)((int)param_1 + 0x822) == 1) {
    FUN_100199ae((void *)((int)this + -4),(int)param_1,param_2,param_3,param_4,param_5,(uint)param_6
                );
  }
  else if (*(int *)((int)param_1 + 0x822) == 2) {
    CallWindowProcW((WNDPROC)param_2[5],param_3,param_4,param_5,(LPARAM)param_6);
  }
  else {
    FUN_10019aac((undefined4 *)((int)this + -4),param_1,(int)param_2,param_3,param_4,param_5,param_6
                );
  }
  return;
}

