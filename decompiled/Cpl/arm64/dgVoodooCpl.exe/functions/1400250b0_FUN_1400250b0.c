/*
 * FUN_1400250b0 at 1400250b0
 * undefined __cdecl FUN_1400250b0(char * param_1, char * param_2)
 * Address ranges: 1400250b0-1400250d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400250b0(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  do {
    cVar1 = *param_2;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

