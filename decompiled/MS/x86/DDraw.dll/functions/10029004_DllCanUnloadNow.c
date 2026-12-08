/*
 * DllCanUnloadNow at 10029004
 * HRESULT __stdcall DllCanUnloadNow(void)
 * Address ranges: 10029004-1002901f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HRESULT DllCanUnloadNow(void)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  int iVar1;
  
                    /* 0x29004  13  DllCanUnloadNow */
  UNRECOVERED_JUMPTABLE = FUN_100239ee("DllCanUnloadNow");
  if (UNRECOVERED_JUMPTABLE != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10029012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  return (uint)(DAT_1006c23c == 0);
}

