/*
 * FUN_1800dfb88 at 1800dfb88
 * undefined FUN_1800dfb88(void)
 * Address ranges: 1800dfb88-1800dfccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dfb88(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x314) != '\0') {
    (**(code **)(param_1 + 0x308))(1);
  }
  if (*(longlong *)(param_1 + 0x2f8) != 0) {
    (*__imp_KERNEL32_dll_FreeLibrary)();
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    lVar3 = 0;
    do {
      lVar1 = param_1 + lVar3 * 0x60;
      if (*(longlong *)(lVar1 + 0x318) != 0) {
        (*__imp_KERNEL32_dll_SetThreadPriority)(*(longlong *)(lVar1 + 0x318),1);
        *(undefined1 *)(lVar1 + 0x371) = 1;
        (*__imp_KERNEL32_dll_SignalObjectAndWait)
                  (*(undefined8 *)(lVar1 + 0x330),*(undefined8 *)(lVar1 + 0x318),0xffffffff,0);
        (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar1 + 0x330));
        pcVar2 = __imp_KERNEL32_dll_DeleteCriticalSection;
        *(undefined8 *)(lVar1 + 0x330) = 0;
        (*pcVar2)(param_1 + 0x338 + lVar3 * 0x60);
        (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar1 + 0x318));
        *(undefined8 *)(lVar1 + 0x318) = 0;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 8);
    (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(param_1 + 0x2b0));
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  if (*(longlong *)(param_1 + 0x2d8) != 0) {
    (*__imp_KERNEL32_dll_FreeLibrary)();
    *(undefined8 *)(param_1 + 0x2d8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    (*__imp_KERNEL32_dll_FreeLibrary)();
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  return;
}

