/*
 * FUN_10082ef0 at 10082ef0
 * undefined __thiscall FUN_10082ef0(void * this, int param_1, RECT * param_2)
 * Address ranges: 10082ef0-10082f2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10082ef0(void *this,int param_1,RECT *param_2)

{
  LPRECT ptVar1;
  uint uVar2;
  
  uVar2 = param_1 << 5 | 0x10;
  ptVar1 = (LPRECT)(*(int *)((int)this + 0x5c) + uVar2);
  UnionRect(ptVar1,ptVar1,param_2);
  if (*(int *)((int)this + 0x104) != 0) {
    ptVar1 = (LPRECT)(*(int *)((int)this + 0x104) + uVar2);
    UnionRect(ptVar1,ptVar1,param_2);
  }
  return;
}

