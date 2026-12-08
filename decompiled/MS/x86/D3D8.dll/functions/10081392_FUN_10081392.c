/*
 * FUN_10081392 at 10081392
 * undefined __fastcall FUN_10081392(undefined4 * param_1)
 * Address ranges: 10081392-100813ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081392(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038db((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x1b] + 0xb0c) >> 2) & 1);
  if ((param_1[0x1e] == 0) && (param_1[0x1d] == 0)) {
    FUN_1000675f((void *)param_1[0x1b],(int)param_1);
  }
  FUN_1000e747((int)param_1);
  FUN_10081261(param_1);
  FUN_100ad7ec(param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

