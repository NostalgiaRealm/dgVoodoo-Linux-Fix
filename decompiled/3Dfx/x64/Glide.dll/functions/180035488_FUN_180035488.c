/*
 * FUN_180035488 at 180035488
 * undefined __fastcall FUN_180035488(longlong * param_1, byte param_2)
 * Address ranges: 180035488-1800354d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035488(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(float *)((longlong)param_1 + 0x2ca4) = (float)param_2;
  *(float *)((longlong)param_1 + 0x2c6c) = (float)param_2 / 255.0;
  return;
}

