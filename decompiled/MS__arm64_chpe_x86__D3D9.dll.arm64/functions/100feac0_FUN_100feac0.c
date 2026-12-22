/*
 * FUN_100feac0 at 100feac0
 * undefined FUN_100feac0(void)
 * Address ranges: 100feac0-100feaff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100feac0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_2 < 0x10) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = 0;
    *param_3 = *(undefined4 *)(param_1 + param_2 * 4 + 0x5bdc);
  }
  return uVar1;
}

