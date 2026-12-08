/*
 * FUN_18004ad9c at 18004ad9c
 * undefined __fastcall FUN_18004ad9c(longlong param_1, int param_2)
 * Address ranges: 18004ad9c-18004adda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ad9c(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

