/*
 * FUN_10054b64 at 10054b64
 * undefined __fastcall FUN_10054b64(undefined4 * param_1)
 * Address ranges: 10054b64-10054bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10054b64(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__10060e68;
  param_1[0xe] = &PTR_LAB_10060e50;
  FUN_100558c3((void *)param_1[0x11],(uint)param_1,(undefined *)0x0,'\x01');
  if (param_1[0x10] != 0) {
    FUN_10055966((void *)param_1[0x11],param_1[0x10],'\x01');
    (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10]);
  }
  param_1[0xe] = &PTR_LAB_10060ec0;
  *param_1 = &PTR_FUN_10060ef8;
  return;
}

