/*
 * FUN_1006b3b0 at 1006b3b0
 * undefined FUN_1006b3b0(void)
 * Address ranges: 1006b3b0-1006b5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006b3b0(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_100881b0(param_2,&DAT_100a25c0,0x10);
  if (((((iVar2 == 0) || (iVar2 = FUN_100881b0(param_2,&DAT_100a24b0,0x10), iVar2 == 0)) ||
       (iVar2 = FUN_100881b0(param_2,&DAT_100a24c0,0x10), iVar2 == 0)) ||
      ((iVar2 = FUN_100881b0(param_2,&DAT_100a2580,0x10), iVar2 == 0 ||
       (iVar2 = FUN_100881b0(param_2,&DAT_100a2590,0x10), iVar2 == 0)))) ||
     (iVar2 = FUN_100881b0(param_2,&DAT_100a24b0,0x10), iVar2 == 0)) {
    *param_3 = param_1;
    FUN_1006b5c0(param_1);
  }
  else {
    iVar2 = FUN_100881b0(param_2,&DAT_100a25a0,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_100881b0(param_2,&DAT_100a25b0,0x10);
      if ((((iVar2 != 0) || (*puVar1 < 2)) &&
          ((iVar2 = FUN_100881b0(param_2,&DAT_100a24e0,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
         (((iVar2 = FUN_100881b0(param_2,&DAT_100a24f0,0x10), iVar2 != 0 || (*puVar1 < 4)) &&
          (((iVar2 = FUN_100881b0(param_2,&DAT_100a2540,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
           ((iVar2 = FUN_100881b0(param_2,&DAT_100a2550,0x10), iVar2 != 0 || (*puVar1 < 6)))))))) {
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

