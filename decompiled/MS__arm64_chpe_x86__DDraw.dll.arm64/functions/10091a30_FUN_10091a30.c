/*
 * FUN_10091a30 at 10091a30
 * undefined FUN_10091a30(void)
 * Address ranges: 10091a30-10091a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10091a30(char *param_1)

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

