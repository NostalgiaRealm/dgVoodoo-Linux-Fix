/*
 * FUN_10055839 at 10055839
 * undefined __cdecl FUN_10055839(LPCSTR param_1)
 * Address ranges: 10055839-1005587d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10055839(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x10055846;
  FUN_100564d1(local_2004,0,0x2000);
  FUN_100564ff((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

