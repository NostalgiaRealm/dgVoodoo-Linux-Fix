/*
 * FUN_1001a7cb at 1001a7cb
 * undefined __fastcall FUN_1001a7cb(int param_1)
 * Address ranges: 1001a7cb-1001a822
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a7cb(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  iVar2 = 0;
  do {
    FUN_100535e4(*(void **)(param_1 + 0xcc),*(int **)(iVar2 + 0xbc + param_1));
    *(undefined4 *)(iVar2 + 0xbc + param_1) = 0;
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 4;
  } while (iVar1 != 0);
  FUN_10051cec(*(void **)(*(int *)(param_1 + 0xd4) + 0x1618),*(uint *)(param_1 + 200),3,(int *)0x0,0
               ,0);
  return;
}

