/*
 * FUN_1001e238 at 1001e238
 * undefined4 * __thiscall FUN_1001e238(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001e238-1001e29c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1001e238(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1001f804(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_1005922c;
  *(undefined4 *)((int)this + 0x30a4) = 0;
  *(undefined4 *)((int)this + 0x30a8) = 0;
  *(undefined4 *)((int)this + 0x30ac) = 0;
  *(undefined4 *)((int)this + 0x30b0) = 0;
  FUN_10056aff((int *)((int)this + 0x301c),0,0x44);
  FUN_10056aff((int *)((int)this + 0x3060),0,0x44);
  return this;
}

