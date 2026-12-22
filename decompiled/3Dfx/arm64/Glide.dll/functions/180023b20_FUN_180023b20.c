/*
 * FUN_180023b20 at 180023b20
 * undefined __cdecl FUN_180023b20(longlong param_1, ushort param_2)
 * Address ranges: 180023b20-180023b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023b20(longlong param_1,ushort param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x50))(*(longlong **)(param_1 + 0x3180),1,0);
  *(uint *)(param_1 + 0x2c10) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x3170) = 1;
  return;
}

