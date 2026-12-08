/*
 * FUN_1009225b at 1009225b
 * undefined __thiscall FUN_1009225b(void * this, int param_1)
 * Address ranges: 1009225b-10092278
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009225b(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

