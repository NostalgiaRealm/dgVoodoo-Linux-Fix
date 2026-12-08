/*
 * FUN_100390a8 at 100390a8
 * undefined __fastcall FUN_100390a8(int param_1)
 * Address ranges: 100390a8-10039100
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100390a8(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcc) = iVar1;
  local_8 = *(int *)(param_1 + 0xac);
  FUN_100bf15c((void *)(iVar1 + 0x1680),&local_8);
  FUN_100d019c(*(LPVOID *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

