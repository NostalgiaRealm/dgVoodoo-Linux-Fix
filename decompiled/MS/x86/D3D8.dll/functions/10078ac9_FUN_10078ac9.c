/*
 * FUN_10078ac9 at 10078ac9
 * bool __thiscall FUN_10078ac9(void * this, int param_1)
 * Address ranges: 10078ac9-10078ae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10078ac9(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_1009691b(*(void **)((int)this + 0x10),param_1);
  return pvVar1 == this;
}

