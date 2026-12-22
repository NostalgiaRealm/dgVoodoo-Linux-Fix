/*
 * FUN_10029e60 at 10029e60
 * undefined FUN_10029e60(void)
 * Address ranges: 10029e60-10029e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10029e60(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

