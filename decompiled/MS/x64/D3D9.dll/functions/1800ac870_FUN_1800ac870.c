/*
 * FUN_1800ac870 at 1800ac870
 * FARPROC __fastcall FUN_1800ac870(LPCSTR param_1)
 * Address ranges: 1800ac870-1800ac9bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

FARPROC FUN_1800ac870(LPCSTR param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  FARPROC pFVar4;
  short *local_res10 [3];
  WCHAR local_218 [264];
  
  BVar2 = TryEnterCriticalSection(DAT_1801101a8);
  if (BVar2 == 0) {
    FUN_1800045fc(0);
  }
  if (DAT_1801101c8 == '\0') {
    puVar3 = FUN_1800f6208();
    if (puVar3 != (undefined8 *)0x0) {
      if (*(char *)(puVar3 + 0x110) != '\0') {
        local_res10[0] = (short *)0x0;
        SHGetKnownFolderPath(&DAT_1800fb880,0,0,local_res10);
        if (local_res10[0] != (short *)0x0) {
          FUN_1800fa64c(local_218,local_res10[0]);
          PathAppendW(local_218,L"D3D9.DLL");
          DAT_180115330 = LoadLibraryW(local_218);
          CoTaskMemFree(local_res10[0]);
        }
      }
      if (DAT_180115470 == '\0') {
        bVar1 = FUN_1800f8900();
        if (bVar1) {
          FUN_1800f9ca0((LPSTR)local_218,
                        "%s %s module type is native x64 so it is running through emulation. Consider using the ARM64X version instead for better performance and no additional JIT codegen cache overhead.\n"
                        ,"[dgVoodoo] WARNING: ",&DAT_1801022fc);
          OutputDebugStringA((LPCSTR)local_218);
        }
        DAT_180115470 = '\x01';
      }
      FUN_1800f6298(puVar3);
    }
    DAT_1801101c8 = '\x01';
  }
  if (DAT_180115330 == (HMODULE)0x0) {
    pFVar4 = (FARPROC)0x0;
  }
  else {
    pFVar4 = GetProcAddress(DAT_180115330,param_1);
  }
  LeaveCriticalSection(DAT_1801101a8);
  return pFVar4;
}

