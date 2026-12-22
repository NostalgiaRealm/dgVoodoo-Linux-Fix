/*
 * FUN_1004e3be at 1004e3be
 * undefined4 __thiscall FUN_1004e3be(void * this, uint * param_1)
 * Address ranges: 1004e3be-1004e403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004e3be(void *this,uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1 = (uint *)*param_1;
  uVar2 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x9c));
  iVar1 = FUN_1004e964((void *)((int)this + 0x84),(uint *)&param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x248);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x9c));
  return uVar2;
}

