/*
 * FUN_10007290 at 10007290
 * undefined __thiscall FUN_10007290(void * this, int param_1)
 * Address ranges: 10007290-100072b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10007290(void *this,int param_1)

{
  if ((((param_1 == *(int *)((int)this + 0x18)) || (param_1 == *(int *)((int)this + 0x1c))) ||
      (param_1 == *(int *)((int)this + 0x20))) || (param_1 == *(int *)((int)this + 0x24))) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return;
}

