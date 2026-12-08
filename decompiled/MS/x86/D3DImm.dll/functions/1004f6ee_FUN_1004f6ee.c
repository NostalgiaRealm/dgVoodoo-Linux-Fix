/*
 * FUN_1004f6ee at 1004f6ee
 * undefined __thiscall FUN_1004f6ee(void * this, int param_1)
 * Address ranges: 1004f6ee-1004f70b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004f6ee(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

