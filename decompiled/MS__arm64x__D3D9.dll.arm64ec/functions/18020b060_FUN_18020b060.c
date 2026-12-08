/*
 * FUN_18020b060 at 18020b060
 * undefined FUN_18020b060(void)
 * Address ranges: 18020b060-18020b0b7;18020b0c0-18020b0d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18020b060(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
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
     (uVar1 = FUN_18020fb28(param_3,param_4,param_2), (uVar1 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(*param_2,param_5,param_4);
  }
  return param_2;
}

