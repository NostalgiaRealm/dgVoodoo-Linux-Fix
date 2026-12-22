/*
 * FUN_100840d0 at 100840d0
 * undefined FUN_100840d0(void)
 * Address ranges: 100840d0-1008413b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_100840d0(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  if (*param_2 != '\0') {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      cVar3 = *param_1;
      pcVar2 = param_2;
      pcVar1 = param_1;
      while (cVar3 != '\0') {
        if (*pcVar2 == '\0') {
          return param_1;
        }
        if (*pcVar1 != *pcVar2) break;
        pcVar1 = pcVar1 + 1;
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar1;
      }
      if (*pcVar2 == '\0') {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

