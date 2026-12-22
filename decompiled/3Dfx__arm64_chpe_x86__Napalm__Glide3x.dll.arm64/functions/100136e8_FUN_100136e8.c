/*
 * FUN_100136e8 at 100136e8
 * undefined FUN_100136e8(void)
 * Address ranges: 100136e8-10013743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100136e8(int param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0xe3);
  if ((param_2 & 1) == 0) {
    if (*pcVar1 == '\0') {
      (*(code *)PTR_FUN_100b2204)(1);
      *pcVar1 = '\x01';
    }
  }
  else if (*pcVar1 != '\0') {
    (*(code *)PTR_FUN_100b2204)(0);
    *pcVar1 = '\0';
  }
  return;
}

