/*
 * FUN_10156660 at 10156660
 * undefined FUN_10156660(void)
 * Address ranges: 10156660-10156683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10156660(char *param_1,char *param_2)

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

