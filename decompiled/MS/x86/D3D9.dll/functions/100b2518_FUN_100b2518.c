/*
 * FUN_100b2518 at 100b2518
 * undefined4 * __fastcall FUN_100b2518(undefined4 param_1, int param_2)
 * Address ranges: 100b2518-100b2577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100b2518(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_100dfa9c;
  uVar2 = FUN_100b2c0f(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_100d0185(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_100b2d31(this,uVar1,uVar2);
    *this = &PTR_FUN_100d930c;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

