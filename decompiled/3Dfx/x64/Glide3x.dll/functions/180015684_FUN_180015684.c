/*
 * FUN_180015684 at 180015684
 * undefined __fastcall FUN_180015684(longlong * param_1, int param_2)
 * Address ranges: 180015684-1800156d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015684(longlong *param_1,int param_2)

{
  FUN_1800139f8((longlong *)param_1[0x660]);
  (**(code **)(*param_1 + 0x2e0))(param_1);
  *(int *)((longlong)param_1 + 0x2c0c) = param_2;
  *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(&DAT_180061bb8 + (longlong)param_2 * 4);
  *(undefined1 *)(param_1 + 0x58f) = 1;
  return;
}

