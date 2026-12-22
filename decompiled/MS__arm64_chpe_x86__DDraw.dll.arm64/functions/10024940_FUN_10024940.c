/*
 * FUN_10024940 at 10024940
 * undefined FUN_10024940(void)
 * Address ranges: 10024940-1002495f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10024940(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

