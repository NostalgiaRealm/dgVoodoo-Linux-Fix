/*
 * FUN_100aa600 at 100aa600
 * undefined FUN_100aa600(void)
 * Address ranges: 100aa600-100aa623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100aa600(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

