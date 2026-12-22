/*
 * FUN_10038dc7 at 10038dc7
 * undefined __fastcall FUN_10038dc7(int param_1)
 * Address ranges: 10038dc7-10038e37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10038dc7(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  iVar4 = *(int *)(param_1 + 200) * 0x1700;
  FUN_100cfca0(iVar1 + 0x1880 + iVar4);
  FUN_100bb91a((void *)(*(int *)(iVar4 + 0x1a04 + iVar1) + 4),'\0');
  iVar2 = *(int *)(iVar4 + 0x1a04 + iVar1);
  FUN_100c0180(*(void **)(iVar4 + 0x1a00 + iVar1),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944))
  ;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xd8); uVar3 = uVar3 + 1) {
    FUN_100392bf(*(int *)(*(int *)(param_1 + 0xd4) + uVar3 * 4));
  }
  return;
}

