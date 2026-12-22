/*
 * FUN_10010110 at 10010110
 * undefined FUN_10010110(void)
 * Address ranges: 10010110-1001013b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10010110(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 0x14);
}

