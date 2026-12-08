/*
 * FUN_1005a020 at 1005a020
 * undefined FUN_1005a020(void)
 * Address ranges: 1005a020-1005a057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005a020(int param_1,int param_2,char param_3)

{
  bool bVar1;
  
  if (*(char *)(param_1 + 0x9d8) == '\0') {
    bVar1 = *(int *)(param_2 + 4) != 0 && param_3 != '\0';
  }
  else {
    bVar1 = *(int *)(param_2 + 4) == 2;
  }
  return bVar1;
}

