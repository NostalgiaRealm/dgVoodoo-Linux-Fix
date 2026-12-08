/*
 * FUN_1800087a0 at 1800087a0
 * undefined8 * __cdecl FUN_1800087a0(undefined8 * param_1, LPCSTR param_2)
 * Address ranges: 1800087a0-1800087ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800087a0(undefined8 *param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  
  *param_1 = &PTR_FUN_180061a40;
  *(undefined1 *)(param_1 + 2) = 1;
  pvVar1 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  param_1[1] = pvVar1;
  return param_1;
}

