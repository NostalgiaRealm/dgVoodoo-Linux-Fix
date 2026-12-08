/*
 * FUN_10092d12 at 10092d12
 * undefined4 __thiscall FUN_10092d12(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10092d12-10092d41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10092d12(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2,param_3,&local_8);
  return local_8;
}

