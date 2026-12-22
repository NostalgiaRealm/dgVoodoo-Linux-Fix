/*
 * FUN_100186fb at 100186fb
 * undefined __thiscall FUN_100186fb(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 100186fb-1001872a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100186fb(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_1000872d((void *)((int)this + 0x318),&param_1);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < 8)) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar1,param_2);
  }
  return;
}

