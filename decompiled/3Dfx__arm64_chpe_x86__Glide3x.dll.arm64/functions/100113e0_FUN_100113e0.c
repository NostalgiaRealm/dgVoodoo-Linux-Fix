/*
 * FUN_100113e0 at 100113e0
 * undefined FUN_100113e0(void)
 * Address ranges: 100113e0-1001143b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100113e0(int param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0xdf);
  if ((param_2 & 1) == 0) {
    if (*pcVar1 == '\0') {
      (*(code *)PTR_FUN_100aa204)(1);
      *pcVar1 = '\x01';
    }
  }
  else if (*pcVar1 != '\0') {
    (*(code *)PTR_FUN_100aa204)(0);
    *pcVar1 = '\0';
  }
  return;
}

