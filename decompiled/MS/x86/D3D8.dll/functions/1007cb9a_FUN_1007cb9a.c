/*
 * FUN_1007cb9a at 1007cb9a
 * undefined __stdcall FUN_1007cb9a(int param_1, undefined4 param_2, int param_3)
 * Address ranges: 1007cb9a-1007cbc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007cb9a(int param_1,undefined4 param_2,int param_3)

{
  FUN_10007607((void *)(param_1 + -0x58e0),
               (byte)(*(uint *)(*(int *)(param_1 + 0x14) + 0x3c) >> 7) & 1,param_2,param_3);
  return;
}

