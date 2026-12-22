/*
 * FUN_100890d3 at 100890d3
 * undefined __cdecl FUN_100890d3(int * param_1)
 * Address ranges: 100890d3-10089118
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100890d3(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 0x30);
  iVar1 = *(int *)(iVar2 + 0x1cf20);
  iVar2 = *(int *)(iVar2 + 0x34) * 0x1700;
  FUN_100bda58(*(void **)(iVar2 + 0x1a04 + iVar1),*(uint *)(*param_1 + 0x34),param_1[1],
               (void *)(iVar1 + 0x1b30 + iVar2),(int)(param_1 + 2),param_1 + 0xc);
  return;
}

