/*
 * FUN_10081896 at 10081896
 * undefined __cdecl FUN_10081896(int * param_1)
 * Address ranges: 10081896-100818d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10081896(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_100ba2bc((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

