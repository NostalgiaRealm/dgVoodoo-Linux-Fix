/*
 * FUN_1005cf6f at 1005cf6f
 * undefined __fastcall FUN_1005cf6f(undefined4 * param_1)
 * Address ranges: 1005cf6f-1005cfb6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005cf6f(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10067288;
  param_1[0xe] = &PTR_LAB_10067270;
  FUN_1005017a((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1005021d((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_10066e60;
  *param_1 = &PTR_FUN_10067218;
  return;
}

