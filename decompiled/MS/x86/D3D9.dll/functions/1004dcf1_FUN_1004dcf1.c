/*
 * FUN_1004dcf1 at 1004dcf1
 * undefined4 __thiscall FUN_1004dcf1(void * this, uint * param_1)
 * Address ranges: 1004dcf1-1004dd33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004dcf1(void *this,uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1 = (uint *)*param_1;
  uVar2 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x90));
  iVar1 = FUN_1004e2a9((void *)((int)this + 0x78),(uint *)&param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x248);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x90));
  return uVar2;
}

