/*
 * FUN_1007b6b0 at 1007b6b0
 * undefined __fastcall FUN_1007b6b0(int * param_1)
 * Address ranges: 1007b6b0-1007b6e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007b6b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1 + 0x1634;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  for (uVar2 = 0; uVar2 < (uint)param_1[0x1636]; uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(param_1[0x1635] + uVar2 * 4) + 4))(piVar1);
  }
  FUN_10003d76(param_1);
  return;
}

