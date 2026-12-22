/*
 * DllCanUnloadNow at 10028b62
 * HRESULT __stdcall DllCanUnloadNow(void)
 * Address ranges: 10028b62-10028b7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HRESULT DllCanUnloadNow(void)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  int iVar1;
  
                    /* 0x28b62  15  DllCanUnloadNow */
  UNRECOVERED_JUMPTABLE = FUN_100233e3("DllCanUnloadNow");
  if (UNRECOVERED_JUMPTABLE != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10028b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  return (uint)(DAT_1006c23c == 0);
}

