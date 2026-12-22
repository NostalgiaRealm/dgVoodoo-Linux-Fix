/*
 * FUN_100cd0d0 at 100cd0d0
 * undefined FUN_100cd0d0(void)
 * Address ranges: 100cd0d0-100cd0f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd0d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

