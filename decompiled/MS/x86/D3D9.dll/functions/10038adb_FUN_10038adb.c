/*
 * FUN_10038adb at 10038adb
 * undefined __fastcall FUN_10038adb(int param_1)
 * Address ranges: 10038adb-10038b33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10038adb(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xac);
  iVar1 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700 + 0x6c0;
  *(int *)(param_1 + 0xcc) = iVar1;
  FUN_100bf9fa((void *)(iVar1 + 0x1680),&local_8);
  FUN_100d0aac(*(LPVOID *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

