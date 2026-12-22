/*
 * FUN_18001e9c8 at 18001e9c8
 * undefined __fastcall FUN_18001e9c8(longlong * param_1)
 * Address ranges: 18001e9c8-18001e9fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e9c8(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0x298c) == 2) {
    FUN_18002069c((longlong *)param_1[0x630]);
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3172) = 1;
  return;
}

