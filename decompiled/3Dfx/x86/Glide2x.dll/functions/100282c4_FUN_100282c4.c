/*
 * FUN_100282c4 at 100282c4
 * undefined __fastcall FUN_100282c4(int param_1)
 * Address ranges: 100282c4-1002833d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100282c4(int param_1)

{
  FUN_10027995(param_1);
  FUN_1003bf46(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  FUN_1003cc55(*(void **)(*(int *)(param_1 + 0xa8) + 0x1620),*(uint *)(param_1 + 0xd4),1,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if (*(uint *)(param_1 + 0xd0) != 0xffffffff) {
    FUN_1003cc55(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xd0),1,
                 (int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}

