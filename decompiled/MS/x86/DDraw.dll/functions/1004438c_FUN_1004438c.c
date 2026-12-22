/*
 * FUN_1004438c at 1004438c
 * undefined4 * __fastcall FUN_1004438c(undefined4 param_1, int param_2)
 * Address ranges: 1004438c-100443eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1004438c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_1006c250;
  uVar2 = FUN_10044b24(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_1006104a(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_10044c46(this,uVar1,uVar2);
    *this = &PTR_FUN_10066244;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

