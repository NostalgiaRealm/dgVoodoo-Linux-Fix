/*
 * FUN_10027d71 at 10027d71
 * undefined __fastcall FUN_10027d71(int param_1)
 * Address ranges: 10027d71-10027dea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027d71(int param_1)

{
  FUN_10027433(param_1);
  FUN_1003b8e9(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  FUN_1003c60c(*(void **)(*(int *)(param_1 + 0xa8) + 0x1620),*(uint *)(param_1 + 0xd4),1,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if (*(uint *)(param_1 + 0xd0) != 0xffffffff) {
    FUN_1003c60c(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xd0),1,
                 (int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}

