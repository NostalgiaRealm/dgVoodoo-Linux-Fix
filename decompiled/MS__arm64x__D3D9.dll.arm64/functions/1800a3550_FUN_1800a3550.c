/*
 * FUN_1800a3550 at 1800a3550
 * undefined FUN_1800a3550(void)
 * Address ranges: 1800a3550-1800a3687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800a3550(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_240;
  undefined1 auStack_238 [520];
  
  iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
  if (iVar1 == 0) {
    FUN_180003318();
  }
  if (DAT_18024e348 == '\0') {
    lVar2 = FUN_1800ffbb8();
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x880) != '\0') {
        local_240 = 0;
        (*__imp_SHELL32_dll_SHGetKnownFolderPath)(&DAT_1802296a8,0,0,&local_240);
        if (local_240 != 0) {
          func_0x0001802234f0(auStack_238);
          (*__imp_SHLWAPI_dll_PathAppendW)(auStack_238,u_D3D9_DLL_180235e90);
          DAT_1802587a0 = (*__imp_KERNEL32_dll_LoadLibraryW)(auStack_238);
          (*__imp_ole32_dll_CoTaskMemFree)(local_240);
        }
      }
      if (DAT_180258a40 == '\0') {
        DAT_180258a40 = '\x01';
      }
      FUN_1801003a8(lVar2);
    }
    DAT_18024e348 = '\x01';
  }
  uVar3 = 0;
  if (DAT_1802587a0 != 0) {
    uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)(DAT_1802587a0,param_1);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  return uVar3;
}

