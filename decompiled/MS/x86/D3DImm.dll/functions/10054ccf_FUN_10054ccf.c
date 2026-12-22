/*
 * FUN_10054ccf at 10054ccf
 * undefined __fastcall FUN_10054ccf(undefined4 * param_1)
 * Address ranges: 10054ccf-10054d16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10054ccf(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10060e60;
  param_1[0xe] = &PTR_LAB_10060e48;
  FUN_10055a1e((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_10055ac1((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_10060eb8;
  *param_1 = &PTR_FUN_10060ef0;
  return;
}

