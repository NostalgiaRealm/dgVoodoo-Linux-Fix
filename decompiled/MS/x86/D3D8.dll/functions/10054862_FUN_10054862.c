/*
 * FUN_10054862 at 10054862
 * uint __stdcall FUN_10054862(int * param_1, int param_2, uint param_3)
 * Address ranges: 10054862-10054939
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10054862(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (param_3 == 0) {
    param_3 = FUN_100a1397((int)piVar1,4,'\x01');
  }
  FUN_100a213e((int *)(param_2 + 0x18),param_1,0x38);
  FUN_100a213e(piVar1,param_1,0x32);
  FUN_100a213e(piVar1,param_1,0x32);
  return param_3;
}

