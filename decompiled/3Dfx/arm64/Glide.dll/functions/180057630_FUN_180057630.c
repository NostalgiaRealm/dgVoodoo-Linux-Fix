/*
 * FUN_180057630 at 180057630
 * undefined __cdecl FUN_180057630(longlong * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 180057630-18005769f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057630(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + param_3) {
      FUN_1800575c8(param_1,param_3);
    }
    thunk_FUN_180001270((undefined8 *)param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

