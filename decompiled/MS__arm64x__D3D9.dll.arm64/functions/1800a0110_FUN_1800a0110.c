/*
 * FUN_1800a0110 at 1800a0110
 * undefined FUN_1800a0110(void)
 * Address ranges: 1800a0110-1800a016f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0110(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180235ac0;
  param_1[3] = &PTR_FUN_180234b48;
  thunk_FUN_1801033d0(param_1[0x2016]);
  param_1[0x2016] = 0;
  param_1[0x2017] = 0;
  thunk_FUN_1801033d0(0);
  *param_1 = &PTR_FUN_180235c58;
  return;
}

