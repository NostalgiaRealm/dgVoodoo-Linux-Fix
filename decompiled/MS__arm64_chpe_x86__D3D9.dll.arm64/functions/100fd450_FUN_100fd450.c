/*
 * FUN_100fd450 at 100fd450
 * undefined FUN_100fd450(void)
 * Address ranges: 100fd450-100fd4b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fd450(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + -0x58f0);
    param_2[1] = *(undefined4 *)(param_1 + -0x58ec);
    param_2[2] = *(undefined4 *)(param_1 + -0x58e8);
    param_2[3] = *(undefined4 *)(param_1 + -0x58e4);
  }
  return uVar1;
}

