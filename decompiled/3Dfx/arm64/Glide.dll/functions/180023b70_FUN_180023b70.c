/*
 * FUN_180023b70 at 180023b70
 * undefined __cdecl FUN_180023b70(longlong param_1, undefined4 param_2)
 * Address ranges: 180023b70-180023bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023b70(longlong param_1,undefined4 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x50))(*(longlong **)(param_1 + 0x3180),1,0);
  *(undefined4 *)(param_1 + 0x2c00) = param_2;
  *(undefined1 *)(param_1 + 0x3170) = 1;
  return;
}

