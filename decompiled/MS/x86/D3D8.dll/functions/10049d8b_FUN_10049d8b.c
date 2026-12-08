/*
 * FUN_10049d8b at 10049d8b
 * undefined __stdcall FUN_10049d8b(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10049d8b-10049fc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049d8b(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  if ((param_5 & 1) != 0) {
    uVar1 = param_5 >> 1 & 3;
    FUN_100a0839((int)param_1,4,'\0');
    if (uVar1 == 0) {
      FUN_100a15d8(param_1,param_2,0x2036);
    }
    else {
      FUN_100a15d8(param_1,param_2,0x37);
      if ((uVar1 == 1) || (uVar1 == 2)) {
        FUN_100a15d8(param_1,param_2,0x38);
        if (uVar1 == 2) {
          FUN_100a15d8(param_1,param_2,0x38);
        }
        FUN_100a15d8(param_1,param_2,0x38);
        FUN_100a15d8(param_1,param_2,0x19);
        FUN_100a15d8(param_1,param_2,0x200e);
      }
      else if (uVar1 == 3) {
        FUN_100a15d8(param_1,param_2,0);
        FUN_100a15d8(param_1,param_2,0x200e);
      }
    }
    FUN_100a15d8(param_1,param_2,0);
    FUN_100a15d8(param_1,param_2,0x32);
  }
  return;
}

