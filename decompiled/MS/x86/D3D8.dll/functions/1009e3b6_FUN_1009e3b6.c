/*
 * FUN_1009e3b6 at 1009e3b6
 * int __thiscall FUN_1009e3b6(void * this, uint param_1, int param_2, int param_3)
 * Address ranges: 1009e3b6-1009e4a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1009e3b6(void *this,uint param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int local_34 [5];
  undefined1 local_20 [4];
  LPCRITICAL_SECTION local_1c;
  int local_18;
  undefined4 *local_10;
  int local_8;
  
  local_1c = (LPCRITICAL_SECTION)((int)this + 0x18);
  EnterCriticalSection(local_1c);
  local_8 = 0;
  piVar4 = (int *)FUN_10080d78((void *)((int)this + 0x34),&param_1);
  if (piVar4 != (int *)0x0) {
    uVar5 = *(uint *)(*piVar4 + 4);
    do {
      if (uVar5 == 0) break;
      local_10 = (undefined4 *)(uVar5 * 8);
      piVar3 = *(int **)(*(int *)(*(int *)*piVar4 + -8 + (int)local_10) + 0x40);
      (**(code **)(*piVar3 + 0x38))(piVar3,local_34,local_20);
      uVar5 = uVar5 - 1;
      if (local_34[0] == param_3) {
        local_8 = *(int *)(*(int *)*piVar4 + -8 + (int)local_10);
        local_18 = *(int *)(*(int *)*piVar4 + -4 + (int)local_10);
        local_10 = (undefined4 *)local_18;
        FUN_1009e50c((void *)*piVar4,uVar5);
        puVar1 = (uint *)((int)this + 0x10);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - param_1;
        *(int *)((int)this + 0x14) =
             (*(int *)((int)this + 0x14) - param_2) - (uint)(uVar2 < param_1);
        local_10 = (undefined4 *)*piVar4;
        if (local_10[1] == 0) {
          if (local_10 != (undefined4 *)0x0) {
            thunk_FUN_100ae36c((LPVOID)*local_10);
            FUN_100ae36c(local_10);
          }
          FUN_1009e4a8((void *)((int)this + 0x34),&param_1);
        }
        FUN_100a883d((void *)((int)this + 0x44),local_18);
      }
    } while (local_8 == 0);
  }
  LeaveCriticalSection(local_1c);
  return local_8;
}

