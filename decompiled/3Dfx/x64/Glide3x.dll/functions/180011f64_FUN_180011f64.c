/*
 * FUN_180011f64 at 180011f64
 * undefined __fastcall FUN_180011f64(longlong * param_1, undefined4 param_2)
 * Address ranges: 180011f64-180011f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011f64(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)(param_1 + 0x5a1) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

