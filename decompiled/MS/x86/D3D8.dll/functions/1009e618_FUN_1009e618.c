/*
 * FUN_1009e618 at 1009e618
 * undefined4 * __fastcall FUN_1009e618(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1009e618-1009e680
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_1009e618(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  undefined4 *this;
  void *this_00;
  
  this = (undefined4 *)FUN_100ae355(0x48);
  if (this != (undefined4 *)0x0) {
    FUN_1009e748(this,param_1,param_2,param_3);
    *this = &PTR__scalar_deleting_destructor__100b6778;
    this[0xe] = &PTR_LAB_100b6760;
    this[0x10] = 0;
    this[0x11] = param_6;
    bVar1 = FUN_1009e58e(this_00,param_4,param_5);
    if (bVar1) {
      return this;
    }
    FUN_1009e546(this);
    FUN_100ae36c(this);
  }
  return (undefined4 *)0x0;
}

