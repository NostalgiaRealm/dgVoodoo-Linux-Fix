/*
 * FUN_1002f44a at 1002f44a
 * undefined __fastcall FUN_1002f44a(int param_1, int * param_2, int * param_3)
 * Address ranges: 1002f44a-1002f561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f44a(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  FUN_1002f39f(param_1,param_2,param_3);
  uVar1 = FUN_10048800((int)param_2,1,'\x01');
  param_2[param_1 + 0x1e] = uVar1;
  if (*param_2 == 0x40) {
    FUN_100493b7(param_2,param_3,0x38);
  }
  FUN_100493b7(param_2,param_3,0);
  FUN_100493b7(param_2,param_3,0x38);
  FUN_100493b7(param_2,param_3,0x34);
  FUN_100493b7(param_2,param_3,0x33);
  return;
}

