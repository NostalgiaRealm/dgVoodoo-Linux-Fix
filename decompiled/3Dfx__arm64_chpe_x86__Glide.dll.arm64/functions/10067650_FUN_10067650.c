/*
 * FUN_10067650 at 10067650
 * undefined FUN_10067650(void)
 * Address ranges: 10067650-10067853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067650(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_10084670(param_2,&DAT_1009e778,0x10);
  if (((((iVar2 == 0) || (iVar2 = FUN_10084670(param_2,&DAT_1009e668,0x10), iVar2 == 0)) ||
       (iVar2 = FUN_10084670(param_2,&DAT_1009e678,0x10), iVar2 == 0)) ||
      ((iVar2 = FUN_10084670(param_2,&DAT_1009e738,0x10), iVar2 == 0 ||
       (iVar2 = FUN_10084670(param_2,&DAT_1009e748,0x10), iVar2 == 0)))) ||
     (iVar2 = FUN_10084670(param_2,&DAT_1009e668,0x10), iVar2 == 0)) {
    *param_3 = param_1;
    FUN_10067860(param_1);
  }
  else {
    iVar2 = FUN_10084670(param_2,&DAT_1009e758,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_10084670(param_2,&DAT_1009e768,0x10);
      if ((((iVar2 != 0) || (*puVar1 < 2)) &&
          ((iVar2 = FUN_10084670(param_2,&DAT_1009e698,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
         (((iVar2 = FUN_10084670(param_2,&DAT_1009e6a8,0x10), iVar2 != 0 || (*puVar1 < 4)) &&
          (((iVar2 = FUN_10084670(param_2,&DAT_1009e6f8,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
           ((iVar2 = FUN_10084670(param_2,&DAT_1009e708,0x10), iVar2 != 0 || (*puVar1 < 6)))))))) {
        return -0x7fffbffe;
      }
    }
    local_40[0] = 0;
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,param_2,local_40);
    if (-1 < iVar4) {
      *param_3 = param_1;
    }
  }
  return iVar4;
}

