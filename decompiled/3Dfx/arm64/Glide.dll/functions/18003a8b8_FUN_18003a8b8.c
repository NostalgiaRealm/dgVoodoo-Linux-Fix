/*
 * FUN_18003a8b8 at 18003a8b8
 * undefined __cdecl FUN_18003a8b8(longlong * param_1, byte param_2)
 * Address ranges: 18003a8b8-18003a907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003a8b8(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(float *)((longlong)param_1 + 0x2ca4) = (float)param_2;
  *(float *)((longlong)param_1 + 0x2c6c) = (float)param_2 / 255.0;
  return;
}

