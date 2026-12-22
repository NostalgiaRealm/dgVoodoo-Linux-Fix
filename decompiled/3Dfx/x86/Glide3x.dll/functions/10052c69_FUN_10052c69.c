/*
 * FUN_10052c69 at 10052c69
 * undefined __cdecl FUN_10052c69(LPCSTR param_1)
 * Address ranges: 10052c69-10052cad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_10052c69(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x10052c76;
  FUN_100537af(local_2004,0,0x2000);
  FUN_10053401((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

