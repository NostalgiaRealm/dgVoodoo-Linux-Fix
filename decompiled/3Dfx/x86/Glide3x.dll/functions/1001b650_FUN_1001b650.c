/*
 * FUN_1001b650 at 1001b650
 * undefined __fastcall FUN_1001b650(int param_1)
 * Address ranges: 1001b650-1001b6c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b650(int param_1)

{
  FUN_1001ad21(param_1);
  FUN_1003eb0a(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  FUN_1003f819(*(void **)(*(int *)(param_1 + 0xa8) + 0x1620),*(uint *)(param_1 + 0xd4),1,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if (*(uint *)(param_1 + 0xd0) != 0xffffffff) {
    FUN_1003f819(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xd0),1,
                 (int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}

