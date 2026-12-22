/*
 * FUN_10081d5d at 10081d5d
 * undefined __cdecl FUN_10081d5d(int * param_1)
 * Address ranges: 10081d5d-10081d99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10081d5d(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_100babbc((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

