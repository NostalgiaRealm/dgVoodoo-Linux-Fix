/*
 * FUN_1004fb4b at 1004fb4b
 * undefined __cdecl FUN_1004fb4b(LPCSTR param_1)
 * Address ranges: 1004fb4b-1004fb8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __cdecl FUN_1004fb4b(LPCSTR param_1)

{
  int local_2004 [2047];
  undefined4 uStack_8;
  
  uStack_8 = 0x1004fb58;
  FUN_10050821(local_2004,0,0x2000);
  FUN_1005084f((LPSTR)local_2004,param_1,&stack0x00000008);
  OutputDebugStringA((LPCSTR)local_2004);
  return;
}

