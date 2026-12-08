/*
 * FUN_1000b594 at 1000b594
 * undefined __thiscall FUN_1000b594(void * this, int param_1, RECT * param_2)
 * Address ranges: 1000b594-1000b5b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000b594(void *this,int param_1,RECT *param_2)

{
  LPRECT lprcDst;
  
  lprcDst = (LPRECT)(*(int *)((int)this + 0x80) + param_1 * 0x1c + 0xc);
  UnionRect(lprcDst,lprcDst,param_2);
  return;
}

