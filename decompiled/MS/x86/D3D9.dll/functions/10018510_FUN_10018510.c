/*
 * FUN_10018510 at 10018510
 * undefined __thiscall FUN_10018510(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10018510-1001853f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018510(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_100087bc((void *)((int)this + 0x318),&param_1);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < 8)) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar1,param_2);
  }
  return;
}

