/*
 * FUN_10046a2e at 10046a2e
 * undefined __thiscall FUN_10046a2e(void * this, int param_1, int * param_2)
 * Address ranges: 10046a2e-10046ab2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046a2e(void *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0x1510;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  iVar4 = 0x10;
  iVar1 = 0;
  iVar2 = iVar4;
  do {
    if (param_2 == *(int **)((int)this + iVar1 + 0x554 + iVar3)) {
      *(undefined4 *)((int)this + iVar1 + 0x554 + iVar3) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    if (param_2 == *(int **)((int)this + iVar2 + 0x594 + iVar3)) {
      *(undefined4 *)((int)this + iVar2 + 0x594 + iVar3) = 0;
    }
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(*param_2 + 8))(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  return;
}

