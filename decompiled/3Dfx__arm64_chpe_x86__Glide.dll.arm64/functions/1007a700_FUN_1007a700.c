/*
 * FUN_1007a700 at 1007a700
 * undefined FUN_1007a700(void)
 * Address ranges: 1007a700-1007a71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_1007a700(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}

