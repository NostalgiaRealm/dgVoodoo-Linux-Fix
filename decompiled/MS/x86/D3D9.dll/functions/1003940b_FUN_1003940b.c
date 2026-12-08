/*
 * FUN_1003940b at 1003940b
 * undefined __fastcall FUN_1003940b(int param_1)
 * Address ranges: 1003940b-10039481
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003940b(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  iVar4 = *(int *)(param_1 + 200) * 0x1700;
  FUN_100cf390(iVar1 + 0x1880 + iVar4);
  FUN_100bb033((void *)(*(int *)(iVar4 + 0x1a04 + iVar1) + 4),'\0');
  iVar2 = *(int *)(iVar4 + 0x1a04 + iVar1);
  FUN_100bf8eb(*(void **)(iVar4 + 0x1a00 + iVar1),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944))
  ;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xe4) != 0) {
    do {
      FUN_100398a6(*(int *)(*(int *)(param_1 + 0xe0) + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xe4));
  }
  return;
}

