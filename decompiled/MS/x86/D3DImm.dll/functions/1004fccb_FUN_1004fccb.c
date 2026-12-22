/*
 * FUN_1004fccb at 1004fccb
 * undefined __thiscall FUN_1004fccb(void * this, int param_1, int * param_2)
 * Address ranges: 1004fccb-1004fd1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004fccb(void *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  iVar2 = 0x10;
  iVar1 = 0;
  do {
    if (param_2 == *(int **)((int)this + iVar1 + 0x704 + param_1 * 0x1510)) {
      *(undefined4 *)((int)this + iVar1 + 0x704 + param_1 * 0x1510) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*param_2 + 8))(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  return;
}

