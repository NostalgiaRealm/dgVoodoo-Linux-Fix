/*
 * FUN_100c098e at 100c098e
 * undefined __fastcall FUN_100c098e(undefined4 * param_1)
 * Address ranges: 100c098e-100c09d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c098e(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__100da1a8;
  param_1[0xe] = &PTR_LAB_100da190;
  FUN_100c1c01((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_100c1c9f((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_D3DPERF_GetStatus_100da158;
  *param_1 = &PTR_FUN_100da1b8;
  return;
}

