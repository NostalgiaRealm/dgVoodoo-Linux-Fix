/*
 * FUN_180056388 at 180056388
 * undefined __fastcall FUN_180056388(longlong * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 180056388-1800563e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056388(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + param_3) {
      FUN_180056328(param_1,param_3);
    }
    FUN_180060130((undefined8 *)param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

