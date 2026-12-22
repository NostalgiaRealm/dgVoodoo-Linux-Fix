/*
 * FUN_1003792f at 1003792f
 * undefined4 * __fastcall FUN_1003792f(undefined4 param_1, int param_2)
 * Address ranges: 1003792f-1003798e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1003792f(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_1005a74c;
  uVar2 = FUN_1004a082(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_100503df(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_1004a1a4(this,uVar1,uVar2);
    *this = &PTR_FUN_10054f3c;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

