/*
 * FUN_18005c3ec at 18005c3ec
 * char * __fastcall FUN_18005c3ec(char * param_1, char * param_2)
 * Address ranges: 18005c3ec-18005c438
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_18005c3ec(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*param_2 == '\0') {
    return param_1;
  }
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    cVar1 = *param_1;
    pcVar3 = param_2;
    pcVar2 = param_1;
    while (cVar1 != '\0') {
      if (*pcVar3 == '\0') {
        return param_1;
      }
      if (*pcVar2 != *pcVar3) break;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar2;
    }
    if (*pcVar3 == '\0') {
      return param_1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}

