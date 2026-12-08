/*
 * FUN_1005e020 at 1005e020
 * undefined FUN_1005e020(void)
 * Address ranges: 1005e020-1005e04b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005e020(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 8);
}

