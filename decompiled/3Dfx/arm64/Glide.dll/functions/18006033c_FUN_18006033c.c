/*
 * FUN_18006033c at 18006033c
 * undefined __cdecl FUN_18006033c(longlong param_1)
 * Address ranges: 18006033c-180060377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006033c(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

