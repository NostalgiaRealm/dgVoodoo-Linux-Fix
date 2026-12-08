/*
 * FUN_10082a37 at 10082a37
 * undefined __thiscall FUN_10082a37(void * this, int param_1, RECT * param_2)
 * Address ranges: 10082a37-10082a76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10082a37(void *this,int param_1,RECT *param_2)

{
  LPRECT ptVar1;
  
  ptVar1 = (LPRECT)((param_1 * 0x20 | 0x10U) + *(int *)((int)this + 0x5c));
  UnionRect(ptVar1,ptVar1,param_2);
  if (*(int *)((int)this + 0x104) != 0) {
    ptVar1 = (LPRECT)(*(int *)((int)this + 0x104) + 0x10 + param_1 * 0x20);
    UnionRect(ptVar1,ptVar1,param_2);
  }
  return;
}

