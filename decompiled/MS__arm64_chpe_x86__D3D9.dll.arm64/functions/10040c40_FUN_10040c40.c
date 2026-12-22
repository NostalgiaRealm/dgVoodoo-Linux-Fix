/*
 * FUN_10040c40 at 10040c40
 * undefined FUN_10040c40(void)
 * Address ranges: 10040c40-10040c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10040c40(int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x20) == 0;
  if (bVar1) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x10;
  }
  return bVar1;
}

