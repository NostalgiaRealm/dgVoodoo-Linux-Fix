/*
 * FUN_180039aa0 at 180039aa0
 * undefined __cdecl FUN_180039aa0(longlong * param_1, int param_2)
 * Address ranges: 180039aa0-180039ae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039aa0(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1 + 0x592) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

