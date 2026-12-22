/*
 * FUN_100d1e30 at 100d1e30
 * undefined FUN_100d1e30(void)
 * Address ranges: 100d1e30-100d1e97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1e30(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + -0x4de0);
    param_2[1] = *(undefined4 *)(param_1 + -0x4ddc);
    param_2[2] = *(undefined4 *)(param_1 + -0x4dd8);
    param_2[3] = *(undefined4 *)(param_1 + -0x4dd4);
  }
  return uVar1;
}

