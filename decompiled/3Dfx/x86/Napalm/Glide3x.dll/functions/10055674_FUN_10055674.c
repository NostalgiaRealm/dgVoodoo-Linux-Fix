/*
 * FUN_10055674 at 10055674
 * undefined __fastcall FUN_10055674(undefined4 * param_1)
 * Address ranges: 10055674-100556bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10055674(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__1005b6d8;
  param_1[0xe] = &PTR_LAB_1005b6c0;
  FUN_1003fc84((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_1003fd27((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_1005a760;
  *param_1 = &PTR_FUN_1005a798;
  return;
}

