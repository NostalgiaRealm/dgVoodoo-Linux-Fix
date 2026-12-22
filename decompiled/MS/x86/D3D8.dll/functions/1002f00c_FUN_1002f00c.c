/*
 * FUN_1002f00c at 1002f00c
 * undefined __fastcall FUN_1002f00c(int param_1)
 * Address ranges: 1002f00c-1002f063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f00c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  iVar2 = 0;
  do {
    FUN_1009c412(*(void **)(param_1 + 0xc4),*(int **)(iVar2 + 0xb4 + param_1));
    *(undefined4 *)(iVar2 + 0xb4 + param_1) = 0;
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 4;
  } while (iVar1 != 0);
  FUN_1009871b(*(void **)(*(int *)(param_1 + 0xcc) + 0x1618),*(uint *)(param_1 + 0xc0),3,(int *)0x0,
               0,0);
  return;
}

