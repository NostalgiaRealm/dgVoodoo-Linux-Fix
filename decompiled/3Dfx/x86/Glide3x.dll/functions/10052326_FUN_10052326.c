/*
 * FUN_10052326 at 10052326
 * undefined __fastcall FUN_10052326(undefined4 * param_1)
 * Address ranges: 10052326-1005236d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10052326(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10058228;
  param_1[0xe] = &PTR_LAB_10058210;
  FUN_1003c934((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1003c9d7((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_100572b4;
  *param_1 = &PTR_FUN_100572ec;
  return;
}

