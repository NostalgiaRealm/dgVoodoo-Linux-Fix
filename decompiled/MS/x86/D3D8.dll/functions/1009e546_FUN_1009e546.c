/*
 * FUN_1009e546 at 1009e546
 * undefined __fastcall FUN_1009e546(undefined4 * param_1)
 * Address ranges: 1009e546-1009e58d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009e546(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__100b6778;
  param_1[0xe] = &PTR_LAB_100b6760;
  FUN_1009f7c2((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1009f860((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_100b6728;
  *param_1 = &PTR_FUN_100b6788;
  return;
}

