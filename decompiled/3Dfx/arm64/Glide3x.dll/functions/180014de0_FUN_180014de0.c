/*
 * FUN_180014de0 at 180014de0
 * undefined __cdecl FUN_180014de0(longlong * param_1, byte param_2)
 * Address ranges: 180014de0-180014e2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014de0(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(float *)((longlong)param_1 + 0x2d44) = (float)param_2;
  *(float *)((longlong)param_1 + 0x2d0c) = (float)param_2 / 255.0;
  return;
}

