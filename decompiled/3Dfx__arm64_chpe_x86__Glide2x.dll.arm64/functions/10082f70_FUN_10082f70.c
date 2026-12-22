/*
 * FUN_10082f70 at 10082f70
 * undefined FUN_10082f70(void)
 * Address ranges: 10082f70-10082f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10082f70(char *param_1)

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

