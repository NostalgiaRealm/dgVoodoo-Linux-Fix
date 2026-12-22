/*
 * FUN_100502c8 at 100502c8
 * undefined __cdecl FUN_100502c8(LPCSTR param_1)
 * Address ranges: 100502c8-1005030c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_100502c8(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x100502d5;
  FUN_10050e4f(local_2004,0,0x2000);
  FUN_10050aac((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

