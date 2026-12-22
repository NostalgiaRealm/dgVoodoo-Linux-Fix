/*
 * FUN_100473c4 at 100473c4
 * undefined __thiscall FUN_100473c4(void * this, int param_1)
 * Address ranges: 100473c4-100473e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100473c4(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

