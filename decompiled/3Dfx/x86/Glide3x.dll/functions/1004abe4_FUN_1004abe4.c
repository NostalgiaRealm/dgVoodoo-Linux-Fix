/*
 * FUN_1004abe4 at 1004abe4
 * undefined __fastcall FUN_1004abe4(int * param_1)
 * Address ranges: 1004abe4-1004ac0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004abe4(int *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[2]; uVar1 = uVar1 + 1) {
    FUN_1004aa0d(param_1,*(LPVOID *)(*param_1 + 0x3c + uVar1 * 0x40));
  }
  param_1[2] = 0;
  return;
}

