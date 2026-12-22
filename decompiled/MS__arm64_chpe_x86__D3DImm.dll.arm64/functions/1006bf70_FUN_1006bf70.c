/*
 * FUN_1006bf70 at 1006bf70
 * undefined FUN_1006bf70(void)
 * Address ranges: 1006bf70-1006bf97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006bf70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760005;
  if (*(char *)(param_1 + 0xd1) == '\0') {
    *(char *)(param_1 + 0xd1) = '\x01';
    uVar1 = 0;
  }
  return uVar1;
}

