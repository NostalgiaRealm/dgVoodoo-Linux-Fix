/*
 * FUN_10058ddd at 10058ddd
 * uint __stdcall FUN_10058ddd(int * param_1, int param_2, uint param_3)
 * Address ranges: 10058ddd-10058ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10058ddd(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  if (param_3 == 0) {
    piVar1 = (int *)(param_2 + 0x18);
    param_3 = FUN_100a1397((int)piVar1,3,'\x01');
    FUN_100a213e(piVar1,param_1,0x11);
    FUN_100a213e(piVar1,param_1,0x11);
    FUN_100a213e(piVar1,param_1,0x11);
    if ((*(uint *)(*(int *)(param_2 + 0x19c) + 0x44) >> 0x17 & 1) != 0) {
      FUN_1005792f(param_1,param_2);
    }
  }
  return param_3;
}

