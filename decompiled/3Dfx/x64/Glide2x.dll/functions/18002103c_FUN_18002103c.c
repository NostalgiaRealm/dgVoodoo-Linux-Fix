/*
 * FUN_18002103c at 18002103c
 * undefined __fastcall FUN_18002103c(longlong param_1, byte param_2)
 * Address ranges: 18002103c-180021075
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002103c(longlong param_1,byte param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x50))(*(longlong **)(param_1 + 0x3180),1,0);
  *(uint *)(param_1 + 0x2c08) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x3170) = 1;
  return;
}

