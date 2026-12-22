/*
 * FUN_101332d0 at 101332d0
 * undefined FUN_101332d0(void)
 * Address ranges: 101332d0-101334b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_101332d0(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_30 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_101564f0(param_2,&DAT_101836b0,0x10);
  if ((((iVar2 == 0) || (iVar2 = FUN_101564f0(param_2,&DAT_101835a0,0x10), iVar2 == 0)) ||
      (iVar2 = FUN_101564f0(param_2,&DAT_101835b0,0x10), iVar2 == 0)) ||
     ((iVar2 = FUN_101564f0(param_2,&DAT_10183660,0x10), iVar2 == 0 ||
      (iVar2 = FUN_101564f0(param_2,0x10183670,0x10), iVar2 == 0)))) {
    *param_3 = param_1;
    FUN_101334c0(param_1);
  }
  else {
    iVar2 = FUN_101564f0(param_2,&DAT_10183680,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_101564f0(param_2,&DAT_10183690,0x10);
      if (((((iVar2 != 0) || (*puVar1 < 2)) &&
           ((iVar2 = FUN_101564f0(param_2,&DAT_101835d0,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
          ((iVar2 = FUN_101564f0(param_2,&DAT_101835e0,0x10), iVar2 != 0 || (*puVar1 < 4)))) &&
         (((iVar2 = FUN_101564f0(param_2,&DAT_10183630,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
          ((iVar2 = FUN_101564f0(param_2,&DAT_10183640,0x10), iVar2 != 0 || (*puVar1 < 6)))))) {
        return -0x7fffbffe;
      }
    }
    local_30[0] = 0;
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,param_2,local_30);
    if (-1 < iVar4) {
      *param_3 = param_1;
    }
  }
  return iVar4;
}

