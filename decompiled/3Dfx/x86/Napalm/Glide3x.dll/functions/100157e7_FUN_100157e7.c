/*
 * FUN_100157e7 at 100157e7
 * undefined __fastcall FUN_100157e7(int param_1)
 * Address ranges: 100157e7-10015820
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100157e7(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((*(char *)(param_1 + 0x1c1 + iVar1) != '\0') && (*(int *)(param_1 + 0x194 + iVar1) != 0)) {
      FUN_10016481(param_1 + 0x140 + iVar1);
    }
    iVar1 = iVar1 + 0x120;
  } while (iVar1 != 0x7e0);
  return;
}

