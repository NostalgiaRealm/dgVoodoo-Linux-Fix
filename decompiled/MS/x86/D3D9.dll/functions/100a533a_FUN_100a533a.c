/*
 * FUN_100a533a at 100a533a
 * undefined __cdecl FUN_100a533a(LPCSTR param_1)
 * Address ranges: 100a533a-100a537e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_100a533a(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x100a5347;
  FUN_100d150c(local_2004,0,0x2000);
  FUN_100d0a81((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

