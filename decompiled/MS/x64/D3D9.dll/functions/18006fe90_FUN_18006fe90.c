/*
 * FUN_18006fe90 at 18006fe90
 * uint __fastcall FUN_18006fe90(undefined8 param_1, uint * param_2, longlong * param_3)
 * Address ranges: 18006fe90-18006ffbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18006fe90(undefined8 param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  
  if (param_2[0xc4] == 0) {
    uVar1 = FUN_1800eaac0((longlong)param_2,4,'\x01');
    param_2[0xc4] = uVar1;
    FUN_1800ec424(0xe4,*(byte *)(*(longlong *)(param_2 + 0x40) + 0x144));
    FUN_1800ebe00(param_2,param_3,0,(ulonglong)param_2[0xc4]);
    FUN_1800ebe00(param_2,param_3,0x38,(ulonglong)param_2[0xc4]);
  }
  return param_2[0xc4];
}

