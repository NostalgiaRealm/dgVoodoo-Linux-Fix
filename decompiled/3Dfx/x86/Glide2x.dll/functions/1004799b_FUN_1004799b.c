/*
 * FUN_1004799b at 1004799b
 * undefined __thiscall FUN_1004799b(void * this, int param_1)
 * Address ranges: 1004799b-10047a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004799b(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 8;
  iVar3 = 0;
  do {
    if (*(int *)((int)this + iVar3 + 0x2dc) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + iVar3 + 0x2f0));
      uVar4 = *(uint *)((int)this + iVar3 + 0x2e4);
      while (uVar4 != 0) {
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + iVar3 + 0x2e0) + -4 + uVar4 * 4) + 8))
                          ();
        if (iVar2 == param_1) {
          puVar1 = *(undefined4 **)(*(int *)((int)this + iVar3 + 0x2e0) + -4 + uVar4 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          uVar4 = uVar4 - 1;
          FUN_10047a50((void *)((int)this + iVar3 + 0x2e0),uVar4);
        }
        else {
          uVar4 = uVar4 - 1;
        }
      }
      while (*(int *)((int)this + iVar3 + 0x30c) == param_1) {
        Sleep(0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + iVar3 + 0x2f0));
    }
    iVar3 = iVar3 + 0x38;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

