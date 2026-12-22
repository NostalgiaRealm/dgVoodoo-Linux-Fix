/*
 * FUN_18006ffbc at 18006ffbc
 * uint __fastcall FUN_18006ffbc(undefined8 param_1, uint * param_2, longlong * param_3)
 * Address ranges: 18006ffbc-180070072
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18006ffbc(undefined8 param_1,uint *param_2,longlong *param_3)

{
  uint uVar1;
  
  if (param_2[0xc5] == 0) {
    uVar1 = FUN_1800eaac0((longlong)param_2,1,'\x01');
    param_2[0xc5] = uVar1;
    FUN_1800ebe00(param_2,param_3,0x37,(ulonglong)uVar1);
  }
  return param_2[0xc5];
}

