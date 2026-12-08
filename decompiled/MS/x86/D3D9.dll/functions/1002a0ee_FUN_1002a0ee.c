/*
 * FUN_1002a0ee at 1002a0ee
 * int __stdcall FUN_1002a0ee(void)
 * Address ranges: 1002a0ee-1002a113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002a0ee(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_100dfa74 >> 8);
  if (((*(char *)(DAT_100dfa74 + 0x786) != '\0') && (*(int *)(DAT_100dfa74 + 0x7d4) != 0)) &&
     (*(int *)(DAT_100dfa74 + 0x7d8) != 0)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

