/*
 * FUN_10050135 at 10050135
 * char * __cdecl FUN_10050135(char * param_1, char * param_2)
 * Address ranges: 10050135-1005017e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * __cdecl FUN_10050135(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if (*param_2 != '\0') {
    for (; pcVar1 = param_1, pcVar2 = param_2, *param_1 != '\0'; param_1 = param_1 + 1) {
      for (; ((*pcVar1 != '\0' && (*pcVar2 != '\0')) && (*pcVar1 == *pcVar2)); pcVar1 = pcVar1 + 1)
      {
        pcVar2 = pcVar2 + 1;
      }
      if (*pcVar2 == '\0') {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

