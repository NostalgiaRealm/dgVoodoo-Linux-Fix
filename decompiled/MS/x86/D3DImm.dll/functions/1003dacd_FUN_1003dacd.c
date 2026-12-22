/*
 * FUN_1003dacd at 1003dacd
 * undefined __fastcall FUN_1003dacd(undefined4 * param_1)
 * Address ranges: 1003dacd-1003db1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003dacd(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x2a0];
  *param_1 = &PTR_FUN_10060478;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_10008318(param_1 + 0x5f2);
  FUN_10008318(param_1 + 0x5ee);
  FUN_100460df(param_1 + 0x54e);
  thunk_FUN_1005cb9c((LPVOID)param_1[0x549]);
  FUN_10005d64(param_1);
  return;
}

