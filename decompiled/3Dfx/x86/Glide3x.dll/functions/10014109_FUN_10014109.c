/*
 * FUN_10014109 at 10014109
 * undefined __fastcall FUN_10014109(int param_1)
 * Address ranges: 10014109-1001413e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014109(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = param_1 + 0x140 + iVar2;
    if ((*(char *)(param_1 + 0x1c1 + iVar2) != '\0') && (*(int *)(iVar1 + 0x54) != 0)) {
      FUN_10014d30(iVar1);
    }
    iVar2 = iVar2 + 0x120;
  } while (iVar2 != 0x7e0);
  return;
}

