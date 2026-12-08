/*
 * FUN_1004f3de at 1004f3de
 * undefined4 __thiscall FUN_1004f3de(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1004f3de-1004f40e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004f3de(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EAX;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x54) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

