/*
 * FUN_100aba60 at 100aba60
 * undefined FUN_100aba60(void)
 * Address ranges: 100aba60-100aba83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100aba60(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + -0x28) + (param_2 + *(int *)(param_1 + -0x94) * param_3) * 0x20 + 8);
}

