/*
 * FUN_1400256c0 at 1400256c0
 * longlong __fastcall FUN_1400256c0(char * param_1)
 * Address ranges: 1400256c0-1400256d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1400256c0(char *param_1)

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

