/*
 * FUN_1800557f8 at 1800557f8
 * undefined __fastcall FUN_1800557f8(longlong * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 1800557f8-180055850
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800557f8(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + param_3) {
      FUN_180055798(param_1,param_3);
    }
    FUN_18005f300((undefined8 *)param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

