/*
 * FUN_10021750 at 10021750
 * undefined FUN_10021750(void)
 * Address ranges: 10021750-10021773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10021750(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

