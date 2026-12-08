/*
 * FUN_180015590 at 180015590
 * undefined __cdecl FUN_180015590(longlong * param_1, undefined4 param_2)
 * Address ranges: 180015590-1800155cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015590(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)((longlong)param_1 + 0x2d1c) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x2a04) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

