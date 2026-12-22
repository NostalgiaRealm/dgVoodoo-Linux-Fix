/*
 * FUN_1000f406 at 1000f406
 * undefined4 __thiscall FUN_1000f406(void * this, undefined4 param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 1000f406-1000f454
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000f406(void *this,undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*(void **)((int)this + 0x7c) * 0x230;
  if (((HDC)*param_2 == *(HDC *)(&DAT_100bc904 + iVar1)) &&
     (*(HDC *)(&DAT_100bc904 + iVar1) != (HDC)0x0)) {
    FUN_10023295(*(void **)((int)this + 0x7c),(HDC)*param_2,param_3);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (*param_3 == 1) {
    FUN_10023d4f(*(int *)(&DAT_100bc900 + iVar1));
  }
  return uVar2;
}

