/*
 * FUN_100131cb at 100131cb
 * bool __thiscall FUN_100131cb(void * this, undefined4 param_1, HDC param_2, int * param_3)
 * Address ranges: 100131cb-10013205
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100131cb(void *this,undefined4 param_1,HDC param_2,int *param_3)

{
  void *this_00;
  bool bVar1;
  
  this_00 = *(void **)((int)this + 0x7c);
  bVar1 = FUN_1002ab2c(this_00,param_2,param_3);
  if (*param_3 == 1) {
    FUN_1002b631(*(int *)(&DAT_100e04c0 + (int)this_00 * 0x228));
  }
  return bVar1;
}

