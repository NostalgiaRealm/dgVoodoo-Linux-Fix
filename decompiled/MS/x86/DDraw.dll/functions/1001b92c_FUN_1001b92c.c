/*
 * FUN_1001b92c at 1001b92c
 * undefined __fastcall FUN_1001b92c(int param_1)
 * Address ranges: 1001b92c-1001b95e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b92c(int param_1)

{
  FUN_100603b0(*(int *)(param_1 + -0x80) + 0x1880 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700)
  ;
  FUN_10021e34(*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x24),*(HMONITOR *)(param_1 + 0x14),
               *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44));
  return;
}

