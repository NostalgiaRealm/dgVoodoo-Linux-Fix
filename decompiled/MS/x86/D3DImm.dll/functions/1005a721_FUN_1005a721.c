/*
 * FUN_1005a721 at 1005a721
 * undefined __thiscall FUN_1005a721(void * this, int param_1)
 * Address ranges: 1005a721-1005a73b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a721(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

