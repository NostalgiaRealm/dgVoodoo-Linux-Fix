/*
 * FUN_1000fd3c at 1000fd3c
 * undefined __fastcall FUN_1000fd3c(undefined4 * param_1)
 * Address ranges: 1000fd3c-1000fd75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fd3c(undefined4 *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[2]; uVar1 = uVar1 + 1) {
    thunk_FUN_100d0aac(*(LPVOID *)(param_1[1] + 0x10 + uVar1 * 0x20));
  }
  thunk_FUN_100d0aac((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

