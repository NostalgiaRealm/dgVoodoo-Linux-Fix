/*
 * FUN_10040bdb at 10040bdb
 * undefined __thiscall FUN_10040bdb(void * this, int param_1)
 * Address ranges: 10040bdb-10040bf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10040bdb(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

