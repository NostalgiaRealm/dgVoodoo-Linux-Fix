/*
 * FUN_10132760 at 10132760
 * undefined FUN_10132760(void)
 * Address ranges: 10132760-1013279f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10132760(undefined4 param_1)

{
  undefined8 uVar1;
  
  if (DAT_10171aac < DAT_10171aa8) {
    *(undefined4 *)(DAT_10171aa4 + DAT_10171aac * 4) = param_1;
    DAT_10171aac = DAT_10171aac + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

