/*
 * FUN_10073166 at 10073166
 * undefined __cdecl FUN_10073166(int * param_1)
 * Address ranges: 10073166-100731ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10073166(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 0x30);
  iVar1 = *(int *)(iVar2 + 0x1cf20);
  iVar2 = *(int *)(iVar2 + 0x34) * 0x1700;
  FUN_1009b610(*(void **)(iVar2 + 0x1a04 + iVar1),*(uint *)(*param_1 + 0x34),param_1[1],
               (void *)(iVar1 + 0x1b30 + iVar2),(int)(param_1 + 2),param_1 + 0xc);
  return;
}

