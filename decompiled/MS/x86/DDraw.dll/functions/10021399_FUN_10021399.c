/*
 * FUN_10021399 at 10021399
 * bool __thiscall FUN_10021399(void * this, int param_1)
 * Address ranges: 10021399-100213b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10021399(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_100497b1(*(void **)((int)this + 0x30),param_1);
  return pvVar1 == this;
}

