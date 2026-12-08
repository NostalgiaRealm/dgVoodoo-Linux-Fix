/*
 * FUN_1000d60b at 1000d60b
 * undefined1 __fastcall FUN_1000d60b(int param_1)
 * Address ranges: 1000d60b-1000d623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000d60b(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_10004081();
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x38) != '\0')) {
    return 1;
  }
  return 0;
}

