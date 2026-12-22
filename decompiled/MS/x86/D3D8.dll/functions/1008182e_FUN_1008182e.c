/*
 * FUN_1008182e at 1008182e
 * undefined __fastcall FUN_1008182e(undefined4 * param_1)
 * Address ranges: 1008182e-1008188a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008182e(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x1b] + 0xb0c) >> 2) & 1);
  if ((param_1[0x1e] == 0) && (param_1[0x1d] == 0)) {
    FUN_100066ec((void *)param_1[0x1b],(int)param_1);
  }
  FUN_1000e736((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_100816fe(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

