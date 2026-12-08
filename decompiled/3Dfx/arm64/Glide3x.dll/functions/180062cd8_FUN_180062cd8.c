/*
 * FUN_180062cd8 at 180062cd8
 * undefined __cdecl FUN_180062cd8(undefined8 * param_1)
 * Address ranges: 180062cd8-180062d5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180062cd8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18006a520;
  param_1[8] = &PTR_LAB_18006a4f0;
  FUN_1800498e8(param_1[10],(ulonglong)param_1,(undefined *)0x0,1);
  if (param_1[9] != 0) {
    FUN_180049ad8((longlong *)param_1[10],param_1[9],1);
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_LAB_1800690d8;
  *param_1 = &PTR_FUN_180069150;
  return;
}

