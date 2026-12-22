/*
 * FUN_180046f04 at 180046f04
 * undefined __fastcall FUN_180046f04(longlong param_1, int param_2)
 * Address ranges: 180046f04-180046f3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046f04(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_180046200(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

