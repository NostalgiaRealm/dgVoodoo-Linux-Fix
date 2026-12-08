/*
 * FUN_180101640 at 180101640
 * undefined FUN_180101640(void)
 * Address ranges: 180101640-180101647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180101640(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x243) != '\0') {
    *(undefined1 *)(param_1 + 0x242) = 1;
    (*__imp_KERNEL32_dll_SignalObjectAndWait)
              (*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 0xb8),0xffffffff,0);
    (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0xb8));
    (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0xc0));
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 0x28;
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(param_1 + 0xe8 + lVar3));
      thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0xe0 + lVar3));
      lVar3 = param_1 + lVar3;
      lVar2 = lVar2 + 1;
      *(undefined8 *)(lVar3 + 0xd0) = 0;
      *(undefined8 *)(lVar3 + 200) = 0;
      *(undefined8 *)(lVar3 + 0xe0) = 0;
      *(undefined8 *)(lVar3 + 0xd8) = 0;
      *(undefined8 *)(lVar3 + 0xe8) = 0;
      pcVar1 = __imp_KERNEL32_dll_FreeLibrary;
    } while (lVar2 != 8);
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    (*pcVar1)(*(undefined8 *)(param_1 + 0x80));
    pcVar1 = __imp_KERNEL32_dll_FreeLibrary;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    (*pcVar1)(*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x220));
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined1 *)(param_1 + 0x243) = 0;
  }
  return;
}

