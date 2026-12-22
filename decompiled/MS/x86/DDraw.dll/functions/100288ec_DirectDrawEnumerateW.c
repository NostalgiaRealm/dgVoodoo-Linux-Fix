/*
 * DirectDrawEnumerateW at 100288ec
 * int __stdcall DirectDrawEnumerateW(int param_1)
 * Address ranges: 100288ec-10028914
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DirectDrawEnumerateW(int param_1)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  int iVar1;
  
                    /* 0x288ec  14  DirectDrawEnumerateW */
  UNRECOVERED_JUMPTABLE = FUN_100233e3("DirectDrawEnumerateW");
  if (UNRECOVERED_JUMPTABLE != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100288fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = -0x7fffbfff;
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}

