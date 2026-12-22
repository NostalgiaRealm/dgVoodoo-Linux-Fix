/*
 * FUN_1800fa250 at 1800fa250
 * char * __fastcall FUN_1800fa250(char * param_1, char * param_2)
 * Address ranges: 1800fa250-1800fa265
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_1800fa250(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1;
}

