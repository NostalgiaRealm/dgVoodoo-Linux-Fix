/*
 * FUN_10070b50 at 10070b50
 * undefined FUN_10070b50(void)
 * Address ranges: 10070b50-10070d53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10070b50(int param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  *param_3 = 0;
  iVar4 = 0;
  iVar2 = FUN_1008d950(param_2,&DAT_100a8900,0x10);
  if (((((iVar2 == 0) || (iVar2 = FUN_1008d950(param_2,&DAT_100a87f0,0x10), iVar2 == 0)) ||
       (iVar2 = FUN_1008d950(param_2,&DAT_100a8800,0x10), iVar2 == 0)) ||
      ((iVar2 = FUN_1008d950(param_2,&DAT_100a88c0,0x10), iVar2 == 0 ||
       (iVar2 = FUN_1008d950(param_2,&DAT_100a88d0,0x10), iVar2 == 0)))) ||
     (iVar2 = FUN_1008d950(param_2,&DAT_100a87f0,0x10), iVar2 == 0)) {
    *param_3 = param_1;
    FUN_10070d60(param_1);
  }
  else {
    iVar2 = FUN_1008d950(param_2,&DAT_100a88e0,0x10);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x920) == 0)) {
      puVar1 = (uint *)(param_1 + 0x920);
      iVar2 = FUN_1008d950(param_2,&DAT_100a88f0,0x10);
      if ((((iVar2 != 0) || (*puVar1 < 2)) &&
          ((iVar2 = FUN_1008d950(param_2,&DAT_100a8820,0x10), iVar2 != 0 || (*puVar1 < 3)))) &&
         (((iVar2 = FUN_1008d950(param_2,&DAT_100a8830,0x10), iVar2 != 0 || (*puVar1 < 4)) &&
          (((iVar2 = FUN_1008d950(param_2,&DAT_100a8880,0x10), iVar2 != 0 || (*puVar1 < 5)) &&
           ((iVar2 = FUN_1008d950(param_2,&DAT_100a8890,0x10), iVar2 != 0 || (*puVar1 < 6)))))))) {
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

