/*
 * FUN_10006b7d at 10006b7d
 * undefined __fastcall FUN_10006b7d(int * param_1)
 * Address ranges: 10006b7d-10006ba4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006b7d(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < (uint)param_1[2]; uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(*param_1 + 0xc + uVar2 * 0x10);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[2] = 0;
  return;
}

