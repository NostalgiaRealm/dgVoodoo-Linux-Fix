/*
 * FUN_1800124fc at 1800124fc
 * undefined __fastcall FUN_1800124fc(longlong * param_1, undefined4 param_2)
 * Address ranges: 1800124fc-180012531
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800124fc(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)((longlong)param_1 + 0x2d1c) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2a04) = param_2;
  return;
}

