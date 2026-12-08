/*
 * FUN_100bb48a at 100bb48a
 * bool __thiscall FUN_100bb48a(void * this, int param_1)
 * Address ranges: 100bb48a-100bb4a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100bb48a(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

