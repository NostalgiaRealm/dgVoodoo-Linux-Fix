/*
 * FUN_1004128a at 1004128a
 * undefined __thiscall FUN_1004128a(void * this, int param_1)
 * Address ranges: 1004128a-100412a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004128a(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

