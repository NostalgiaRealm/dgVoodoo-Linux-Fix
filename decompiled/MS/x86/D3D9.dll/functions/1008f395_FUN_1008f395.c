/*
 * FUN_1008f395 at 1008f395
 * bool __thiscall FUN_1008f395(void * this, undefined4 param_1)
 * Address ranges: 1008f395-1008f3bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1008f395(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x30) + 0x24))
                            (*(undefined4 *)((int)this + 0x34));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
  }
  return piVar1 != (int *)0x0;
}

