/*
 * FUN_100222f1 at 100222f1
 * bool __thiscall FUN_100222f1(void * this, undefined4 param_1, HDC param_2, int * param_3)
 * Address ranges: 100222f1-10022332
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100222f1(void *this,undefined4 param_1,HDC param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_10002b2d(*(void **)((int)this + 0xe4),param_2,param_3);
  if (*param_3 == 1) {
    FUN_100035cd(*(int *)(&DAT_1006c490 + *(int *)((int)this + 0xe4) * 0x230));
  }
  return bVar1;
}

