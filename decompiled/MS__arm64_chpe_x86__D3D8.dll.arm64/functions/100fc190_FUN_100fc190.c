/*
 * FUN_100fc190 at 100fc190
 * undefined FUN_100fc190(void)
 * Address ranges: 100fc190-100fc377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fc190(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_30 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_1011ebe0(param_2,&DAT_101482c0,0x10);
  if ((((iVar2 == 0) || (iVar2 = FUN_1011ebe0(param_2,&DAT_101481b0,0x10), iVar2 == 0)) ||
      (iVar2 = FUN_1011ebe0(param_2,&DAT_101481c0,0x10), iVar2 == 0)) ||
     ((iVar2 = FUN_1011ebe0(param_2,&DAT_10148270,0x10), iVar2 == 0 ||
      (iVar2 = FUN_1011ebe0(param_2,0x10148280,0x10), iVar2 == 0)))) {
    *param_3 = param_1;
    FUN_100fc380(param_1);
  }
  else {
    iVar2 = FUN_1011ebe0(param_2,&DAT_10148290,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_1011ebe0(param_2,&DAT_101482a0,0x10);
      if (((((iVar2 != 0) || (*puVar1 < 2)) &&
           ((iVar2 = FUN_1011ebe0(param_2,&DAT_101481e0,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
          ((iVar2 = FUN_1011ebe0(param_2,&DAT_101481f0,0x10), iVar2 != 0 || (*puVar1 < 4)))) &&
         (((iVar2 = FUN_1011ebe0(param_2,&DAT_10148240,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
          ((iVar2 = FUN_1011ebe0(param_2,&DAT_10148250,0x10), iVar2 != 0 || (*puVar1 < 6)))))) {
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

