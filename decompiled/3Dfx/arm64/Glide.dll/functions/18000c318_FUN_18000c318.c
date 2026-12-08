/*
 * FUN_18000c318 at 18000c318
 * uint __cdecl FUN_18000c318(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 18000c318-18000c35f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000c318(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 auStack_30 [4];
  
  FUN_1800096d0(auStack_30,param_2);
  uVar1 = FUN_18000af70(param_1,auStack_30,param_3);
  FUN_180009730(auStack_30);
  return uVar1;
}

