/*
 * FUN_180021058 at 180021058
 * undefined __cdecl FUN_180021058(longlong * param_1)
 * Address ranges: 180021058-1800210a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021058(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x298c) == 2) {
    FUN_180022d08((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3172) = 1;
  return;
}

