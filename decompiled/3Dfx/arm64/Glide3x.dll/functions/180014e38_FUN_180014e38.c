/*
 * FUN_180014e38 at 180014e38
 * undefined __cdecl FUN_180014e38(longlong * param_1, int param_2)
 * Address ranges: 180014e38-180014e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014e38(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(uint *)(param_1 + 0x5a6) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

