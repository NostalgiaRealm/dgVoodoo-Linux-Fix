/*
 * FUN_100e3590 at 100e3590
 * undefined FUN_100e3590(void)
 * Address ranges: 100e3590-100e35c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e3590(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

