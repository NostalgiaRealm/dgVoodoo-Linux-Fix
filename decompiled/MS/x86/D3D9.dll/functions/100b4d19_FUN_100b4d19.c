/*
 * FUN_100b4d19 at 100b4d19
 * undefined __thiscall FUN_100b4d19(void * this, int param_1)
 * Address ranges: 100b4d19-100b4d36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100b4d19(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

