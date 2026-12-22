/*
 * FUN_1002f3e5 at 1002f3e5
 * undefined __fastcall FUN_1002f3e5(int param_1)
 * Address ranges: 1002f3e5-1002f455
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f3e5(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  iVar4 = *(int *)(param_1 + 200) * 0x1700;
  FUN_100ad570(iVar1 + 0x1880 + iVar4);
  FUN_100994d2((void *)(*(int *)(iVar4 + 0x1a04 + iVar1) + 4),'\0');
  iVar2 = *(int *)(iVar4 + 0x1a04 + iVar1);
  FUN_1009dd38(*(void **)(iVar4 + 0x1a00 + iVar1),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944))
  ;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xe4); uVar3 = uVar3 + 1) {
    FUN_1002f7ca(*(int *)(*(int *)(param_1 + 0xe0) + uVar3 * 4));
  }
  return;
}

