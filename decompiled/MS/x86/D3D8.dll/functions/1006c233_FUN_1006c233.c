/*
 * FUN_1006c233 at 1006c233
 * undefined __cdecl FUN_1006c233(int * param_1)
 * Address ranges: 1006c233-1006c26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1006c233(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_1009871b((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

