/*
 * FUN_1004b348 at 1004b348
 * undefined FUN_1004b348(void)
 * Address ranges: 1004b348-1004b397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1004b348(int param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if (((param_2 & 0xf0) == 0x80) &&
     (uVar1 = *(uint *)(param_1 + (param_2 & 0xf) * 4 + 0x90) >> 0x12 & 3, uVar1 != 0)) {
    do {
      uVar1 = uVar1 - 1;
      param_3 = param_3 & 3 | param_3 << 2;
    } while ((char)uVar1 != '\0');
  }
  return param_3;
}

