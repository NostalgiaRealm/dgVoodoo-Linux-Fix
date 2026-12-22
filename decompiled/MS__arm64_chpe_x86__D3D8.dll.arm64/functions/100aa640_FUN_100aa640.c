/*
 * FUN_100aa640 at 100aa640
 * undefined FUN_100aa640(void)
 * Address ranges: 100aa640-100aa663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100aa640(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

