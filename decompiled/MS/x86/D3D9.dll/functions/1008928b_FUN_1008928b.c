/*
 * FUN_1008928b at 1008928b
 * undefined __cdecl FUN_1008928b(int * param_1)
 * Address ranges: 1008928b-100892d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1008928b(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 0x30);
  iVar1 = *(int *)(iVar2 + 0x1cf00);
  iVar2 = *(int *)(iVar2 + 0x14) * 0x1700;
  FUN_100bd1df(*(void **)(iVar2 + 0x1a04 + iVar1),*(uint *)(*param_1 + 0x34),param_1[1],
               (void *)(iVar1 + 0x1b30 + iVar2),(int)(param_1 + 2),param_1 + 0xc);
  return;
}

