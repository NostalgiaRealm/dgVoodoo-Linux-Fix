/*
 * FUN_10041c3f at 10041c3f
 * undefined __thiscall FUN_10041c3f(void * this, int param_1, int * param_2)
 * Address ranges: 10041c3f-10041cbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10041c3f(void *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  iVar3 = param_1 * 0x1510;
  iVar1 = 0;
  iVar2 = 0x40;
  do {
    if (param_2 == *(int **)((int)this + iVar1 + 0x604 + iVar3)) {
      *(undefined4 *)((int)this + iVar1 + 0x604 + iVar3) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = 0;
  iVar2 = 0xc;
  do {
    if (param_2 == *(int **)((int)this + iVar1 + 0x5d4 + iVar3)) {
      *(undefined4 *)((int)this + iVar1 + 0x5d4 + iVar3) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*param_2 + 8))(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  return;
}

