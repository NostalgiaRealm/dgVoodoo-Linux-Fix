/*
 * FUN_1001329d at 1001329d
 * bool __thiscall FUN_1001329d(void * this, undefined4 param_1, HDC param_2, int * param_3)
 * Address ranges: 1001329d-100132d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1001329d(void *this,undefined4 param_1,HDC param_2,int *param_3)

{
  void *this_00;
  bool bVar1;
  
  this_00 = *(void **)((int)this + 0x7c);
  bVar1 = FUN_1002aab3(this_00,param_2,param_3);
  if (*param_3 == 1) {
    FUN_1002b59b(*(int *)(&DAT_100e14c8 + (int)this_00 * 0x230));
  }
  return bVar1;
}

