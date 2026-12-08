/*
 * FUN_1005a50f at 1005a50f
 * undefined __thiscall FUN_1005a50f(void * this, int param_1)
 * Address ranges: 1005a50f-1005a529
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a50f(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

