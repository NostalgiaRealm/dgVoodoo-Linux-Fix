/*
 * FUN_10083640 at 10083640
 * undefined FUN_10083640(void)
 * Address ranges: 10083640-1008365b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10083640(char *param_1)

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

