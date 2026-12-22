/*
 * FUN_10002bc9 at 10002bc9
 * WNDPROC __stdcall FUN_10002bc9(void)
 * Address ranges: 10002bc9-10002c50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

WNDPROC FUN_10002bc9(void)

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
    puVar2 = (undefined4 *)FUN_10052d7f(0x974);
    if (puVar2 != (undefined4 *)0x0) {
      pWVar3 = (WNDPROC)FUN_10002a32(puVar2);
      if (pWVar3 == (WNDPROC)0x0) {
        return (WNDPROC)0x0;
      }
      iVar4 = FUN_1000285e(pWVar3);
      if ((char)iVar4 != '\0') goto LAB_10002c43;
      FUN_10002b86((undefined4 *)pWVar3);
      FUN_10052d96(pWVar3);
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
LAB_10002c43:
  if (pWVar3 != (WNDPROC)0x0) {
    LOCK();
    *(int *)(pWVar3 + 0x48) = *(int *)(pWVar3 + 0x48) + 1;
    UNLOCK();
  }
  return pWVar3;
}

