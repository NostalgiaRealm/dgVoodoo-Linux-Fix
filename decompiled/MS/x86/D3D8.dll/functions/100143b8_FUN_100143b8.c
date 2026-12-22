/*
 * FUN_100143b8 at 100143b8
 * undefined __thiscall FUN_100143b8(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 100143b8-100143e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100143b8(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_10007b9a((void *)((int)this + 0x174),&param_1);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < 8)) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar1,param_2);
  }
  return;
}

