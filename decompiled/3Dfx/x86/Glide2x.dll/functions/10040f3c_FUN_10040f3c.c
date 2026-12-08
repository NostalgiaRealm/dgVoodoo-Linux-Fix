/*
 * FUN_10040f3c at 10040f3c
 * undefined __thiscall FUN_10040f3c(void * this, int param_1)
 * Address ranges: 10040f3c-10040f59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10040f3c(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

