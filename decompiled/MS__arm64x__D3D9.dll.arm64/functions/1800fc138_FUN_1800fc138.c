/*
 * FUN_1800fc138 at 1800fc138
 * undefined FUN_1800fc138(void)
 * Address ranges: 1800fc138-1800fc28b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fc138(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  if ((param_1 != 0) && (iVar3 = FUN_180001320(param_1 + 0x68), iVar3 == 0)) {
    FUN_1800fc548(param_1,0);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        (**(code **)(*(longlong *)(param_1 + 8) + uVar5 * 0x18 + 0x10))();
        (*__imp_KERNEL32_dll_FreeLibrary)
                  (*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar5 * 0x18));
        uVar2 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x10));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar5 = 0;
    if (*(int *)(param_1 + 0x148) != 0) {
      do {
        lVar1 = uVar5 * 0x18;
        iVar3 = (int)uVar5;
        uVar2 = iVar3 + 1;
        uVar5 = (ulonglong)uVar2;
        *(undefined8 *)(*(longlong *)(param_1 + 0x108) + (ulonglong)(uint)(iVar3 * 0x2c) + 0x1c) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x140) + lVar1 + 8);
      } while (uVar2 < *(uint *)(param_1 + 0x148));
    }
    if (*(short *)(param_1 + 0x6c) != 0) {
      uVar4 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
      (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)(param_1 + 0x6c),uVar4);
      if (*(longlong *)(param_1 + 0x70) != 0) {
        (*__imp_KERNEL32_dll_FreeLibrary)();
        *(undefined8 *)(param_1 + 0x70) = 0;
      }
    }
    (*__imp_KERNEL32_dll_VirtualFree)(*(undefined8 *)(param_1 + 0xa8),0,0x8000);
    FUN_1800fbc58(param_1);
    FUN_1800ffb38(param_1,0xa10);
  }
  return;
}

