/*
 * FUN_1000eed0 at 1000eed0
 * undefined FUN_1000eed0(void)
 * Address ranges: 1000eed0-1000eefb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000eed0(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 0x14);
}

