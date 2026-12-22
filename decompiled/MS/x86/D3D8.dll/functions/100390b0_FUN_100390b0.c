/*
 * FUN_100390b0 at 100390b0
 * undefined __fastcall FUN_100390b0(int * param_1)
 * Address ranges: 100390b0-100391f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100390b0(int *param_1)

{
  uint uVar1;
  
  *param_1 = (int)&PTR_FUN_100b3778;
  param_1[0x366c] = (int)&PTR_FUN_100b3774;
  FUN_10031ca0(param_1);
  thunk_FUN_100ae36c((LPVOID)param_1[0x36ce]);
  param_1[0x36ce] = 0;
  param_1[0x36cf] = 0;
  param_1[0x36d1] = 0;
  param_1[0x36d0] = 0;
  thunk_FUN_100ae36c((LPVOID)param_1[0x3691]);
  uVar1 = 0;
  if (param_1[0x368f] != 0) {
    do {
      FUN_100ae36c(*(LPVOID *)(param_1[0x368e] + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0x368f]);
  }
  thunk_FUN_100ae36c((LPVOID)param_1[0x368d]);
  param_1[0x368d] = 0;
  param_1[0x368e] = 0;
  param_1[0x3690] = 0;
  param_1[0x368f] = 0;
  FUN_10041071((int)(param_1 + 0x3686));
  thunk_FUN_100ae36c((LPVOID)param_1[0x3689]);
  param_1[0x3689] = 0;
  param_1[0x368a] = 0;
  param_1[0x368c] = 0;
  param_1[0x368b] = 0;
  thunk_FUN_100ae36c((LPVOID)param_1[0x3682]);
  FUN_100408b5((int)(param_1 + 0x367b));
  thunk_FUN_100ae36c((LPVOID)param_1[0x367e]);
  param_1[0x367e] = 0;
  param_1[0x367f] = 0;
  param_1[0x3681] = 0;
  param_1[0x3680] = 0;
  *param_1 = (int)&PTR_FUN_100b3394;
  FUN_100ae3a5((LPVOID)param_1[-1]);
  return;
}

