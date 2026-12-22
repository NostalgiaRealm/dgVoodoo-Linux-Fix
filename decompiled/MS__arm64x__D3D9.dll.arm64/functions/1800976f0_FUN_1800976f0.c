/*
 * FUN_1800976f0 at 1800976f0
 * undefined FUN_1800976f0(void)
 * Address ranges: 1800976f0-180097713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800976f0(longlong *param_1)

{
  param_1 = (longlong *)*param_1;
  if ((int)param_1[7] != 0) {
                    /* WARNING: Could not recover jumptable at 0x00018009770c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x118))(param_1,0,0);
    return;
  }
  return;
}

