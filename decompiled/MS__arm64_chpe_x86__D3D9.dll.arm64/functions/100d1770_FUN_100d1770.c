/*
 * FUN_100d1770 at 100d1770
 * undefined FUN_100d1770(void)
 * Address ranges: 100d1770-100d17c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1770(int param_1,uint param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x24) && param_3 != (undefined8 *)0x0) {
    uVar1 = 0;
    *param_3 = *(undefined8 *)
                (&DAT_101724dc + *(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x228);
  }
  return uVar1;
}

