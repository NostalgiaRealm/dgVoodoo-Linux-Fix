/*
 * FUN_10022650 at 10022650
 * undefined FUN_10022650(void)
 * Address ranges: 10022650-10022673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10022650(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + -0x28) + (param_2 + *(int *)(param_1 + -0x94) * param_3) * 0x20 + 8);
}

