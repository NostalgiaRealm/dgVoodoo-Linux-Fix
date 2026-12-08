/*
 * FUN_10058bf2 at 10058bf2
 * undefined __stdcall FUN_10058bf2(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10058bf2-10058d5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058bf2(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = param_5 >> 0x14 & 7;
  if (uVar1 == 0) {
switchD_10058c87_caseD_0:
    FUN_100c3f11(param_1,param_2,0x4000d);
    return;
  }
  if (uVar1 != 7) {
    FUN_100c3164((int)param_1,4,'\0');
    FUN_100c3f11(param_1,param_2,0x32);
    FUN_100c3f11(param_1,param_2,0x1c);
  }
  switch(uVar1) {
  case 0:
    goto switchD_10058c87_caseD_0;
  case 1:
    goto LAB_10058c9e;
  case 2:
    uVar1 = 0x27;
    break;
  case 3:
    goto LAB_10058d07;
  case 4:
LAB_10058c9e:
    uVar1 = 0x50;
    break;
  case 5:
    uVar1 = 0x20;
    break;
  case 6:
LAB_10058d07:
    uVar1 = 0x4f;
    break;
  case 7:
    goto switchD_10058c87_caseD_7;
  }
  FUN_100c3f11(param_1,param_2,uVar1);
  FUN_100c3f11(param_1,param_2,0x4000d);
switchD_10058c87_caseD_7:
  return;
}

