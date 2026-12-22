/*
 * FUN_1007cebe at 1007cebe
 * undefined __fastcall FUN_1007cebe(int param_1)
 * Address ranges: 1007cebe-1007cf13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007cebe(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1d048);
  iVar1 = *(int *)(param_1 + 0x1cf20) + *(int *)(param_1 + 0x34) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0x1cf24) = iVar1;
  FUN_100bf9fa((void *)(iVar1 + 0x1680),&local_8);
  FUN_100d0aac(*(LPVOID *)(param_1 + 0x1d048));
  *(undefined4 *)(param_1 + 0x1d048) = 0;
  return;
}

