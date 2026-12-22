/*
 * FUN_10037975 at 10037975
 * undefined4 __thiscall FUN_10037975(void * this, uint * param_1)
 * Address ranges: 10037975-100379b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10037975(void *this,uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1 = (uint *)*param_1;
  uVar2 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x94));
  iVar1 = FUN_10037f37((void *)((int)this + 0x7c),(uint *)&param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x250);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x94));
  return uVar2;
}

