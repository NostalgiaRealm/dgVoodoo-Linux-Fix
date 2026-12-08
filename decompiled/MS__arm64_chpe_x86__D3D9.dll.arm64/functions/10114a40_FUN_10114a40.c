/*
 * FUN_10114a40 at 10114a40
 * undefined FUN_10114a40(void)
 * Address ranges: 10114a40-10114c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10114a40(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_101329c0(param_2,&DAT_1015f680,0x10);
  if (((((iVar2 == 0) || (iVar2 = FUN_101329c0(param_2,&DAT_1015f570,0x10), iVar2 == 0)) ||
       (iVar2 = FUN_101329c0(param_2,&DAT_1015f580,0x10), iVar2 == 0)) ||
      ((iVar2 = FUN_101329c0(param_2,&DAT_1015f630,0x10), iVar2 == 0 ||
       (iVar2 = FUN_101329c0(param_2,&DAT_1015f640,0x10), iVar2 == 0)))) ||
     (iVar2 = FUN_101329c0(param_2,&DAT_1015f570,0x10), iVar2 == 0)) {
    *param_3 = param_1;
    FUN_10114c50(param_1);
  }
  else {
    iVar2 = FUN_101329c0(param_2,&DAT_1015f650,0x10);
    puVar1 = (uint *)(param_1 + 0x920);
    if (((((iVar2 == 0) && (*puVar1 != 0)) ||
         ((iVar2 = FUN_101329c0(param_2,&DAT_1015f660,0x10), iVar2 == 0 && (1 < *puVar1)))) ||
        ((iVar2 = FUN_101329c0(param_2,&DAT_1015f5a0,0x10), iVar2 == 0 && (2 < *puVar1)))) ||
       (((iVar2 = FUN_101329c0(param_2,&DAT_1015f5b0,0x10), iVar2 == 0 && (3 < *puVar1)) ||
        (((iVar2 = FUN_101329c0(param_2,&DAT_1015f600,0x10), iVar2 == 0 && (4 < *puVar1)) ||
         ((iVar2 = FUN_101329c0(param_2,&DAT_1015f610,0x10), iVar2 == 0 && (5 < *puVar1)))))))) {
      local_40[0] = 0;
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar4 = (*extraout_w11)(uVar3,param_2,local_40);
      if (-1 < iVar4) {
        *param_3 = param_1;
      }
    }
    else {
      iVar4 = -0x7fffbffe;
    }
  }
  return iVar4;
}

