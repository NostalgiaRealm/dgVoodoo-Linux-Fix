/*
 * FUN_1004e97b at 1004e97b
 * undefined __cdecl FUN_1004e97b(LPCSTR param_1)
 * Address ranges: 1004e97b-1004e9bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_1004e97b(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1004e988;
  FUN_1005cb8c(local_2004,0,0x2000);
  FUN_1005c901((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

