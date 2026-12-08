/*
 * FUN_10082645 at 10082645
 * int __thiscall FUN_10082645(void * this, int param_1)
 * Address ranges: 10082645-10082663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10082645(void *this,int param_1)

{
  FUN_10082042((void *)((int)this + 0x48),*(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x24));
  return *(int *)((int)this + 0x70) + param_1;
}

