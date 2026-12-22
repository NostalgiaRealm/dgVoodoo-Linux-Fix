/*
 * FUN_1800256f8 at 1800256f8
 * undefined __cdecl FUN_1800256f8(longlong * param_1, undefined4 param_2)
 * Address ranges: 1800256f8-180025737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800256f8(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x57f) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x299c) = param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

