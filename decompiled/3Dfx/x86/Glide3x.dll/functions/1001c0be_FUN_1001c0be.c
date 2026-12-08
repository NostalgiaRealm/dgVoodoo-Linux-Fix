/*
 * FUN_1001c0be at 1001c0be
 * undefined4 * __thiscall FUN_1001c0be(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001c0be-1001c122
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1001c0be(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1001fc80(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10055e94;
  *(undefined4 *)((int)this + 0x3094) = 0;
  *(undefined4 *)((int)this + 0x3098) = 0;
  *(undefined4 *)((int)this + 0x309c) = 0;
  *(undefined4 *)((int)this + 0x30a0) = 0;
  FUN_100530c1((int *)((int)this + 0x301c),0,0x3c);
  FUN_100530c1((int *)((int)this + 0x3058),0,0x3c);
  return this;
}

