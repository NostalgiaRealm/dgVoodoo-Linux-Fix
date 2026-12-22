/*
 * FUN_1010c100 at 1010c100
 * undefined FUN_1010c100(void)
 * Address ranges: 1010c100-1010c12b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1010c100(byte param_1)

{
  undefined8 uVar1;
  
  if ((param_1 < 9) && ((0x116U >> (ulonglong)(param_1 & 0x1f) & 1) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

