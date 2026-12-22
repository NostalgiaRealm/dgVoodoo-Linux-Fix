/*
 * FUN_100483ad at 100483ad
 * undefined __fastcall FUN_100483ad(int * param_1)
 * Address ranges: 100483ad-100483d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100483ad(int *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[2]; uVar1 = uVar1 + 1) {
    FUN_100481d6(param_1,*(LPVOID *)(*param_1 + 0x3c + uVar1 * 0x40));
  }
  param_1[2] = 0;
  return;
}

