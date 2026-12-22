/*
 * FUN_10041e55 at 10041e55
 * undefined __thiscall FUN_10041e55(void * this, int * param_1)
 * Address ranges: 10041e55-10041e78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10041e55(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003fd27(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

