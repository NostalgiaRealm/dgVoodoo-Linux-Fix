/*
 * FUN_18000be00 at 18000be00
 * uint __cdecl FUN_18000be00(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 18000be00-18000be47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000be00(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 auStack_30 [4];
  
  FUN_180009100(auStack_30,param_2);
  uVar1 = FUN_18000aa88(param_1,auStack_30,param_3);
  FUN_180009160(auStack_30);
  return uVar1;
}

