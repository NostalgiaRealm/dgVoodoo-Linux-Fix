/*
 * FUN_10090c82 at 10090c82
 * undefined4 * __fastcall FUN_10090c82(undefined4 param_1, int param_2)
 * Address ranges: 10090c82-10090ce1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10090c82(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_100bc2dc;
  uVar2 = FUN_10091409(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_100ae355(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_1009152b(this,uVar1,uVar2);
    *this = &PTR_FUN_100b5d74;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

