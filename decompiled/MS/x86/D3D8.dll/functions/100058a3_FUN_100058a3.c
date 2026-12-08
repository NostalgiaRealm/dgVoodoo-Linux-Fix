/*
 * FUN_100058a3 at 100058a3
 * undefined __stdcall FUN_100058a3(int * param_1)
 * Address ranges: 100058a3-100058c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100058a3(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[7];
  (**(code **)(*param_1 + 0x1c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}

