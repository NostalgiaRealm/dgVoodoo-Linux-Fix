/*
 * FUN_10092487 at 10092487
 * undefined __fastcall FUN_10092487(int * param_1)
 * Address ranges: 10092487-100924be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10092487(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1 + 0x19a9;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  for (uVar2 = 0; uVar2 < (uint)param_1[0x19ab]; uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(param_1[0x19aa] + uVar2 * 4) + 4))(piVar1);
  }
  FUN_100043ef(param_1);
  return;
}

