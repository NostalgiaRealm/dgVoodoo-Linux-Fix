/*
 * FUN_1004ff3e at 1004ff3e
 * undefined __cdecl FUN_1004ff3e(LPCSTR param_1)
 * Address ranges: 1004ff3e-1004ff82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_1004ff3e(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1004ff4b;
  FUN_10050acf(local_2004,0,0x2000);
  FUN_1005072c((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

