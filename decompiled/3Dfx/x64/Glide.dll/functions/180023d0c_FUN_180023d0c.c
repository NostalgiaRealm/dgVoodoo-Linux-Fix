/*
 * FUN_180023d0c at 180023d0c
 * undefined __fastcall FUN_180023d0c(longlong * param_1, undefined4 param_2)
 * Address ranges: 180023d0c-180023d41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023d0c(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x57f) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x299c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

