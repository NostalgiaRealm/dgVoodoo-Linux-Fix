/*
 * FUN_1004faef at 1004faef
 * undefined __fastcall FUN_1004faef(undefined4 * param_1)
 * Address ranges: 1004faef-1004fb36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004faef(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10055fe0;
  param_1[0xe] = &PTR_LAB_10055fc8;
  FUN_1003a100((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1003a1a3((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_1005506c;
  *param_1 = &PTR_FUN_100550a4;
  return;
}

