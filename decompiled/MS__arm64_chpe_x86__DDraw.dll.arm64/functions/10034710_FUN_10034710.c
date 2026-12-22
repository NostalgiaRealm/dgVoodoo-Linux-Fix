/*
 * FUN_10034710 at 10034710
 * undefined FUN_10034710(void)
 * Address ranges: 10034710-1003477b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10034710(uint param_1)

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

