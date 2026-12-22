/*
 * FUN_10055fb9 at 10055fb9
 * undefined __cdecl FUN_10055fb9(LPCSTR param_1)
 * Address ranges: 10055fb9-10055ffd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10055fb9(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x10055fc6;
  FUN_10056aff(local_2004,0,0x2000);
  FUN_10056751((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

