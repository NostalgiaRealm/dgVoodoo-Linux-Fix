/*
 * FUN_1006d118 at 1006d118
 * undefined __thiscall FUN_1006d118(void * this, int param_1, RECT * param_2)
 * Address ranges: 1006d118-1006d154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006d118(void *this,int param_1,RECT *param_2)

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

