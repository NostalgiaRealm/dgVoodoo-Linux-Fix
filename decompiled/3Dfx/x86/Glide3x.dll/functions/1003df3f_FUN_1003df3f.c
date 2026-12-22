/*
 * FUN_1003df3f at 1003df3f
 * undefined __thiscall FUN_1003df3f(void * this, int param_1)
 * Address ranges: 1003df3f-1003df59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003df3f(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

