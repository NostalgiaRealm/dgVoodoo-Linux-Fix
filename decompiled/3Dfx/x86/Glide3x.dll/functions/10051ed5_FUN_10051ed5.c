/*
 * FUN_10051ed5 at 10051ed5
 * undefined4 __thiscall FUN_10051ed5(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10051ed5-10051f05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10051ed5(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EAX;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x54) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

