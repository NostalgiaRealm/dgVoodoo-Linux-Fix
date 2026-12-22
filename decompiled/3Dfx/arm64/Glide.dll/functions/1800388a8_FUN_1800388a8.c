/*
 * FUN_1800388a8 at 1800388a8
 * undefined __cdecl FUN_1800388a8(longlong * param_1, int param_2)
 * Address ranges: 1800388a8-1800388eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800388a8(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1 + 0x592) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

