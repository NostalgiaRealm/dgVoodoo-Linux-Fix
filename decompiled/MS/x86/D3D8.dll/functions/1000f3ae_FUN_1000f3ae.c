/*
 * FUN_1000f3ae at 1000f3ae
 * bool __thiscall FUN_1000f3ae(void * this, undefined4 param_1, HDC param_2, int * param_3)
 * Address ranges: 1000f3ae-1000f3e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1000f3ae(void *this,undefined4 param_1,HDC param_2,int *param_3)

{
  void *this_00;
  bool bVar1;
  
  this_00 = *(void **)((int)this + 0x7c);
  bVar1 = FUN_100234a0(this_00,param_2,param_3);
  if (*param_3 == 1) {
    FUN_10023f67(*(int *)(&DAT_100ba8f8 + (int)this_00 * 0x228));
  }
  return bVar1;
}

