/*
 * FUN_10005da8 at 10005da8
 * undefined __fastcall FUN_10005da8(int param_1)
 * Address ranges: 10005da8-10005dc0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005da8(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10008b38(*(int *)(param_1 + 0xc));
  (**(code **)(**(int **)(param_1 + 0xc) + 0xf8))(uVar1);
  return;
}

