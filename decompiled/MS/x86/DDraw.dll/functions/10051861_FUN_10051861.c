/*
 * FUN_10051861 at 10051861
 * undefined __thiscall FUN_10051861(void * this, int param_1)
 * Address ranges: 10051861-1005187b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10051861(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

