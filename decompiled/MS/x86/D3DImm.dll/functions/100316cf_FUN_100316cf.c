/*
 * FUN_100316cf at 100316cf
 * undefined __stdcall FUN_100316cf(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100316cf-1003190c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100316cf(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  if ((param_5 >> 0x18 & 1) != 0) {
    uVar1 = param_5 >> 0x19 & 3;
    FUN_100571da((int)param_1,4,'\0');
    if (uVar1 == 0) {
      FUN_10057f87(param_1,param_2,0x2036);
    }
    else {
      FUN_10057f87(param_1,param_2,0x37);
      if ((uVar1 == 1) || (uVar1 == 2)) {
        FUN_10057f87(param_1,param_2,0x38);
        if (uVar1 == 2) {
          FUN_10057f87(param_1,param_2,0x38);
        }
        FUN_10057f87(param_1,param_2,0x38);
        FUN_10057f87(param_1,param_2,0x19);
        FUN_10057f87(param_1,param_2,0x200e);
      }
      else if (uVar1 == 3) {
        FUN_10057f87(param_1,param_2,0);
        FUN_10057f87(param_1,param_2,0x200e);
      }
    }
    FUN_10057f87(param_1,param_2,0);
    FUN_10057f87(param_1,param_2,0x32);
  }
  return;
}

