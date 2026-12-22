/*
 * FUN_10094d1e at 10094d1e
 * undefined __fastcall FUN_10094d1e(int * param_1)
 * Address ranges: 10094d1e-10094d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10094d1e(int *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[2]; uVar1 = uVar1 + 1) {
    FUN_10094b47(param_1,*(LPVOID *)(*param_1 + 0x3c + uVar1 * 0x40));
  }
  param_1[2] = 0;
  return;
}

