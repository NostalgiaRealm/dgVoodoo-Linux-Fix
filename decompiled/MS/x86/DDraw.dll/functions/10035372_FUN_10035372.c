/*
 * FUN_10035372 at 10035372
 * int __thiscall FUN_10035372(void * this, int param_1)
 * Address ranges: 10035372-100353ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10035372(void *this,int param_1)

{
  int iVar1;
  RECT *pRVar2;
  
  pRVar2 = (RECT *)0x0;
  (**(code **)(**(int **)this + 0x38))();
  if ((param_1 != 0) &&
     (pRVar2 = (RECT *)FUN_10029e35(*(void **)this,param_1), pRVar2 == (RECT *)0x0)) {
    return -0x7789fdb8;
  }
  iVar1 = FUN_10032a42(*(void **)this,pRVar2);
  return iVar1;
}

