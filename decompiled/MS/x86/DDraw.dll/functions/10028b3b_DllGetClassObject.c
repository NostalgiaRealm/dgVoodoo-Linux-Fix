/*
 * DllGetClassObject at 10028b3b
 * HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * Address ranges: 10028b3b-10028b61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  int iVar1;
  HRESULT HVar2;
  
                    /* 0x28b3b  16  DllGetClassObject */
  UNRECOVERED_JUMPTABLE = FUN_100233e3("DllGetClassObject");
  if (UNRECOVERED_JUMPTABLE != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10028b4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  HVar2 = FUN_10028ff6(&rclsid->Data1,(int)riid,ppv);
  return HVar2;
}

