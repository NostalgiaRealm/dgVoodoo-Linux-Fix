/*
 * FUN_1009f120 at 1009f120
 * undefined FUN_1009f120(void)
 * Address ranges: 1009f120-1009f13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_1009f120(char *param_1)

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

