/*
 * FUN_10055200 at 10055200
 * undefined FUN_10055200(void)
 * Address ranges: 10055200-10055257
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055200(uint *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  
  if (((((*param_1 & param_2 - 1U) != 0) || ((param_1[1] & param_3 - 1U) != 0)) ||
      ((param_1[2] & param_2 - 1U) != 0)) || (uVar1 = 1, (param_1[3] & param_3 - 1U) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

