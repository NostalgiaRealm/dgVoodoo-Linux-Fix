/*
 * FUN_10082d9a at 10082d9a
 * undefined __cdecl FUN_10082d9a(LPCSTR param_1)
 * Address ranges: 10082d9a-10082dde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10082d9a(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x10082da7;
  FUN_100addee(local_2004,0,0x2000);
  FUN_100ad7c1((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

