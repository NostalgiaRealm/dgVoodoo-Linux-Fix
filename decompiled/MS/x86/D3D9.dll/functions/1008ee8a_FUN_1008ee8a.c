/*
 * FUN_1008ee8a at 1008ee8a
 * bool __thiscall FUN_1008ee8a(void * this, int param_1)
 * Address ranges: 1008ee8a-1008eea4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1008ee8a(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_100b990d(*(void **)((int)this + 0x30),param_1);
  return pvVar1 == this;
}

