/*
 * FUN_180028c2c at 180028c2c
 * undefined __fastcall FUN_180028c2c(longlong * param_1, int param_2, undefined4 param_3)
 * Address ranges: 180028c2c-180028c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028c2c(longlong *param_1,int param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)((longlong)param_2 * 0x1a0 + 0x2dac + (longlong)param_1) = param_3;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

