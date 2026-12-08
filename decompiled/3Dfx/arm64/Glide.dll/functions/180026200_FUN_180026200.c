/*
 * FUN_180026200 at 180026200
 * undefined __cdecl FUN_180026200(longlong * param_1, undefined4 param_2)
 * Address ranges: 180026200-18002623f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026200(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x57f) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x299c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

