/*
 * FUN_1001d4cc at 1001d4cc
 * undefined __fastcall FUN_1001d4cc(int * param_1, undefined4 * param_2, int param_3)
 * Address ranges: 1001d4cc-1001d5de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001d4cc(int *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_10057780(param_2 + 3,param_1,0x2d);
  }
  else {
    FUN_10057780(param_2 + 3,param_1,0x8000002d);
  }
  if (((byte)*param_2 & 0xf) == 4) {
    FUN_10057780(param_2 + 3,param_1,0x32);
    FUN_10057780(param_2 + 3,param_1,0x40);
    FUN_10057780(param_2 + 3,param_1,0x1c);
  }
  return;
}

