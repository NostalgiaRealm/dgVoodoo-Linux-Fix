/*
 * FUN_100614cc at 100614cc
 * int __stdcall FUN_100614cc(int * param_1, int * param_2, int param_3)
 * Address ranges: 100614cc-10061522
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100614cc(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  if (param_1[param_3 + 0xa2] == 0) {
    uVar1 = FUN_100c3164((int)param_1,1,'\x01');
    param_1[param_3 + 0xa2] = uVar1;
    FUN_100c3f11(param_1,param_2,0x36);
  }
  return param_1[param_3 + 0xa2];
}

