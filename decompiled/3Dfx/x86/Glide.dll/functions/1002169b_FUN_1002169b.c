/*
 * FUN_1002169b at 1002169b
 * undefined __fastcall FUN_1002169b(int param_1)
 * Address ranges: 1002169b-100216d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002169b(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = param_1 + 0x140 + iVar2;
    if ((*(char *)(param_1 + 0x1c1 + iVar2) != '\0') && (*(int *)(iVar1 + 0x54) != 0)) {
      FUN_100222c4(iVar1);
    }
    iVar2 = iVar2 + 0x120;
  } while (iVar2 != 0x360);
  return;
}

