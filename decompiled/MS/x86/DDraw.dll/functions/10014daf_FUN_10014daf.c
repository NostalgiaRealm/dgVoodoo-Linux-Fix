/*
 * FUN_10014daf at 10014daf
 * undefined __cdecl FUN_10014daf(int * param_1)
 * Address ranges: 10014daf-10014deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10014daf(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1344);
  FUN_1004bfd9((void *)param_1[1],param_1[2],param_1[3],*(int **)(*(int *)(*param_1 + 0x1340) + 0xc)
               ,*(uint *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  return;
}

