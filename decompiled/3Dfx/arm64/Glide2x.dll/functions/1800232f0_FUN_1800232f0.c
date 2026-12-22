/*
 * FUN_1800232f0 at 1800232f0
 * undefined __cdecl FUN_1800232f0(longlong param_1, undefined4 param_2)
 * Address ranges: 1800232f0-180023337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800232f0(longlong param_1,undefined4 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x50))(*(longlong **)(param_1 + 0x3180),1,0);
  *(undefined4 *)(param_1 + 0x2c00) = param_2;
  *(undefined1 *)(param_1 + 0x3170) = 1;
  return;
}

