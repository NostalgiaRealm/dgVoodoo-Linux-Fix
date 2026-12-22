/*
 * FUN_100228d5 at 100228d5
 * int __stdcall FUN_100228d5(void)
 * Address ranges: 100228d5-100228fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100228d5(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_100bc2b4 >> 8);
  if (((*(char *)(DAT_100bc2b4 + 0x786) != '\0') && (*(int *)(DAT_100bc2b4 + 0x7d4) != 0)) &&
     (*(int *)(DAT_100bc2b4 + 0x7d8) != 0)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

