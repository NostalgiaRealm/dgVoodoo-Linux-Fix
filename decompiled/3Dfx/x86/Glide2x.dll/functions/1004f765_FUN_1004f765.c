/*
 * FUN_1004f765 at 1004f765
 * undefined __fastcall FUN_1004f765(undefined4 * param_1)
 * Address ranges: 1004f765-1004f7ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004f765(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10054fe0;
  param_1[0xe] = &PTR_LAB_10054fc8;
  FUN_10039d70((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_10039e13((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_1005406c;
  *param_1 = &PTR_FUN_100540a4;
  return;
}

