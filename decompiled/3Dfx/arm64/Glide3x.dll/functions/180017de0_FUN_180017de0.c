/*
 * FUN_180017de0 at 180017de0
 * undefined __cdecl FUN_180017de0(longlong param_1, ushort param_2)
 * Address ranges: 180017de0-180017e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017de0(longlong param_1,ushort param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x50))(*(longlong **)(param_1 + 0x3300),1,0);
  *(uint *)(param_1 + 0x2cb0) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x32f0) = 1;
  return;
}

