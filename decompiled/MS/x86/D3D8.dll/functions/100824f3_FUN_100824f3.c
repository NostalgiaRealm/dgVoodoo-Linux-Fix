/*
 * FUN_100824f3 at 100824f3
 * undefined __fastcall FUN_100824f3(undefined4 * param_1)
 * Address ranges: 100824f3-10082551
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100824f3(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x17] + 0xb0c) >> 2) & 1);
  FUN_100256da(param_1,0,0);
  thunk_FUN_100ae36c((LPVOID)param_1[0x19]);
  param_1[0x19] = 0;
  if (param_1 != (undefined4 *)0x0) {
    FUN_100824d7(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

