/*
 * FUN_10016250 at 10016250
 * undefined FUN_10016250(void)
 * Address ranges: 10016250-1001626f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10016250(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
  }
  return uVar1;
}

