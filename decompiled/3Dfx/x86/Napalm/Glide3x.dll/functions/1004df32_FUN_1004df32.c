/*
 * FUN_1004df32 at 1004df32
 * undefined __fastcall FUN_1004df32(int * param_1)
 * Address ranges: 1004df32-1004df5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004df32(int *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[2]; uVar1 = uVar1 + 1) {
    FUN_1004dd5b(param_1,*(LPVOID *)(*param_1 + 0x3c + uVar1 * 0x40));
  }
  param_1[2] = 0;
  return;
}

