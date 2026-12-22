/*
 * FUN_1000f3ac at 1000f3ac
 * bool __thiscall FUN_1000f3ac(void * this, undefined4 param_1, HDC param_2, int * param_3)
 * Address ranges: 1000f3ac-1000f3e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1000f3ac(void *this,undefined4 param_1,HDC param_2,int *param_3)

{
  void *this_00;
  bool bVar1;
  
  this_00 = *(void **)((int)this + 0x7c);
  bVar1 = FUN_10023295(this_00,param_2,param_3);
  if (*param_3 == 1) {
    FUN_10023d4f(*(int *)(&DAT_100bc900 + (int)this_00 * 0x230));
  }
  return bVar1;
}

