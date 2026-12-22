/*
 * FUN_100cd0a0 at 100cd0a0
 * undefined FUN_100cd0a0(void)
 * Address ranges: 100cd0a0-100cd0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd0a0(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

