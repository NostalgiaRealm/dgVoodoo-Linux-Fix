/*
 * FUN_18000b3e8 at 18000b3e8
 * uint __cdecl FUN_18000b3e8(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 18000b3e8-18000b42f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000b3e8(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 auStack_30 [4];
  
  FUN_1800087a0(auStack_30,param_2);
  uVar1 = FUN_18000a040(param_1,auStack_30,param_3);
  FUN_180008800(auStack_30);
  return uVar1;
}

