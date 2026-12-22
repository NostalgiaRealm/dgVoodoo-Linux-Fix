/*
 * FUN_1002a143 at 1002a143
 * int __stdcall FUN_1002a143(void)
 * Address ranges: 1002a143-1002a168
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002a143(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_100e0a74 >> 8);
  if (((*(char *)(DAT_100e0a74 + 0x786) != '\0') && (*(int *)(DAT_100e0a74 + 0x7d4) != 0)) &&
     (*(int *)(DAT_100e0a74 + 0x7d8) != 0)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

