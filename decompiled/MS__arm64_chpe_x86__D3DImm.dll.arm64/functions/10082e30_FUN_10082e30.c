/*
 * FUN_10082e30 at 10082e30
 * undefined FUN_10082e30(void)
 * Address ranges: 10082e30-10082e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10082e30(char *param_1)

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

