/*
 * FUN_1001a8c6 at 1001a8c6
 * undefined __fastcall FUN_1001a8c6(int param_1)
 * Address ranges: 1001a8c6-1001a91e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a8c6(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xb4);
  iVar1 = *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 0xd0) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xd4) = iVar1;
  FUN_10054537((void *)(iVar1 + 0x1680),&local_8);
  FUN_1005cb9c(*(LPVOID *)(param_1 + 0xb4));
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}

