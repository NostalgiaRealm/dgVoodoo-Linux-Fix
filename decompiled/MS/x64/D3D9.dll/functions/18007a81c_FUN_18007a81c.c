/*
 * FUN_18007a81c at 18007a81c
 * uint __fastcall FUN_18007a81c(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 18007a81c-18007a910
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18007a81c(undefined8 param_1,longlong param_2,longlong *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1800eaac0(param_2 + 0x20,4,'\x01');
  FUN_1800ebe00((uint *)(param_2 + 0x20),param_3,0x36,(ulonglong)uVar1);
  return uVar1;
}

