/*
 * FUN_1009ec0a at 1009ec0a
 * undefined __fastcall FUN_1009ec0a(undefined4 * param_1)
 * Address ranges: 1009ec0a-1009ec64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009ec0a(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x17] + 0xdd0) >> 2) & 1);
  FUN_1002cfcc(param_1,0,0);
  thunk_FUN_100d019c((LPVOID)param_1[0x19]);
  param_1[0x19] = 0;
  FUN_1009ebee(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

