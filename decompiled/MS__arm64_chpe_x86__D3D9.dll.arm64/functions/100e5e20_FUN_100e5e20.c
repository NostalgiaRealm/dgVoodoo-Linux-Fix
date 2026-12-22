/*
 * FUN_100e5e20 at 100e5e20
 * undefined FUN_100e5e20(void)
 * Address ranges: 100e5e20-100e5e5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100e5e20(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  if (uVar1 < 3) {
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + uVar1 * 4 + 6) = param_2[1];
    *(undefined8 *)(param_1 + uVar1 * 4 + 4) = uVar2;
    *param_1 = *param_1 + 1;
  }
  return uVar1 < 3;
}

