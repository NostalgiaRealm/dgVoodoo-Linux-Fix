/*
 * FUN_18021c790 at 18021c790
 * undefined FUN_18021c790(void)
 * Address ranges: 18021c790-18021c7a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021c790(char *param_1,char *param_2)

{
  char cVar1;
  
  do {
    cVar1 = *param_2;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

