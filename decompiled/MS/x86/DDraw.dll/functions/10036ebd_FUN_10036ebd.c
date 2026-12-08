/*
 * FUN_10036ebd at 10036ebd
 * undefined __cdecl FUN_10036ebd(LPCSTR param_1)
 * Address ranges: 10036ebd-10036f01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10036ebd(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x10036eca;
  FUN_10061055(local_2004,0,0x2000);
  FUN_10060ec6((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

