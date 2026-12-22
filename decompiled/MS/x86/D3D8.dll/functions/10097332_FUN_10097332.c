/*
 * FUN_10097332 at 10097332
 * int __thiscall FUN_10097332(void * this, int param_1, int param_2)
 * Address ranges: 10097332-10097448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10097332(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  uVar5 = 0;
  if (*(int *)((int)this + 0x4bc) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x4b8) + uVar5 * 4);
      if ((*piVar1 == param_1) && (*(char *)((int)piVar1 + 0xd5b) == '\0')) {
        if ((param_2 != 0) && (piVar1[0x358] == param_2)) {
          piVar1[0x358] = 0;
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x4b8) + uVar5 * 4);
        iVar4 = *(int *)(iVar2 + 0xc) + -1;
        *(int *)(iVar2 + 0xc) = iVar4;
        if (iVar4 == 0) {
          *(undefined1 *)(*(int *)(*(int *)((int)this + 0x4b8) + uVar5 * 4) + 0xd5b) = 1;
          puVar3 = *(undefined4 **)(*(int *)((int)this + 0x4b8) + uVar5 * 4);
          if (puVar3[1] != 0) {
            FUN_100968c2(puVar3);
            (**(code **)(*(int *)this + 0x3c))
                      (*(undefined4 *)(*(int *)((int)this + 0x4b8) + uVar5 * 4));
            (**(code **)(*(int *)this + 0x10))
                      (*(undefined4 *)(*(int *)((int)this + 0x4b8) + uVar5 * 4));
            (**(code **)(*(int *)this + 0x18))
                      (*(undefined4 *)(*(int *)((int)this + 0x4b8) + uVar5 * 4));
            (**(code **)(*(int *)this + 0x20))
                      (*(undefined4 *)(*(int *)((int)this + 0x4b8) + uVar5 * 4));
            piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x4b8) + uVar5 * 4) + 4);
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          FUN_100963a7(this,*(LPVOID *)(*(int *)((int)this + 0x4b8) + uVar5 * 4));
        }
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0x4bc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4a0));
  return iVar4;
}

