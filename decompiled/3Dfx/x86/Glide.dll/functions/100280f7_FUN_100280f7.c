/*
 * FUN_100280f7 at 100280f7
 * undefined __fastcall FUN_100280f7(int param_1)
 * Address ranges: 100280f7-10028170
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100280f7(int param_1)

{
  FUN_100277b9(param_1);
  FUN_1003bc79(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  FUN_1003c99c(*(void **)(*(int *)(param_1 + 0xa8) + 0x1620),*(uint *)(param_1 + 0xd4),1,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if (*(uint *)(param_1 + 0xd0) != 0xffffffff) {
    FUN_1003c99c(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xd0),1,
                 (int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}

