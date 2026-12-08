/*
 * FUN_10005dbd at 10005dbd
 * undefined __fastcall FUN_10005dbd(int param_1)
 * Address ranges: 10005dbd-10005dd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005dbd(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10008b32(*(int *)(param_1 + 0xc));
  (**(code **)(**(int **)(param_1 + 0xc) + 0xf8))(uVar1);
  return;
}

