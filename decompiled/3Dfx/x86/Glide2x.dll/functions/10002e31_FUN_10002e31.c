/*
 * FUN_10002e31 at 10002e31
 * WNDPROC __stdcall FUN_10002e31(void)
 * Address ranges: 10002e31-10002eb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

WNDPROC FUN_10002e31(void)

{
  HMODULE hInstance;
  BOOL BVar1;
  undefined4 *puVar2;
  WNDPROC pWVar3;
  int iVar4;
  char *lpszClass;
  tagWNDCLASSEXA *lpwcx;
  tagWNDCLASSEXA local_34;
  
  lpwcx = &local_34;
  lpszClass = "DGDRIVERROOT";
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar1 = GetClassInfoExA(hInstance,lpszClass,lpwcx);
  if (BVar1 == 0) {
    local_34.lpfnWndProc = (WNDPROC)0x0;
  }
  if (local_34.lpfnWndProc == (WNDPROC)0x0) {
    puVar2 = (undefined4 *)FUN_1005005f(0x974);
    if (puVar2 != (undefined4 *)0x0) {
      pWVar3 = (WNDPROC)FUN_10002c9a(puVar2);
      if (pWVar3 == (WNDPROC)0x0) {
        return (WNDPROC)0x0;
      }
      iVar4 = FUN_10002ac6(pWVar3);
      if ((char)iVar4 != '\0') goto LAB_10002eab;
      FUN_10002dee((undefined4 *)pWVar3);
      FUN_10050076(pWVar3);
    }
    pWVar3 = (WNDPROC)0x0;
  }
  else {
    iVar4 = (*(code *)**(undefined4 **)local_34.lpfnWndProc)();
    pWVar3 = (WNDPROC)0x0;
    if (iVar4 == 0x287) {
      pWVar3 = local_34.lpfnWndProc;
    }
  }
LAB_10002eab:
  if (pWVar3 != (WNDPROC)0x0) {
    LOCK();
    *(int *)(pWVar3 + 0x48) = *(int *)(pWVar3 + 0x48) + 1;
    UNLOCK();
  }
  return pWVar3;
}

