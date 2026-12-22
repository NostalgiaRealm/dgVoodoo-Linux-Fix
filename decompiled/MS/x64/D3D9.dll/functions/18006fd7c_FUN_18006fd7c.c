/*
 * FUN_18006fd7c at 18006fd7c
 * uint __fastcall FUN_18006fd7c(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4)
 * Address ranges: 18006fd7c-18006fe11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18006fd7c(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar1 = (ulonglong)param_4;
  if (param_2[uVar1 + 0xa6] == 0) {
    uVar2 = FUN_1800eaac0((longlong)param_2,4,'\x01');
    param_2[uVar1 + 0xa6] = uVar2;
    FUN_1800ec424(0xe4,*(byte *)(uVar1 + *(longlong *)(param_2 + 0x40)));
    FUN_1800ebe00(param_2,param_3,0x2036,(ulonglong)param_2[uVar1 + 0xa6]);
  }
  return param_2[uVar1 + 0xa6];
}

