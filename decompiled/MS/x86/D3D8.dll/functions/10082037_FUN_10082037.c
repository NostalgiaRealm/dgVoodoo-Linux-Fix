/*
 * FUN_10082037 at 10082037
 * undefined __fastcall FUN_10082037(undefined4 * param_1)
 * Address ranges: 10082037-10082091
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10082037(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038db((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x17] + 0xb0c) >> 2) & 1);
  FUN_10025912(param_1,0,0);
  thunk_FUN_100ad7ec((LPVOID)param_1[0x19]);
  param_1[0x19] = 0;
  FUN_1008201b(param_1);
  FUN_100ad7ec(param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

