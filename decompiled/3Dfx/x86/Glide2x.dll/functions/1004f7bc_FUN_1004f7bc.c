/*
 * FUN_1004f7bc at 1004f7bc
 * undefined __cdecl FUN_1004f7bc(LPCSTR param_1)
 * Address ranges: 1004f7bc-1004f800
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_1004f7bc(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1004f7c9;
  FUN_100504a1(local_2004,0,0x2000);
  FUN_100504cf((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

