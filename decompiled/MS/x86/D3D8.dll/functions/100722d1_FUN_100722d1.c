/*
 * FUN_100722d1 at 100722d1
 * undefined __fastcall FUN_100722d1(int param_1)
 * Address ranges: 100722d1-10072303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100722d1(int param_1)

{
  FUN_100ad570(*(int *)(param_1 + -0x80) + 0x1880 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700)
  ;
  FUN_1007933a(*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x24),*(HMONITOR *)(param_1 + 0x14),
               *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44));
  return;
}

