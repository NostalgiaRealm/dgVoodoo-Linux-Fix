/*
 * FUN_180070cc8 at 180070cc8
 * uint __fastcall FUN_180070cc8(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4)
 * Address ranges: 180070cc8-180070d42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180070cc8(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4)

{
  uint uVar1;
  
  if (param_2[(ulonglong)param_4 + 0xa6] == 0) {
    uVar1 = FUN_1800eced0((longlong)param_2,1,'\x01');
    param_2[(ulonglong)param_4 + 0xa6] = uVar1;
    FUN_1800ee1f0(param_2,param_3,0x36,(ulonglong)uVar1);
  }
  return param_2[(ulonglong)param_4 + 0xa6];
}

