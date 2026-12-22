/*
 * FUN_10046bc2 at 10046bc2
 * undefined4 __thiscall FUN_10046bc2(void * this, int param_1, undefined4 param_2)
 * Address ranges: 10046bc2-10046bee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10046bc2(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x50))(piVar1,param_2,&local_8);
  return local_8;
}

