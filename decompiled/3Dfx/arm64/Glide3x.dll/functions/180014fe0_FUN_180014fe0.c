/*
 * FUN_180014fe0 at 180014fe0
 * undefined __cdecl FUN_180014fe0(longlong * param_1, int param_2)
 * Address ranges: 180014fe0-180015023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014fe0(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(uint *)(param_1 + 0x5a6) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

