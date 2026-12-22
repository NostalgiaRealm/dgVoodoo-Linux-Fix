/*
 * FUN_100594ce at 100594ce
 * undefined __stdcall FUN_100594ce(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100594ce-10059636
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100594ce(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = param_5 >> 0x14 & 7;
  if ((uVar1 != 0) && (uVar1 != 7)) {
    FUN_100c3a43((int)param_1,4,'\0');
    FUN_100c47f1(param_1,param_2,0x32);
    FUN_100c47f1(param_1,param_2,0x1c);
  }
  switch(uVar1) {
  case 0:
    FUN_100c47f1(param_1,param_2,0x4000d);
    return;
  case 1:
    goto LAB_1005959c;
  case 2:
    uVar1 = 0x27;
    break;
  case 3:
    goto LAB_10059605;
  case 4:
LAB_1005959c:
    uVar1 = 0x50;
    break;
  case 5:
    uVar1 = 0x20;
    break;
  case 6:
LAB_10059605:
    uVar1 = 0x4f;
    break;
  case 7:
    goto switchD_1005955f_caseD_7;
  }
  FUN_100c47f1(param_1,param_2,uVar1);
  FUN_100c47f1(param_1,param_2,0x4000d);
switchD_1005955f_caseD_7:
  return;
}

