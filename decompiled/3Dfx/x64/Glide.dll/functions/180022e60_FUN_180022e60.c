/*
 * FUN_180022e60 at 180022e60
 * undefined __fastcall FUN_180022e60(longlong * param_1, undefined4 param_2)
 * Address ranges: 180022e60-180022e95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022e60(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x57f) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x299c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

