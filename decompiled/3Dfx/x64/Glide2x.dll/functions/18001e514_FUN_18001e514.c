/*
 * FUN_18001e514 at 18001e514
 * undefined __fastcall FUN_18001e514(longlong * param_1)
 * Address ranges: 18001e514-18001e54a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e514(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x298c) == 2) {
    FUN_1800201e8((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3172) = 1;
  return;
}

