/*
 * FUN_10052fa8 at 10052fa8
 * bool __thiscall FUN_10052fa8(void * this, int param_1)
 * Address ranges: 10052fa8-10052fc0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10052fa8(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

