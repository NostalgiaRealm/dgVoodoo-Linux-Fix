/*
 * FUN_180014da0 at 180014da0
 * undefined __cdecl FUN_180014da0(longlong * param_1, undefined4 param_2)
 * Address ranges: 180014da0-180014da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014da0(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)(param_1 + 0x5a1) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

