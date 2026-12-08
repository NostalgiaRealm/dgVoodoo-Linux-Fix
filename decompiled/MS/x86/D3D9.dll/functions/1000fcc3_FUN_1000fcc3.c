/*
 * FUN_1000fcc3 at 1000fcc3
 * undefined __fastcall FUN_1000fcc3(undefined4 * param_1)
 * Address ranges: 1000fcc3-1000fcff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fcc3(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    do {
      thunk_FUN_100d019c(*(LPVOID *)(param_1[1] + 0x10 + uVar1 * 0x20));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  thunk_FUN_100d019c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

