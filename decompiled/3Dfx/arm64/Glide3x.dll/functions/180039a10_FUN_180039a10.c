/*
 * FUN_180039a10 at 180039a10
 * uint __cdecl FUN_180039a10(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 180039a10-180039a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180039a10(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 auStack_30 [4];
  
  FUN_180036d10(auStack_30,param_2);
  uVar1 = FUN_180038698(param_1,auStack_30,param_3);
  FUN_180036d70(auStack_30);
  return uVar1;
}

