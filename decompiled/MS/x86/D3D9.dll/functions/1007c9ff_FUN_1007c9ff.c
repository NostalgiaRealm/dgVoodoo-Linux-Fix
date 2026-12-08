/*
 * FUN_1007c9ff at 1007c9ff
 * undefined __fastcall FUN_1007c9ff(int param_1)
 * Address ranges: 1007c9ff-1007ca54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007c9ff(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1cf00) + *(int *)(param_1 + 0x14) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0x1cf04) = iVar1;
  local_8 = *(int *)(param_1 + 0x1d028);
  FUN_100bf15c((void *)(iVar1 + 0x1680),&local_8);
  FUN_100d019c(*(LPVOID *)(param_1 + 0x1d028));
  *(undefined4 *)(param_1 + 0x1d028) = 0;
  return;
}

