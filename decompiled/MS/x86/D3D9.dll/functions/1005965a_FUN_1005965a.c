/*
 * FUN_1005965a at 1005965a
 * undefined __stdcall FUN_1005965a(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1005965a-10059897
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005965a(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  if ((param_5 >> 0x19 & 1) != 0) {
    uVar1 = param_5 >> 0x1a & 3;
    FUN_100c3a43((int)param_1,4,'\0');
    if (uVar1 == 0) {
      FUN_100c47f1(param_1,param_2,0x2036);
    }
    else {
      FUN_100c47f1(param_1,param_2,0x37);
      if ((uVar1 == 1) || (uVar1 == 2)) {
        FUN_100c47f1(param_1,param_2,0x38);
        if (uVar1 == 2) {
          FUN_100c47f1(param_1,param_2,0x38);
        }
        FUN_100c47f1(param_1,param_2,0x38);
        FUN_100c47f1(param_1,param_2,0x19);
        FUN_100c47f1(param_1,param_2,0x200e);
      }
      else if (uVar1 == 3) {
        FUN_100c47f1(param_1,param_2,0);
        FUN_100c47f1(param_1,param_2,0x200e);
      }
    }
    FUN_100c47f1(param_1,param_2,0);
    FUN_100c47f1(param_1,param_2,0x32);
  }
  return;
}

