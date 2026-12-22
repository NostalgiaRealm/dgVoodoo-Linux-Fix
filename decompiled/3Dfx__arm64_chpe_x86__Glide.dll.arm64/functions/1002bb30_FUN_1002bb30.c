/*
 * FUN_1002bb30 at 1002bb30
 * undefined FUN_1002bb30(void)
 * Address ranges: 1002bb30-1002bb8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bb30(int param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0xdf);
  if ((param_2 & 1) == 0) {
    if (*pcVar1 == '\0') {
      (*(code *)PTR_FUN_100a7200)(1);
      *pcVar1 = '\x01';
    }
  }
  else if (*pcVar1 != '\0') {
    (*(code *)PTR_FUN_100a7200)(0);
    *pcVar1 = '\0';
  }
  return;
}

