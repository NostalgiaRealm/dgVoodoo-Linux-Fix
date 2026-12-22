/*
 * FUN_10078f01 at 10078f01
 * bool __thiscall FUN_10078f01(void * this, int param_1)
 * Address ranges: 10078f01-10078f1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10078f01(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_10097449(*(void **)((int)this + 0x30),param_1);
  return pvVar1 == this;
}

