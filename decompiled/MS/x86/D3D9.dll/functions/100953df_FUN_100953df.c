/*
 * FUN_100953df at 100953df
 * undefined __stdcall FUN_100953df(int param_1, undefined4 param_2, int param_3)
 * Address ranges: 100953df-10095408
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100953df(int param_1,undefined4 param_2,int param_3)

{
  FUN_10008110((void *)(param_1 + -0x66b4),
               (byte)(*(uint *)(*(int *)(param_1 + 0x50) + 0x3c) >> 7) & 1,param_2,param_3);
  return;
}

