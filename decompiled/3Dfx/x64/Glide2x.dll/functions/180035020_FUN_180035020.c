/*
 * FUN_180035020 at 180035020
 * undefined __fastcall FUN_180035020(longlong * param_1, int param_2)
 * Address ranges: 180035020-180035056
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035020(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(uint *)(param_1 + 0x592) = (uint)(param_2 != 0);
  return;
}

