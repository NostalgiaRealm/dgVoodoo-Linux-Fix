/*
 * FUN_18000c4d8 at 18000c4d8
 * undefined __cdecl FUN_18000c4d8(longlong * param_1)
 * Address ranges: 18000c4d8-18000c527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000c4d8(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x2a04) - 1U < 2) {
    FUN_1800165a8((longlong *)param_1[0x660]);
    (**(code **)(*param_1 + 0x2e0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x32f2) = 1;
  return;
}

