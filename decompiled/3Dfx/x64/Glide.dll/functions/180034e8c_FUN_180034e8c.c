/*
 * FUN_180034e8c at 180034e8c
 * undefined __fastcall FUN_180034e8c(longlong * param_1, int param_2, int param_3)
 * Address ranges: 180034e8c-180034ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034e8c(longlong *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1[(longlong)param_2 + 0x632] + 0x1c) = (uint)(param_3 == 1);
  *(undefined1 *)((longlong)param_2 + 0x3173 + (longlong)param_1) = 1;
  return;
}

