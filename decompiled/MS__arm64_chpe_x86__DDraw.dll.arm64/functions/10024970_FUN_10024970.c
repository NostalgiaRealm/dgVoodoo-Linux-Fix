/*
 * FUN_10024970 at 10024970
 * undefined FUN_10024970(void)
 * Address ranges: 10024970-10024993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10024970(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

