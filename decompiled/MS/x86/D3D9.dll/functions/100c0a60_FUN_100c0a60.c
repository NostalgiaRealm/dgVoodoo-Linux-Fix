/*
 * FUN_100c0a60 at 100c0a60
 * undefined4 * __fastcall FUN_100c0a60(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 100c0a60-100c0ac8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_100c0a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  undefined4 *this;
  void *this_00;
  
  this = (undefined4 *)FUN_100d0a95(0x48);
  if (this != (undefined4 *)0x0) {
    FUN_100c0b90(this,param_1,param_2,param_3);
    *this = &PTR__scalar_deleting_destructor__100da1a8;
    this[0xe] = &PTR_LAB_100da190;
    this[0x10] = 0;
    this[0x11] = param_6;
    bVar1 = FUN_100c09d6(this_00,param_4,param_5);
    if (bVar1) {
      return this;
    }
    FUN_100c098e(this);
    FUN_100d0aac(this);
  }
  return (undefined4 *)0x0;
}

