/*
 * FUN_1004c34c at 1004c34c
 * undefined __stdcall FUN_1004c34c(int * param_1, int * param_2)
 * Address ranges: 1004c34c-1004c395
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c34c(int *param_1,int *param_2)

{
  uint uVar1;
  
  if (param_1[0x82] == 0) {
    uVar1 = FUN_100a1397((int)param_1,4,'\x01');
    param_1[0x82] = uVar1;
    FUN_100a213e(param_1,param_2,0x2036);
  }
  return;
}

