/*
 * FUN_14001a14c at 14001a14c
 * longlong __fastcall FUN_14001a14c(undefined8 * param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 14001a14c-14001a19e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001a14c(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  CHAR local_18 [16];
  
  FUN_140024c48(local_18,"0x%x",(ulonglong)param_2,param_4);
  uVar1 = FUN_1400256c0(local_18);
  FUN_140024fd0(param_1,(undefined8 *)local_18,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}

