/*
 * FUN_1008ed81 at 1008ed81
 * bool __thiscall FUN_1008ed81(void * this, int param_1)
 * Address ranges: 1008ed81-1008ed9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1008ed81(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_100b9054(*(void **)((int)this + 0x10),param_1);
  return pvVar1 == this;
}

