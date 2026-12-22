/*
 * FUN_10044079 at 10044079
 * undefined __thiscall FUN_10044079(void * this, int param_1)
 * Address ranges: 10044079-10044096
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10044079(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

