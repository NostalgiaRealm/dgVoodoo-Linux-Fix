/*
 * FUN_10054da1 at 10054da1
 * undefined4 * __fastcall FUN_10054da1(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10054da1-10054e09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_10054da1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  undefined4 *this;
  void *this_00;
  
  this = (undefined4 *)FUN_1005cb85(0x48);
  if (this != (undefined4 *)0x0) {
    FUN_100557ca(this,param_1,param_2,param_3);
    *this = &PTR__scalar_deleting_destructor__10060e60;
    this[0xe] = &PTR_LAB_10060e48;
    this[0x10] = 0;
    this[0x11] = param_6;
    bVar1 = FUN_10054d17(this_00,param_4,param_5);
    if (bVar1) {
      return this;
    }
    FUN_10054ccf(this);
    FUN_1005cb9c(this);
  }
  return (undefined4 *)0x0;
}

