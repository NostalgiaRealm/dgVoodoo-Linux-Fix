/*
 * FUN_100b2d17 at 100b2d17
 * undefined4 * __fastcall FUN_100b2d17(undefined4 param_1, int param_2)
 * Address ranges: 100b2d17-100b2d76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100b2d17(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_100e0a9c;
  uVar2 = FUN_100b3487(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_100d0a95(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_100b35a9(this,uVar1,uVar2);
    *this = &PTR_FUN_100d97a4;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

