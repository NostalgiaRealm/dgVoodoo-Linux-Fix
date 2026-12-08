/*
 * FUN_18004859c at 18004859c
 * undefined __fastcall FUN_18004859c(longlong param_1, int param_2)
 * Address ranges: 18004859c-1800485d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004859c(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

