/*
 * FUN_1011a1e0 at 1011a1e0
 * undefined FUN_1011a1e0(void)
 * Address ranges: 1011a1e0-1011a20b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011a1e0(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 8);
}

