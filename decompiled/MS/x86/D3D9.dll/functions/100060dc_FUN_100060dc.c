/*
 * FUN_100060dc at 100060dc
 * undefined __stdcall FUN_100060dc(int * param_1)
 * Address ranges: 100060dc-100060fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100060dc(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[7];
  (**(code **)(*param_1 + 0x1c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}

