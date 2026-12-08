/*
 * FUN_1001b656 at 1001b656
 * undefined __fastcall FUN_1001b656(int param_1)
 * Address ranges: 1001b656-1001b6cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b656(int param_1)

{
  FUN_1001ad18(param_1);
  FUN_1003e3dc(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  FUN_1003f0ff(*(void **)(*(int *)(param_1 + 0xa8) + 0x1620),*(uint *)(param_1 + 0xd4),1,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if (*(uint *)(param_1 + 0xd0) != 0xffffffff) {
    FUN_1003f0ff(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xd0),1,
                 (int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}

