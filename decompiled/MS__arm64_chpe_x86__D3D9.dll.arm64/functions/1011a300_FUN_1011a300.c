/*
 * FUN_1011a300 at 1011a300
 * undefined FUN_1011a300(void)
 * Address ranges: 1011a300-1011a32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011a300(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c + 0x14);
}

