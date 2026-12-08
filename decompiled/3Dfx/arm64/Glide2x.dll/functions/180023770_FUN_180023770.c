/*
 * FUN_180023770 at 180023770
 * undefined __cdecl FUN_180023770(longlong param_1, byte param_2)
 * Address ranges: 180023770-1800237bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023770(longlong param_1,byte param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x50))(*(longlong **)(param_1 + 0x3180),1,0);
  *(uint *)(param_1 + 0x2c08) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x3170) = 1;
  return;
}

