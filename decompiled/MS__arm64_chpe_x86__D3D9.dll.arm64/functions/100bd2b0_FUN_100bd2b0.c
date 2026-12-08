/*
 * FUN_100bd2b0 at 100bd2b0
 * undefined FUN_100bd2b0(void)
 * Address ranges: 100bd2b0-100bd2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bd2b0(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + -0x28) + (param_2 + *(int *)(param_1 + -0x94) * param_3) * 0x20 + 8);
}

