/*
 * FUN_10023730 at 10023730
 * undefined __fastcall FUN_10023730(int * param_1)
 * Address ranges: 10023730-1002386f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023730(int *param_1)

{
  uint uVar1;
  
  *param_1 = (int)&PTR_FUN_1005fc8c;
  FUN_1001cb80(param_1);
  thunk_FUN_1005cb9c((LPVOID)param_1[0x7b0]);
  param_1[0x7b0] = 0;
  param_1[0x7b1] = 0;
  param_1[0x7b3] = 0;
  param_1[0x7b2] = 0;
  thunk_FUN_1005cb9c((LPVOID)param_1[0x778]);
  uVar1 = 0;
  if (param_1[0x776] != 0) {
    do {
      FUN_1005cb9c(*(LPVOID *)(param_1[0x775] + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0x776]);
  }
  thunk_FUN_1005cb9c((LPVOID)param_1[0x774]);
  param_1[0x774] = 0;
  param_1[0x775] = 0;
  param_1[0x777] = 0;
  param_1[0x776] = 0;
  FUN_1002879d((int)(param_1 + 0x76d));
  thunk_FUN_1005cb9c((LPVOID)param_1[0x770]);
  param_1[0x770] = 0;
  param_1[0x771] = 0;
  param_1[0x773] = 0;
  param_1[0x772] = 0;
  thunk_FUN_1005cb9c((LPVOID)param_1[0x769]);
  FUN_10028449((int)(param_1 + 0x762));
  thunk_FUN_1005cb9c((LPVOID)param_1[0x765]);
  param_1[0x765] = 0;
  param_1[0x766] = 0;
  param_1[0x768] = 0;
  param_1[0x767] = 0;
  *param_1 = (int)&PTR_FUN_1005f90c;
  FUN_1005cbc7((LPVOID)param_1[-1]);
  return;
}

