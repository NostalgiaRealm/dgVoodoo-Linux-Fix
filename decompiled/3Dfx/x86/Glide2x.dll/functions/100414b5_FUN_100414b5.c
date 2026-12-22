/*
 * FUN_100414b5 at 100414b5
 * undefined __thiscall FUN_100414b5(void * this, int param_1)
 * Address ranges: 100414b5-100414d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100414b5(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

