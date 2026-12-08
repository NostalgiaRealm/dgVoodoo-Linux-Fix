/*
 * FUN_1003d7c0 at 1003d7c0
 * undefined __thiscall FUN_1003d7c0(void * this, int param_1)
 * Address ranges: 1003d7c0-1003d7da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003d7c0(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

