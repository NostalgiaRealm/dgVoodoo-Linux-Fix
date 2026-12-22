/*
 * FUN_10156290 at 10156290
 * undefined FUN_10156290(void)
 * Address ranges: 10156290-101562cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10156290(undefined4 param_1)

{
  undefined8 uVar1;
  
  if (DAT_10195aac < DAT_10195aa8) {
    *(undefined4 *)(DAT_10195aa4 + DAT_10195aac * 4) = param_1;
    DAT_10195aac = DAT_10195aac + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

