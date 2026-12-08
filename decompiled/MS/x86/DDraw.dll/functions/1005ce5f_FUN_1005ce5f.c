/*
 * FUN_1005ce5f at 1005ce5f
 * undefined __fastcall FUN_1005ce5f(undefined4 * param_1)
 * Address ranges: 1005ce5f-1005cea6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005ce5f(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10066d50;
  param_1[0xe] = &PTR_LAB_10066d38;
  FUN_1005006c((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1005010f((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_10066928;
  *param_1 = &PTR_FUN_10066ce0;
  return;
}

