/*
 * FUN_1002edeb at 1002edeb
 * undefined __fastcall FUN_1002edeb(int param_1, int * param_2, int * param_3)
 * Address ranges: 1002edeb-1002ef03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002edeb(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  FUN_1002ed40(param_1,param_2,param_3);
  uVar1 = FUN_10048148((int)param_2,1,'\x01');
  param_2[param_1 + 0x1e] = uVar1;
  if (*param_2 == 0x40) {
    FUN_10048cf7(param_2,param_3,0x38);
  }
  FUN_10048cf7(param_2,param_3,0);
  FUN_10048cf7(param_2,param_3,0x38);
  FUN_10048cf7(param_2,param_3,0x34);
  FUN_10048cf7(param_2,param_3,0x33);
  return;
}

