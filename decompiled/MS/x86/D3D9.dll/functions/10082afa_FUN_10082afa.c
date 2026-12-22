/*
 * FUN_10082afa at 10082afa
 * int __thiscall FUN_10082afa(void * this, int param_1)
 * Address ranges: 10082afa-10082b18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10082afa(void *this,int param_1)

{
  FUN_10082507((void *)((int)this + 0x48),*(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x24));
  return *(int *)((int)this + 0x70) + param_1;
}

