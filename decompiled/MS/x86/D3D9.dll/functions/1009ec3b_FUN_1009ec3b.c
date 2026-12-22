/*
 * FUN_1009ec3b at 1009ec3b
 * undefined __fastcall FUN_1009ec3b(undefined4 * param_1)
 * Address ranges: 1009ec3b-1009ec99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009ec3b(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x17] + 0xdd0) >> 2) & 1);
  FUN_1002cf16(param_1,0,0);
  thunk_FUN_100d0aac((LPVOID)param_1[0x19]);
  param_1[0x19] = 0;
  if (param_1 != (undefined4 *)0x0) {
    FUN_1009ec1f(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

