/*
 * FUN_1000f8ec at 1000f8ec
 * undefined __fastcall FUN_1000f8ec(int param_1)
 * Address ranges: 1000f8ec-1000f941
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f8ec(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xd048);
  iVar1 = *(int *)(param_1 + 0xcf20) + *(int *)(param_1 + 0x34) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcf24) = iVar1;
  FUN_1004f0df((void *)(iVar1 + 0x1680),&local_8);
  FUN_10061061(*(LPVOID *)(param_1 + 0xd048));
  *(undefined4 *)(param_1 + 0xd048) = 0;
  return;
}

