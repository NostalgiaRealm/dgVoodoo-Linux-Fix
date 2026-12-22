/*
 * FUN_1003a15f at 1003a15f
 * undefined4 * __fastcall FUN_1003a15f(undefined4 param_1, int param_2)
 * Address ranges: 1003a15f-1003a1be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1003a15f(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_1005b820;
  uVar2 = FUN_1004c8b9(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_10052d7f(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_1004c9db(this,uVar1,uVar2);
    *this = &PTR_FUN_10057184;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

