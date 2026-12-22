/*
 * FUN_10061d5e at 10061d5e
 * int __stdcall FUN_10061d5e(int * param_1, int * param_2, int param_3)
 * Address ranges: 10061d5e-10061db4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10061d5e(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  if (param_1[param_3 + 0xa2] == 0) {
    uVar1 = FUN_100c3a43((int)param_1,1,'\x01');
    param_1[param_3 + 0xa2] = uVar1;
    FUN_100c47f1(param_1,param_2,0x36);
  }
  return param_1[param_3 + 0xa2];
}

