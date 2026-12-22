/*
 * FUN_1005e6b0 at 1005e6b0
 * undefined __fastcall FUN_1005e6b0(undefined4 * param_1)
 * Address ranges: 1005e6b0-1005e6f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e6b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100b3d28;
  param_1[3] = &PTR_FUN_100b3d24;
  param_1[4] = &PTR_LAB_100b3d18;
  FUN_10060c00((int)param_1);
  thunk_FUN_100ae36c((LPVOID)param_1[0x7481]);
  FUN_1005e4e0(param_1 + 0x73fa);
  FUN_1005e34a(param_1 + 0x73f4);
  FUN_10076e61(param_1);
  return;
}

