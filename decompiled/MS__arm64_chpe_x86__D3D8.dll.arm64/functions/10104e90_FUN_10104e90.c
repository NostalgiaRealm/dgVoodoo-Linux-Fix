/*
 * FUN_10104e90 at 10104e90
 * undefined FUN_10104e90(void)
 * Address ranges: 10104e90-10104edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10104e90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  param_1[0xc] = param_7;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* WARNING: Could not recover jumptable at 0x10104edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_101540bc)(param_1 + 3);
  return;
}

