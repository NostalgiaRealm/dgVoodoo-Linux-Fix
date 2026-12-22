/*
 * FUN_100c7870 at 100c7870
 * undefined __thiscall FUN_100c7870(void * this, int param_1)
 * Address ranges: 100c7870-100c788a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c7870(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x18 + 0x520 + (int)this);
  (**(code **)(*piVar1 + 0x94))(piVar1);
  return;
}

