/*
 * FUN_100cef48 at 100cef48
 * undefined FUN_100cef48(void)
 * Address ranges: 100cef48-100cef6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cef48(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return iVar1;
}

