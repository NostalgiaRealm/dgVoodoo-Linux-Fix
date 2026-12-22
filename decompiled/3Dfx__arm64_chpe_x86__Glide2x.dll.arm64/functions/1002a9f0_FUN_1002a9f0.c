/*
 * FUN_1002a9f0 at 1002a9f0
 * undefined FUN_1002a9f0(void)
 * Address ranges: 1002a9f0-1002aa4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a9f0(int param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0xdf);
  if ((param_2 & 1) == 0) {
    if (*pcVar1 == '\0') {
      (*(code *)PTR_FUN_100a6200)(1);
      *pcVar1 = '\x01';
    }
  }
  else if (*pcVar1 != '\0') {
    (*(code *)PTR_FUN_100a6200)(0);
    *pcVar1 = '\0';
  }
  return;
}

