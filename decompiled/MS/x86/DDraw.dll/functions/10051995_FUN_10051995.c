/*
 * FUN_10051995 at 10051995
 * undefined __thiscall FUN_10051995(void * this, int param_1)
 * Address ranges: 10051995-100519af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10051995(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

