/*
 * FUN_10066510 at 10066510
 * undefined FUN_10066510(void)
 * Address ranges: 10066510-10066713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10066510(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_10083530(param_2,&DAT_1009d748,0x10);
  if (((((iVar2 == 0) || (iVar2 = FUN_10083530(param_2,&DAT_1009d638,0x10), iVar2 == 0)) ||
       (iVar2 = FUN_10083530(param_2,&DAT_1009d648,0x10), iVar2 == 0)) ||
      ((iVar2 = FUN_10083530(param_2,&DAT_1009d708,0x10), iVar2 == 0 ||
       (iVar2 = FUN_10083530(param_2,&DAT_1009d718,0x10), iVar2 == 0)))) ||
     (iVar2 = FUN_10083530(param_2,&DAT_1009d638,0x10), iVar2 == 0)) {
    *param_3 = param_1;
    FUN_10066720(param_1);
  }
  else {
    iVar2 = FUN_10083530(param_2,&DAT_1009d728,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_10083530(param_2,&DAT_1009d738,0x10);
      if ((((iVar2 != 0) || (*puVar1 < 2)) &&
          ((iVar2 = FUN_10083530(param_2,&DAT_1009d668,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
         (((iVar2 = FUN_10083530(param_2,&DAT_1009d678,0x10), iVar2 != 0 || (*puVar1 < 4)) &&
          (((iVar2 = FUN_10083530(param_2,&DAT_1009d6c8,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
           ((iVar2 = FUN_10083530(param_2,&DAT_1009d6d8,0x10), iVar2 != 0 || (*puVar1 < 6)))))))) {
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

