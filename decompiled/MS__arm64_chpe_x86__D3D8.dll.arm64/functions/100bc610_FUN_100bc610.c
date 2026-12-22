/*
 * FUN_100bc610 at 100bc610
 * undefined FUN_100bc610(void)
 * Address ranges: 100bc610-100bc67b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100bc610(uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 & 0xf;
  if ((uVar1 < 3) || (uVar1 - 3 < 2)) {
    uVar2 = 0;
  }
  else if ((uVar1 - 6 < 2) || (uVar1 != 5)) {
    uVar2 = 1;
  }
  else if (((param_1 & 0xc00) != 0) || (uVar2 = 1, (param_1 >> 7 & 1) != (param_1 >> 8 & 1))) {
    uVar2 = 0;
  }
  return uVar2;
}

