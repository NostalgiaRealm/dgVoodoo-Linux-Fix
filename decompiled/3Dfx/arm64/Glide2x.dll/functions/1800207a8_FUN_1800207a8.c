/*
 * FUN_1800207a8 at 1800207a8
 * undefined __cdecl FUN_1800207a8(longlong * param_1)
 * Address ranges: 1800207a8-1800207f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800207a8(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x298c) == 2) {
    FUN_180022990((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3172) = 1;
  return;
}

