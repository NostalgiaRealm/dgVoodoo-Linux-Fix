/*
 * FUN_1008816a at 1008816a
 * undefined __fastcall FUN_1008816a(int param_1)
 * Address ranges: 1008816a-1008819c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008816a(int param_1)

{
  FUN_100cfca0(*(int *)(param_1 + -0x80) + 0x1880 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700)
  ;
  FUN_1008f2c3(*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x24),*(HMONITOR *)(param_1 + 0x14),
               *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44));
  return;
}

