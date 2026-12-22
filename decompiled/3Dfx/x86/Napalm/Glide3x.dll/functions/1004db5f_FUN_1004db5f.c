/*
 * FUN_1004db5f at 1004db5f
 * undefined __thiscall FUN_1004db5f(void * this, int * param_1)
 * Address ranges: 1004db5f-1004dba6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004db5f(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10) * 0x1510;
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x4a0));
  if (param_1 == *(int **)(iVar2 + 0x550 + iVar1)) {
    *(undefined4 *)(iVar2 + 0x550 + iVar1) = 0;
  }
  (**(code **)(*param_1 + 8))(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x4a0));
  return;
}

