/*
 * FUN_10079dba at 10079dba
 * undefined4 * __fastcall FUN_10079dba(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11)
 * Address ranges: 10079dba-10079e3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_10079dba(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  undefined4 *this;
  
  this = (undefined4 *)FUN_100ae355(0xd8);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this[0x33] = 0;
    this[0x34] = 0;
    this[0x35] = this + 0x32;
    FUN_1001159e(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11);
    this[0x32] = &PTR_FUN_100b4d90;
    *this = &PTR_LAB_100b4ddc;
    this[0x30] = &PTR_LAB_100b29c0;
  }
  return this;
}

