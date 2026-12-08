/*
 * FUN_1009c870 at 1009c870
 * undefined FUN_1009c870(void)
 * Address ranges: 1009c870-1009c893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009c870(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + -0x28) + (param_2 + *(int *)(param_1 + -0x94) * param_3) * 0x20 + 8);
}

