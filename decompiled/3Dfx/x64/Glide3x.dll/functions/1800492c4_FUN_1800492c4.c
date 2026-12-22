/*
 * FUN_1800492c4 at 1800492c4
 * undefined __fastcall FUN_1800492c4(longlong param_1, int param_2)
 * Address ranges: 1800492c4-1800492fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800492c4(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_1800485c0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

