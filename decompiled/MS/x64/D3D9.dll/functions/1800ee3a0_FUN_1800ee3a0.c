/*
 * FUN_1800ee3a0 at 1800ee3a0
 * undefined __fastcall FUN_1800ee3a0(longlong * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 1800ee3a0-1800ee3f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ee3a0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  if ((char)param_1[3] != '\0') {
    if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + param_3) {
      FUN_1800ee340(param_1,param_3);
    }
    FUN_1800fc5a0((undefined8 *)param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

