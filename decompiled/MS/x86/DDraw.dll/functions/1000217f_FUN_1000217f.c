/*
 * FUN_1000217f at 1000217f
 * int __stdcall FUN_1000217f(void)
 * Address ranges: 1000217f-100021a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000217f(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_1006c210 >> 8);
  if (((*(char *)(DAT_1006c210 + 0x786) != '\0') && (*(int *)(DAT_1006c210 + 0x7d4) != 0)) &&
     (*(int *)(DAT_1006c210 + 0x7d8) != 0)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

