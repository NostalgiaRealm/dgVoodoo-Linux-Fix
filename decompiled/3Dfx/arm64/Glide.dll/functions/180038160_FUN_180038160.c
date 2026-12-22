/*
 * FUN_180038160 at 180038160
 * undefined __cdecl FUN_180038160(longlong * param_1, int param_2, int param_3)
 * Address ranges: 180038160-1800381bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038160(longlong *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1[(longlong)param_2 + 0x632] + 0x1c) = (uint)(param_3 == 1);
  *(undefined1 *)((longlong)param_1 + (longlong)param_2 + 0x3173) = 1;
  return;
}

