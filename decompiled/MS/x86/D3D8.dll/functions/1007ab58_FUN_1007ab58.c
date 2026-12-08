/*
 * FUN_1007ab58 at 1007ab58
 * undefined __thiscall FUN_1007ab58(void * this, int param_1, int param_2)
 * Address ranges: 1007ab58-1007ab84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007ab58(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10 + param_2;
  FUN_10081273(*(int *)((int)this + iVar1 * 4 + 0x88));
  *(undefined4 *)((int)this + iVar1 * 4 + 0x88) = 0;
  return;
}

