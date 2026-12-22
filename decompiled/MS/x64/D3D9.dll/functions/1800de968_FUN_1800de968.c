/*
 * FUN_1800de968 at 1800de968
 * int __fastcall FUN_1800de968(longlong * param_1, longlong param_2, longlong param_3)
 * Address ranges: 1800de968-1800deab1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800de968(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  
  iVar6 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  uVar5 = 0;
  if (*(uint *)(param_1 + 0xca) != 0) {
    do {
      plVar1 = *(longlong **)(param_1[0xc9] + uVar5 * 8);
      if ((*plVar1 == param_2) && (*(char *)((longlong)plVar1 + 0xd6b) == '\0')) {
        if ((param_3 != 0) && (plVar1[0x1ae] == param_3)) {
          plVar1[0x1ae] = 0;
        }
        lVar2 = *(longlong *)(param_1[0xc9] + uVar5 * 8);
        iVar6 = *(int *)(lVar2 + 0x14) + -1;
        *(int *)(lVar2 + 0x14) = iVar6;
        if (iVar6 == 0) {
          lVar2 = *(longlong *)(param_1[0xc9] + uVar5 * 8);
          *(undefined1 *)(lVar2 + 0xd6b) = 1;
          puVar3 = *(undefined8 **)(param_1[0xc9] + uVar5 * 8);
          if (puVar3[1] != 0) {
            FUN_1800ddd30(lVar2,puVar3);
            (**(code **)(*param_1 + 0x78))(param_1,*(undefined8 *)(param_1[0xc9] + uVar5 * 8));
            (**(code **)(*param_1 + 0x20))(param_1,*(undefined8 *)(param_1[0xc9] + uVar5 * 8));
            (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(param_1[0xc9] + uVar5 * 8));
            (**(code **)(*param_1 + 0x40))(param_1,*(undefined8 *)(param_1[0xc9] + uVar5 * 8));
            (**(code **)(**(longlong **)(*(longlong *)(param_1[0xc9] + uVar5 * 8) + 8) + 0x10))();
          }
          FUN_1800dd704((longlong)param_1,*(LPVOID *)(param_1[0xc9] + uVar5 * 8));
        }
        break;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xca));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  return iVar6;
}

