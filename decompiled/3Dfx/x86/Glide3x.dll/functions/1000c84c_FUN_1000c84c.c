/*
 * FUN_1000c84c at 1000c84c
 * undefined4 * __thiscall FUN_1000c84c(void * this, undefined4 * param_1)
 * Address ranges: 1000c84c-1000c886
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000c84c(void *this,undefined4 *param_1)

{
  FUN_1000c737((int)this);
  (**(code **)(*(int *)this + 0x1c))();
  FUN_1000c1de(this,'\x01');
  FUN_1000e191(this,param_1);
  FUN_1000c188(this);
  FUN_1000c7ed((int)this);
  return param_1;
}

