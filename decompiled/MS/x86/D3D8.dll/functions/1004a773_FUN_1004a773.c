/*
 * FUN_1004a773 at 1004a773
 * undefined __stdcall FUN_1004a773(int * param_1, int * param_2, undefined4 param_3, uint param_4)
 * Address ranges: 1004a773-1004a8df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a773(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_4 >> 0x1b & 7;
  if ((uVar1 != 0) && (uVar1 != 7)) {
    FUN_100a1397((int)param_1,4,'\0');
    FUN_100a213e(param_1,param_2,0x32);
    FUN_100a213e(param_1,param_2,0x1c);
  }
  switch(uVar1) {
  case 0:
    FUN_100a213e(param_1,param_2,0x4000d);
    return;
  case 1:
    goto LAB_1004a845;
  case 2:
    uVar1 = 0x27;
    break;
  case 3:
    goto LAB_1004a8ae;
  case 4:
LAB_1004a845:
    uVar1 = 0x50;
    break;
  case 5:
    uVar1 = 0x20;
    break;
  case 6:
LAB_1004a8ae:
    uVar1 = 0x4f;
    break;
  case 7:
    goto switchD_1004a808_caseD_7;
  }
  FUN_100a213e(param_1,param_2,uVar1);
  FUN_100a213e(param_1,param_2,0x4000d);
switchD_1004a808_caseD_7:
  return;
}

