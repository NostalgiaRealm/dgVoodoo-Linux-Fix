/*
 * FUN_1002f11b at 1002f11b
 * undefined __fastcall FUN_1002f11b(int param_1)
 * Address ranges: 1002f11b-1002f173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f11b(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xac);
  iVar1 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcc) = iVar1;
  FUN_1009d5b2((void *)(iVar1 + 0x1680),&local_8);
  FUN_100ae36c(*(LPVOID *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

