/*
 * FUN_180056db0 at 180056db0
 * undefined __cdecl FUN_180056db0(longlong * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 180056db0-180056e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056db0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + param_3) {
      FUN_180056d48(param_1,param_3);
    }
    thunk_FUN_180001270((undefined8 *)param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

