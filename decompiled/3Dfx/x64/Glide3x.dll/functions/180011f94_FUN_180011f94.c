/*
 * FUN_180011f94 at 180011f94
 * undefined __fastcall FUN_180011f94(longlong * param_1, byte param_2)
 * Address ranges: 180011f94-180011fdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011f94(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(float *)((longlong)param_1 + 0x2d44) = (float)param_2;
  *(float *)((longlong)param_1 + 0x2d0c) = (float)param_2 / 255.0;
  return;
}

