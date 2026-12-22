/*
 * FUN_10027459 at 10027459
 * undefined4 * __thiscall FUN_10027459(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10027459-10027496
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10027459(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1002c891(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10054d38;
  *(undefined4 *)((int)this + 0x301c) = 0x1000;
  *(undefined4 *)((int)this + 0x3020) = 0;
  return this;
}

