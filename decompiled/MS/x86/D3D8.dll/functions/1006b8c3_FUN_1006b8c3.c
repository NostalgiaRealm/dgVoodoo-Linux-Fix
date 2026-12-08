/*
 * FUN_1006b8c3 at 1006b8c3
 * undefined __cdecl FUN_1006b8c3(int * param_1)
 * Address ranges: 1006b8c3-1006b8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1006b8c3(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_10097ba5((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

