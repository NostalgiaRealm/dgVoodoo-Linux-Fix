/*
 * FUN_10074f4d at 10074f4d
 * undefined __fastcall FUN_10074f4d(int * param_1, undefined4 * param_2, int param_3)
 * Address ranges: 10074f4d-1007505f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10074f4d(int *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_100a15d8(param_2 + 3,param_1,0x2d);
  }
  else {
    FUN_100a15d8(param_2 + 3,param_1,0x8000002d);
  }
  if (((byte)*param_2 & 0xf) == 4) {
    FUN_100a15d8(param_2 + 3,param_1,0x32);
    FUN_100a15d8(param_2 + 3,param_1,0x40);
    FUN_100a15d8(param_2 + 3,param_1,0x1c);
  }
  return;
}

