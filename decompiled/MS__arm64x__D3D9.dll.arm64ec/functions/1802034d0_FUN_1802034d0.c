/*
 * FUN_1802034d0 at 1802034d0
 * undefined FUN_1802034d0(void)
 * Address ranges: 1802034d0-180203527;180203530-180203543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1802034d0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
             undefined8 param_5)

{
  ulonglong uVar1;
  
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  if ((*(longlong *)(param_1 + 0xb10) != 0) &&
     (uVar1 = FUN_180208738(param_3,param_4,param_2), (uVar1 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*param_2,param_5,param_4);
  }
  return param_2;
}

