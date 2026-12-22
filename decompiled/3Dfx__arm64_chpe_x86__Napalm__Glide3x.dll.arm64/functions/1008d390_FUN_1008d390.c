/*
 * FUN_1008d390 at 1008d390
 * undefined FUN_1008d390(void)
 * Address ranges: 1008d390-1008d3ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_1008d390(char *param_1)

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

