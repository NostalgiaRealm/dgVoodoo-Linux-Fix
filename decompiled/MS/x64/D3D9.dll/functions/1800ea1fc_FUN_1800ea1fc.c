/*
 * FUN_1800ea1fc at 1800ea1fc
 * undefined __fastcall FUN_1800ea1fc(longlong param_1)
 * Address ranges: 1800ea1fc-1800ea2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea1fc(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x20);
    lVar1 = *(longlong *)(param_1 + 0x10);
    plVar2 = *(longlong **)(lVar1 + 0x20 + uVar3 * 0x30);
    if (plVar2 != (longlong *)0x0) {
      uVar4 = (**(code **)(*plVar2 + 0x40))();
      if (uVar4 < *(ulonglong *)(lVar1 + 0x28 + uVar3 * 0x30)) {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x20 + uVar3 * 0x30);
        (**(code **)(*plVar2 + 0x48))
                  (plVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x28 + uVar3 * 0x30),
                   *(undefined8 *)(param_1 + 0x30));
        WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),0xffffffff);
      }
    }
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 0x18); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x10) + 8 + uVar3 * 0x30) + 0x10))();
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x10) + uVar3 * 0x30) + 0x10))();
    }
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
  return;
}

