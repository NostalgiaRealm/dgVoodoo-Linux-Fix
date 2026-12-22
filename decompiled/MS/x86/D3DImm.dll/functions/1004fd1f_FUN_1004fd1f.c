/*
 * FUN_1004fd1f at 1004fd1f
 * undefined4 __thiscall FUN_1004fd1f(void * this, int param_1, undefined4 param_2)
 * Address ranges: 1004fd1f-1004fd4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004fd1f(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x50))(piVar1,param_2,&local_8);
  return local_8;
}

