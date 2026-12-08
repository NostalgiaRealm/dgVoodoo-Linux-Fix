/*
 * FUN_100fd210 at 100fd210
 * undefined FUN_100fd210(void)
 * Address ranges: 100fd210-100fd23b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fd210(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 8);
}

