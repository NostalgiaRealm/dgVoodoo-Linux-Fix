/*
 * FUN_10021a01 at 10021a01
 * bool __thiscall FUN_10021a01(void * this, int param_1)
 * Address ranges: 10021a01-10021a1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10021a01(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_10049638(*(void **)((int)this + 0x10),param_1);
  return pvVar1 == this;
}

