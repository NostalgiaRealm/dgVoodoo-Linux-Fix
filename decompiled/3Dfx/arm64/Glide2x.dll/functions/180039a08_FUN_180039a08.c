/*
 * FUN_180039a08 at 180039a08
 * undefined __cdecl FUN_180039a08(longlong * param_1, undefined4 param_2)
 * Address ranges: 180039a08-180039a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039a08(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x58d) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

