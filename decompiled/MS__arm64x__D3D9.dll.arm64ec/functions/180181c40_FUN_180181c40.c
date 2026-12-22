/*
 * FUN_180181c40 at 180181c40
 * undefined FUN_180181c40(void)
 * Address ranges: 180181c40-180181c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180181c40(undefined8 param_1,byte param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_2 < 2) {
LAB_180181c88:
    uVar3 = 3;
  }
  else {
    uVar2 = (uint)param_2;
    if (uVar2 - 3 < 2) {
      uVar3 = 2;
    }
    else {
      if (uVar2 - 5 < 2) {
        uVar3 = 1;
        uVar1 = 1;
        goto LAB_180181c90;
      }
      if (uVar2 != 2) goto LAB_180181c88;
      uVar3 = 1;
    }
  }
  uVar1 = 0xf;
LAB_180181c90:
  *param_3 = uVar3;
  return uVar1;
}

