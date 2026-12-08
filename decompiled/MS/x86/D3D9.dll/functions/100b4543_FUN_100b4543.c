/*
 * FUN_100b4543 at 100b4543
 * undefined __thiscall FUN_100b4543(void * this, int param_1)
 * Address ranges: 100b4543-100b4560
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100b4543(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

