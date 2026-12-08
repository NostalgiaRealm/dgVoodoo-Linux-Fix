/*
 * FUN_100344a0 at 100344a0
 * undefined FUN_100344a0(void)
 * Address ranges: 100344a0-10034517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100344a0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + -0x8c);
  param_2[1] = *(undefined4 *)(param_1 + -0x90);
  param_2[2] = 1;
  if ((*(uint *)(param_1 + -0x94) >> 0x11 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + -0x80);
  }
  param_2[3] = uVar1;
  param_2[4] = *(undefined4 *)(&DAT_100b39f0 + *(int *)(param_1 + -0x1c) * 4);
  return param_2;
}

