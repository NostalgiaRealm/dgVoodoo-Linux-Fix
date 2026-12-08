/*
 * FUN_18004c5f8 at 18004c5f8
 * undefined __cdecl FUN_18004c5f8(longlong param_1, int param_2)
 * Address ranges: 18004c5f8-18004c63f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c5f8(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_18004b7b0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

