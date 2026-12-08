/*
 * FUN_1800366f4 at 1800366f4
 * undefined __fastcall FUN_1800366f4(longlong * param_1, undefined4 param_2)
 * Address ranges: 1800366f4-180036729
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800366f4(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)((longlong)param_1 + 0x2c7c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(undefined4 *)((longlong)param_1 + 0x298c) = param_2;
  return;
}

