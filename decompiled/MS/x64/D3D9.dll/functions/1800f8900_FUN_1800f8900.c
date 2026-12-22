/*
 * FUN_1800f8900 at 1800f8900
 * bool __fastcall FUN_1800f8900(void)
 * Address ranges: 1800f8900-1800f8927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800f8900(void)

{
  char cVar1;
  
  cVar1 = FUN_1800f8880();
  if (cVar1 != '\0') {
    return DAT_18010fcca == -0x559c;
  }
  return false;
}

