/*
 * FUN_100a50dc at 100a50dc
 * undefined __cdecl FUN_100a50dc(LPCSTR param_1)
 * Address ranges: 100a50dc-100a5120
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_100a50dc(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x100a50e9;
  FUN_100d0300(local_2004,0,0x2000);
  FUN_100d0171((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

