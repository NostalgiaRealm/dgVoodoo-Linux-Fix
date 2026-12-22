/*
 * FUN_1800fa268 at 1800fa268
 * longlong __fastcall FUN_1800fa268(char * param_1)
 * Address ranges: 1800fa268-1800fa27b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800fa268(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (longlong)(((int)param_1 - iVar2) + -1);
}

