/*
 * FUN_1000d0a4 at 1000d0a4
 * undefined4 * __thiscall FUN_1000d0a4(void * this, undefined4 * param_1)
 * Address ranges: 1000d0a4-1000d0de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000d0a4(void *this,undefined4 *param_1)

{
  FUN_1000cf8f((int)this);
  (**(code **)(*(int *)this + 0x18))();
  FUN_1000ca3f(this,'\x01');
  FUN_1000f44b(this,param_1);
  FUN_1000c9e9(this);
  FUN_1000d045((int)this);
  return param_1;
}

