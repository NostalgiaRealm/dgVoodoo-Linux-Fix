/*
 * FUN_180016ef0 at 180016ef0
 * undefined __fastcall FUN_180016ef0(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8, undefined8 * param_9)
 * Address ranges: 180016ef0-180016f76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016ef0(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined8 *param_9)

{
  uint uVar1;
  
  uVar1 = FUN_180017634(param_4,param_6);
  FUN_180016f78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                (uVar1 & 0xffff) - 1);
  return;
}

