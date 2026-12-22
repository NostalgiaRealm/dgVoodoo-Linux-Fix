/*
 * FUN_1004b633 at 1004b633
 * undefined __thiscall FUN_1004b633(void * this, int * param_1)
 * Address ranges: 1004b633-1004b656
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b633(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1005021d(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

