/*
 * FUN_10067379 at 10067379
 * undefined __fastcall FUN_10067379(int param_1)
 * Address ranges: 10067379-100673ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10067379(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1d048);
  iVar1 = *(int *)(param_1 + 0x1cf20) + *(int *)(param_1 + 0x34) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0x1cf24) = iVar1;
  FUN_1009d5b2((void *)(iVar1 + 0x1680),&local_8);
  FUN_100ae36c(*(LPVOID *)(param_1 + 0x1d048));
  *(undefined4 *)(param_1 + 0x1d048) = 0;
  return;
}

