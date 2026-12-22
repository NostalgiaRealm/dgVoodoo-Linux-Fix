/*
 * FUN_10031543 at 10031543
 * undefined __stdcall FUN_10031543(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10031543-100316ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031543(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = param_5 >> 0x13 & 7;
  if ((uVar1 != 0) && (uVar1 != 7)) {
    FUN_100571da((int)param_1,4,'\0');
    FUN_10057f87(param_1,param_2,0x32);
    FUN_10057f87(param_1,param_2,0x1c);
  }
  switch(uVar1) {
  case 0:
    FUN_10057f87(param_1,param_2,0x4000d);
    return;
  case 1:
    goto LAB_10031611;
  case 2:
    uVar1 = 0x27;
    break;
  case 3:
    goto LAB_1003167a;
  case 4:
LAB_10031611:
    uVar1 = 0x50;
    break;
  case 5:
    uVar1 = 0x20;
    break;
  case 6:
LAB_1003167a:
    uVar1 = 0x4f;
    break;
  case 7:
    goto switchD_100315d4_caseD_7;
  }
  FUN_10057f87(param_1,param_2,uVar1);
  FUN_10057f87(param_1,param_2,0x4000d);
switchD_100315d4_caseD_7:
  return;
}

