/*
 * FUN_1001f18d at 1001f18d
 * undefined __thiscall FUN_1001f18d(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f18d-1001f1d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f18d(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001f004(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1000cf8f(*(int *)((int)this + 0x1e8));
    FUN_1001efc5((int)this);
    FUN_1001ef18(this,param_1,param_2);
    FUN_1000d045(*(int *)((int)this + 0x1e8));
  }
  return;
}

