/*
 * FUN_180011134 at 180011134
 * undefined1 __fastcall FUN_180011134(ulonglong param_1)
 * Address ranges: 180011134-180011156
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180011134(ulonglong param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_1800057ec(param_1);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x5c) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

