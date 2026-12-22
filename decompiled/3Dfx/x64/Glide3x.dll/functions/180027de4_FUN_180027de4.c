/*
 * FUN_180027de4 at 180027de4
 * undefined __fastcall FUN_180027de4(longlong * param_1, int param_2, int param_3)
 * Address ranges: 180027de4-180027e2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027de4(longlong *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(uint *)(param_1[(longlong)param_2 + 0x662] + 0x1c) = (uint)(param_3 == 1);
  *(undefined1 *)((longlong)param_2 + 0x32f3 + (longlong)param_1) = 1;
  return;
}

