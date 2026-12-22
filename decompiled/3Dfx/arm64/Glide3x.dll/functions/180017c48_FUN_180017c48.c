/*
 * FUN_180017c48 at 180017c48
 * undefined __cdecl FUN_180017c48(longlong * param_1, undefined4 param_2)
 * Address ranges: 180017c48-180017c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017c48(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  (**(code **)(*(longlong *)param_1[0x660] + 0x50))((longlong *)param_1[0x660],0,0);
  *(undefined4 *)(param_1 + 0x540) = param_2;
  *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
  return;
}

