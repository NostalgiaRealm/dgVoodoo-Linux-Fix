/*
 * FUN_10043a32 at 10043a32
 * undefined __thiscall FUN_10043a32(void * this, int param_1)
 * Address ranges: 10043a32-10043a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10043a32(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
  (**(code **)(*piVar1 + 0x9c))(piVar1);
  return;
}

