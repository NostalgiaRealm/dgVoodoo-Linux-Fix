/*
 * FUN_10156690 at 10156690
 * undefined FUN_10156690(void)
 * Address ranges: 10156690-101566ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_10156690(char *param_1)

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

