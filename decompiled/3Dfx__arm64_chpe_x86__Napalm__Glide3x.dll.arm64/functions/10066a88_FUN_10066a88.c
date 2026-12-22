/*
 * FUN_10066a88 at 10066a88
 * undefined FUN_10066a88(void)
 * Address ranges: 10066a88-10066b1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066a88(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10067e60(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1008d260(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1008d260(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1008d260(*param_2);
  FUN_1008d1f0(param_2,0xc);
  return;
}

