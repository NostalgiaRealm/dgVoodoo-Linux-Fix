/*
 * FUN_140024fd0 at 140024fd0
 * longlong __fastcall FUN_140024fd0(char * param_1)
 * Address ranges: 140024fd0-140024fe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_140024fd0(char *param_1)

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

