/*
 * FUN_100b2cc2 at 100b2cc2
 * bool __thiscall FUN_100b2cc2(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 100b2cc2-100b2ce6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100b2cc2(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 8) + 0x24))(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  }
  return piVar1 != (int *)0x0;
}

