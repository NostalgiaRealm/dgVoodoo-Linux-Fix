/*
 * FUN_1001a1c3 at 1001a1c3
 * undefined4 * __thiscall FUN_1001a1c3(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001a1c3-1001a200
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1001a1c3(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1001fc16(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10055e68;
  *(undefined4 *)((int)this + 0x301c) = 0x1000;
  *(undefined4 *)((int)this + 0x3020) = 0;
  return this;
}

