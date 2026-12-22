/*
 * FUN_180038814 at 180038814
 * undefined __cdecl FUN_180038814(longlong * param_1, undefined4 param_2)
 * Address ranges: 180038814-18003884b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038814(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x58d) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

