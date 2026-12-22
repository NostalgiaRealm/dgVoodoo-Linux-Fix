/*
 * FUN_18020d770 at 18020d770
 * undefined FUN_18020d770(void)
 * Address ranges: 18020d770-18020d7c3;18020d7d0-18020d7df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020d770(longlong *param_1,undefined8 param_2,longlong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (ulonglong)((param_1[1] - *param_1) + param_3)) {
      FUN_18020d708(param_1,param_3);
    }
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_1[1],param_2,param_3);
  }
  return;
}

