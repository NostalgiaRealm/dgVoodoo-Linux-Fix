/*
 * FUN_18001f360 at 18001f360
 * undefined __fastcall FUN_18001f360(longlong * param_1)
 * Address ranges: 18001f360-18001f396
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f360(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x298c) == 2) {
    FUN_180021078((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3172) = 1;
  return;
}

