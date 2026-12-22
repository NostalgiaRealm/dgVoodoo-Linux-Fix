/*
 * FUN_10087bf0 at 10087bf0
 * undefined FUN_10087bf0(void)
 * Address ranges: 10087bf0-10087c0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10087bf0(char *param_1)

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

