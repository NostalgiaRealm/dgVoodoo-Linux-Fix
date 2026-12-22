/*
 * FUN_1800a5250 at 1800a5250
 * undefined FUN_1800a5250(void)
 * Address ranges: 1800a5250-1800a538b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800a5250(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_240;
  undefined1 auStack_238 [520];
  
  iVar1 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
  if (iVar1 == 0) {
    FUN_180003740();
  }
  if (DAT_180247308 == '\0') {
    lVar2 = FUN_1800fbcc0();
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x880) != '\0') {
        local_240 = 0;
        (*__imp_SHELL32_dll_SHGetKnownFolderPath)(&DAT_1802226a8,0,0,&local_240);
        if (local_240 != 0) {
          func_0x00018021cc98(auStack_238);
          (*__imp_SHLWAPI_dll_PathAppendW)(auStack_238,u_D3D9_DLL_18022f598);
          DAT_180251540 = (*__imp_KERNEL32_dll_LoadLibraryW)(auStack_238);
          (*__imp_ole32_dll_CoTaskMemFree)(local_240);
        }
      }
      if (DAT_1802517e0 == '\0') {
        DAT_1802517e0 = '\x01';
      }
      FUN_1800fc138(lVar2);
    }
    DAT_180247308 = '\x01';
  }
  if (DAT_180251540 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*__imp_KERNEL32_dll_GetProcAddress)(DAT_180251540,param_1);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  return uVar3;
}

