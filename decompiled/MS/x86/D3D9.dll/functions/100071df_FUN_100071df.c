/*
 * FUN_100071df at 100071df
 * undefined __thiscall FUN_100071df(void * this, int param_1)
 * Address ranges: 100071df-10007201
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100071df(void *this,int param_1)

{
  if ((((param_1 == *(int *)((int)this + 0x18)) || (param_1 == *(int *)((int)this + 0x1c))) ||
      (param_1 == *(int *)((int)this + 0x20))) || (param_1 == *(int *)((int)this + 0x24))) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return;
}

