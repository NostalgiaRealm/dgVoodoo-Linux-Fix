/*
 * FUN_180038810 at 180038810
 * undefined __cdecl FUN_180038810(longlong * param_1, undefined4 param_2)
 * Address ranges: 180038810-180038813
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038810(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x58d) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

