/*
 * FUN_10073ec8 at 10073ec8
 * undefined __fastcall FUN_10073ec8(int * param_1)
 * Address ranges: 10073ec8-10073eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10073ec8(int *param_1)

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

