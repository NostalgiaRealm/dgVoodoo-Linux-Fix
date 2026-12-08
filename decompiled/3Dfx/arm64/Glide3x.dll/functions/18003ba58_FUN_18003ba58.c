/*
 * FUN_18003ba58 at 18003ba58
 * uint __cdecl FUN_18003ba58(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 18003ba58-18003ba9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003ba58(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 auStack_30 [4];
  
  FUN_180038e10(auStack_30,param_2);
  uVar1 = FUN_18003a6b0(param_1,auStack_30,param_3);
  FUN_180038e70(auStack_30);
  return uVar1;
}

