/*
 * FUN_1001c325 at 1001c325
 * undefined4 * __thiscall FUN_1001c325(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001c325-1001c362
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1001c325(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1001f804(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10059218;
  *(undefined4 *)((int)this + 0x301c) = 0x1000;
  *(undefined4 *)((int)this + 0x3020) = 0;
  return this;
}

