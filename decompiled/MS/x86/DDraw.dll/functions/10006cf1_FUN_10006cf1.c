/*
 * FUN_10006cf1 at 10006cf1
 * undefined __fastcall FUN_10006cf1(undefined4 * param_1)
 * Address ranges: 10006cf1-10006d36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006cf1(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10063cdc;
  param_1[3] = &PTR_FUN_10063cd8;
  param_1[4] = &PTR_LAB_10063ccc;
  FUN_1000928b((int)param_1);
  thunk_FUN_10061061((LPVOID)param_1[0x3481]);
  FUN_10006b21(param_1 + 0x33fa);
  FUN_1000698b(param_1 + 0x33f4);
  FUN_1001f324(param_1);
  return;
}

