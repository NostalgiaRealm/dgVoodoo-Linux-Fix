/*
 * FUN_1000faca at 1000faca
 * undefined __fastcall FUN_1000faca(int param_1)
 * Address ranges: 1000faca-1000fb1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000faca(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xcf00) + *(int *)(param_1 + 0x14) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcf04) = iVar1;
  local_8 = *(int *)(param_1 + 0xd028);
  FUN_1004efc8((void *)(iVar1 + 0x1680),&local_8);
  FUN_10060ef1(*(LPVOID *)(param_1 + 0xd028));
  *(undefined4 *)(param_1 + 0xd028) = 0;
  return;
}

