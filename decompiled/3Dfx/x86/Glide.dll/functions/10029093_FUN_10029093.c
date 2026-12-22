/*
 * FUN_10029093 at 10029093
 * undefined4 * __thiscall FUN_10029093(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10029093-100290f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10029093(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1002c891(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10054d4c;
  *(undefined4 *)((int)this + 0x3094) = 0;
  *(undefined4 *)((int)this + 0x3098) = 0;
  *(undefined4 *)((int)this + 0x309c) = 0;
  *(undefined4 *)((int)this + 0x30a0) = 0;
  FUN_10050e4f((int *)((int)this + 0x301c),0,0x3c);
  FUN_10050e4f((int *)((int)this + 0x3058),0,0x3c);
  return this;
}

