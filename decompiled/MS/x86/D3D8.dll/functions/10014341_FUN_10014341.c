/*
 * FUN_10014341 at 10014341
 * undefined __thiscall FUN_10014341(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10014341-10014370
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014341(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_10007c18((void *)((int)this + 0x174),&param_1);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < 8)) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar1,param_2);
  }
  return;
}

