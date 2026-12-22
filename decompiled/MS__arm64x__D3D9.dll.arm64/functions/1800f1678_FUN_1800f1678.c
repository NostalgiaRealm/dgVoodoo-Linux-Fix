/*
 * FUN_1800f1678 at 1800f1678
 * undefined FUN_1800f1678(void)
 * Address ranges: 1800f1678-1800f16e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1678(longlong *param_1,undefined8 param_2,longlong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (ulonglong)((param_1[1] - *param_1) + param_3)) {
      FUN_1800f1610(param_1,param_3);
    }
    thunk_FUN_1800013f0(param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

