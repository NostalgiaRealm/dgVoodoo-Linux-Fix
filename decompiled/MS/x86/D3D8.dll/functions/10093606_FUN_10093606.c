/*
 * FUN_10093606 at 10093606
 * undefined __thiscall FUN_10093606(void * this, int param_1, int * param_2)
 * Address ranges: 10093606-1009366c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10093606(void *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  FUN_10093d76(this,param_1,(int)param_2);
  iVar2 = 0xc;
  iVar1 = 0;
  do {
    if (param_2 == *(int **)((int)this + iVar1 + 0x5d4 + param_1 * 0x1510)) {
      *(undefined4 *)((int)this + iVar1 + 0x5d4 + param_1 * 0x1510) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*param_2 + 8))(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  return;
}

