/*
 * FUN_1003accd at 1003accd
 * undefined __thiscall FUN_1003accd(void * this, int param_1)
 * Address ranges: 1003accd-1003ace7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003accd(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

