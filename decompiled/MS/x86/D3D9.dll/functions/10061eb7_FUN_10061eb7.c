/*
 * FUN_10061eb7 at 10061eb7
 * int __stdcall FUN_10061eb7(int * param_1, int * param_2)
 * Address ranges: 10061eb7-10061f21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10061eb7(int *param_1,int *param_2)

{
  uint uVar1;
  
  if (param_1[0xc1] == 0) {
    uVar1 = FUN_100c3a43((int)param_1,1,'\x01');
    param_1[0xc1] = uVar1;
    FUN_100c47f1(param_1,param_2,0x37);
  }
  return param_1[0xc1];
}

