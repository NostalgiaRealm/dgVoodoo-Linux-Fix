/*
 * FUN_18007b714 at 18007b714
 * uint __fastcall FUN_18007b714(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 18007b714-18007b808
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18007b714(undefined8 param_1,longlong param_2,longlong *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1800eced0(param_2 + 0x20,4,'\x01');
  FUN_1800ee1f0((uint *)(param_2 + 0x20),param_3,0x36,(ulonglong)uVar1);
  return uVar1;
}

