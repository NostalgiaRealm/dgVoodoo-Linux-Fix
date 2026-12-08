/*
 * FUN_1000c240 at 1000c240
 * undefined FUN_1000c240(void)
 * Address ranges: 1000c240-1000c26b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000c240(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 8);
}

