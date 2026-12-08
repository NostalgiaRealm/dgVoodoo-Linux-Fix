/*
 * FUN_100bc160 at 100bc160
 * undefined FUN_100bc160(void)
 * Address ranges: 100bc160-100bc183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bc160(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

