/*
 * FUN_100132f7 at 100132f7
 * undefined4 __thiscall FUN_100132f7(void * this, undefined4 param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 100132f7-10013345
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100132f7(void *this,undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*(void **)((int)this + 0x7c) * 0x230;
  if (((HDC)*param_2 == *(HDC *)(&DAT_100e14cc + iVar1)) &&
     (*(HDC *)(&DAT_100e14cc + iVar1) != (HDC)0x0)) {
    FUN_1002aab3(*(void **)((int)this + 0x7c),(HDC)*param_2,param_3);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (*param_3 == 1) {
    FUN_1002b59b(*(int *)(&DAT_100e14c8 + iVar1));
  }
  return uVar2;
}

