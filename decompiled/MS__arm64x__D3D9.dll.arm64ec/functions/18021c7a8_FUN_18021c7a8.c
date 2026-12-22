/*
 * FUN_18021c7a8 at 18021c7a8
 * undefined FUN_18021c7a8(void)
 * Address ranges: 18021c7a8-18021c7c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18021c7a8(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return (longlong)(((int)pcVar2 - (int)param_1) + -1);
}

