/*
 * FUN_100b0410 at 100b0410
 * undefined FUN_100b0410(void)
 * Address ranges: 100b0410-100b0433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100b0410(int param_1)

{
  int iVar1;
  
  iVar1 = 0x14;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x130;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

