/*
 * FUN_180035544 at 180035544
 * undefined __fastcall FUN_180035544(longlong * param_1, undefined4 param_2)
 * Address ranges: 180035544-180035579
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035544(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)((longlong)param_1 + 0x2c7c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(undefined4 *)((longlong)param_1 + 0x298c) = param_2;
  return;
}

