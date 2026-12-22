/*
 * FUN_18021c7c8 at 18021c7c8
 * undefined FUN_18021c7c8(void)
 * Address ranges: 18021c7c8-18021c81f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_18021c7c8(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (*param_2 != '\0') {
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      cVar2 = *param_1;
      pcVar3 = param_1;
      for (pcVar1 = param_2; ((cVar2 != '\0' && (*pcVar1 != '\0')) && (*pcVar3 == *pcVar1));
          pcVar1 = pcVar1 + 1) {
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
      }
      if (*pcVar1 == '\0') {
        return param_1;
      }
      param_1 = param_1 + 1;
      cVar2 = *param_1;
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

