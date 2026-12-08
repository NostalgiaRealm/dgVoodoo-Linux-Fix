/*
 * FUN_1802150c8 at 1802150c8
 * undefined FUN_1802150c8(void)
 * Address ranges: 1802150c8-18021511b;180215128-180215137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802150c8(longlong *param_1,undefined8 param_2,longlong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (ulonglong)((param_1[1] - *param_1) + param_3)) {
      FUN_180215060(param_1,param_3);
    }
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(param_1[1],param_2,param_3);
  }
  return;
}

