/*
 * FUN_10002240 at 10002240
 * undefined FUN_10002240(void)
 * Address ranges: 10002240-100022a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10002240(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + -0x24);
  param_2[1] = *(undefined4 *)(param_1 + -0x20);
  param_2[2] = 1;
  param_2[3] = (uint)*(ushort *)(param_1 + -0x40);
  param_2[4] = *(undefined4 *)(&DAT_101854f0 + *(int *)(param_1 + -0x14) * 4);
  return param_2;
}

