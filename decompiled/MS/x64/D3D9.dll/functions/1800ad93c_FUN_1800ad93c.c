/*
 * FUN_1800ad93c at 1800ad93c
 * FARPROC __fastcall FUN_1800ad93c(LPCSTR param_1)
 * Address ranges: 1800ad93c-1800ada86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

FARPROC FUN_1800ad93c(LPCSTR param_1)

{
  bool bVar1;
  BOOL BVar2;
  WNDPROC pWVar3;
  FARPROC pFVar4;
  short *local_res10 [3];
  WCHAR local_218 [264];
  
  BVar2 = TryEnterCriticalSection(DAT_1801133a8);
  if (BVar2 == 0) {
    FUN_180004670(0);
  }
  if (DAT_1801133c8 == '\0') {
    pWVar3 = FUN_1800f86b0();
    if (pWVar3 != (WNDPROC)0x0) {
      if (pWVar3[0x880] != (WNDPROC)0x0) {
        local_res10[0] = (short *)0x0;
        SHGetKnownFolderPath(&DAT_1800fe870,0,0,local_res10);
        if (local_res10[0] != (short *)0x0) {
          FUN_1800fd014(local_218,local_res10[0]);
          PathAppendW(local_218,L"D3D9.DLL");
          DAT_180118430 = LoadLibraryW(local_218);
          CoTaskMemFree(local_res10[0]);
        }
      }
      if (DAT_180118570 == '\0') {
        bVar1 = FUN_1800faff0();
        if (bVar1) {
          FUN_1800fc380((LPSTR)local_218,
                        "%s %s module type is native x64 so it is running through emulation. Consider using the ARM64X version instead for better performance and no additional JIT codegen cache overhead.\n"
                        ,"[dgVoodoo] WARNING: ",&DAT_180104e94);
          OutputDebugStringA((LPCSTR)local_218);
        }
        DAT_180118570 = '\x01';
      }
      FUN_1800f8758((undefined8 *)pWVar3);
    }
    DAT_1801133c8 = '\x01';
  }
  pFVar4 = (FARPROC)0x0;
  if (DAT_180118430 != (HMODULE)0x0) {
    pFVar4 = GetProcAddress(DAT_180118430,param_1);
  }
  LeaveCriticalSection(DAT_1801133a8);
  return pFVar4;
}

