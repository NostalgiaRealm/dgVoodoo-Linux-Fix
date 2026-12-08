/*
 * FUN_100c010b at 100c010b
 * undefined __fastcall FUN_100c010b(undefined4 * param_1)
 * Address ranges: 100c010b-100c0152
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c010b(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__100d9d10;
  param_1[0xe] = &PTR_LAB_100d9cf8;
  FUN_100c136a((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_100c1408((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_D3DPERF_GetStatus_100d9cc0;
  *param_1 = &PTR_FUN_100d9d20;
  return;
}

