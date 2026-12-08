/*
 * FUN_10062470 at 10062470
 * undefined __thiscall FUN_10062470(void * this, int param_1, RECT * param_2)
 * Address ranges: 10062470-10062490
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10062470(void *this,int param_1,RECT *param_2)

{
  LPRECT lprcDst;
  
  lprcDst = (LPRECT)(*(int *)((int)this + 0x80) + param_1 * 0x1c + 0xc);
  UnionRect(lprcDst,lprcDst,param_2);
  return;
}

