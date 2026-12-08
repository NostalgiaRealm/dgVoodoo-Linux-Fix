/*
 * FUN_1002f35c at 1002f35c
 * undefined __fastcall FUN_1002f35c(int param_1)
 * Address ranges: 1002f35c-1002f3b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f35c(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcc) = iVar1;
  local_8 = *(int *)(param_1 + 0xac);
  FUN_1009ca9e((void *)(iVar1 + 0x1680),&local_8);
  FUN_100ad7ec(*(LPVOID *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

