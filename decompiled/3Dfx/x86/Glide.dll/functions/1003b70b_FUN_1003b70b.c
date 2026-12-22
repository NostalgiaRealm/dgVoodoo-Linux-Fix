/*
 * FUN_1003b70b at 1003b70b
 * undefined __thiscall FUN_1003b70b(void * this, int param_1)
 * Address ranges: 1003b70b-1003b725
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003b70b(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

