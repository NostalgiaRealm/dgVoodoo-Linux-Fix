/*
 * FUN_10037660 at 10037660
 * undefined FUN_10037660(void)
 * Address ranges: 10037660-1003768b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10037660(int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x20) == 0;
  if (bVar1) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x10;
  }
  return bVar1;
}

