/*
 * FUN_10036981 at 10036981
 * undefined __cdecl FUN_10036981(LPCSTR param_1)
 * Address ranges: 10036981-100369c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10036981(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1003698e;
  FUN_10061abc(local_2004,0,0x2000);
  FUN_10061036((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

