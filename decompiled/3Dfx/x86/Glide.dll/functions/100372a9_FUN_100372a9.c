/*
 * FUN_100372a9 at 100372a9
 * undefined4 * __fastcall FUN_100372a9(undefined4 param_1, int param_2)
 * Address ranges: 100372a9-10037308
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100372a9(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *this;
  
  uVar1 = DAT_1005974c;
  uVar2 = FUN_10049941(*(int *)(param_2 + 0xd2));
  this = (undefined4 *)FUN_1004fc5f(0x3b0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_10049a63(this,uVar1,uVar2);
    *this = &PTR_FUN_10053f6c;
    this[0xea] = 0;
    this[0xeb] = 0xc000;
    *(undefined1 *)(this + 0xe9) = 0;
  }
  return this;
}

