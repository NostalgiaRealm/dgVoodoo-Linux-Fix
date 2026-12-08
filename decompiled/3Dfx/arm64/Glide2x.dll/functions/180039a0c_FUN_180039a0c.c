/*
 * FUN_180039a0c at 180039a0c
 * undefined __cdecl FUN_180039a0c(longlong * param_1, undefined4 param_2)
 * Address ranges: 180039a0c-180039a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039a0c(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x58d) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

