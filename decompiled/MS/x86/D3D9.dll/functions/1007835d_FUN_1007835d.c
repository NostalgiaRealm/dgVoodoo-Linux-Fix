/*
 * FUN_1007835d at 1007835d
 * undefined __thiscall FUN_1007835d(void * this, int param_1, RECT * param_2)
 * Address ranges: 1007835d-1007837d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007835d(void *this,int param_1,RECT *param_2)

{
  LPRECT lprcDst;
  
  lprcDst = (LPRECT)(*(int *)((int)this + 0x80) + param_1 * 0x1c + 0xc);
  UnionRect(lprcDst,lprcDst,param_2);
  return;
}

