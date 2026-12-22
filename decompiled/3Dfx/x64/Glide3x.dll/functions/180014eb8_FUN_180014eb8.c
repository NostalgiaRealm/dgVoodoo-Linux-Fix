/*
 * FUN_180014eb8 at 180014eb8
 * undefined __fastcall FUN_180014eb8(longlong param_1, byte param_2)
 * Address ranges: 180014eb8-180014ef1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014eb8(longlong param_1,byte param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x50))(*(longlong **)(param_1 + 0x3300),1,0);
  *(uint *)(param_1 + 0x2ca8) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x32f0) = 1;
  return;
}

