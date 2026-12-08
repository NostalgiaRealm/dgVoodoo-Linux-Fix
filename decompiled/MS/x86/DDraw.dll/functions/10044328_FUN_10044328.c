/*
 * FUN_10044328 at 10044328
 * undefined4 * __fastcall FUN_10044328(undefined4 param_1, int param_2)
 * Address ranges: 10044328-10044387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10044328(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_1006c250;
  uVar2 = FUN_10044a47(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_10060eda(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_10044b69(this,uVar1,uVar2);
    *this = &PTR_FUN_10065d0c;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

