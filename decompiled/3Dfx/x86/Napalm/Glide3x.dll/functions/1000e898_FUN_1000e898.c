/*
 * FUN_1000e898 at 1000e898
 * undefined1 __fastcall FUN_1000e898(int param_1)
 * Address ranges: 1000e898-1000e8b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000e898(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_10004283();
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x38) != '\0')) {
    return 1;
  }
  return 0;
}

