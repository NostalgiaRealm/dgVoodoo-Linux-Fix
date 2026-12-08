/*
 * FUN_10014f9f at 10014f9f
 * undefined __cdecl FUN_10014f9f(int * param_1)
 * Address ranges: 10014f9f-10014fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10014f9f(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_1004be6f((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

