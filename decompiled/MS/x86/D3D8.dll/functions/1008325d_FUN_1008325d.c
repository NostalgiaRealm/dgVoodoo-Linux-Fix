/*
 * FUN_1008325d at 1008325d
 * undefined __cdecl FUN_1008325d(LPCSTR param_1)
 * Address ranges: 1008325d-100832a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_1008325d(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1008326a;
  FUN_100aedcc(local_2004,0,0x2000);
  FUN_100ae341((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

