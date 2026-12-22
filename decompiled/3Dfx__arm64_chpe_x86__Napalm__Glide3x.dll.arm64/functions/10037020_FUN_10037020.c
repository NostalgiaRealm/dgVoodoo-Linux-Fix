/*
 * FUN_10037020 at 10037020
 * undefined FUN_10037020(void)
 * Address ranges: 10037020-100371d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037020(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_70 [2];
  undefined8 local_68;
  int local_60 [8];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (undefined4 *)(param_1 + 0x36a8);
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar4 = (*extraout_w11)(uVar3,local_60,0);
  if (((iVar4 < 0) || (local_60[0] != 4)) ||
     (uVar6 = FUN_1006a310(*(undefined4 *)(*(int *)(param_1 + 0x3680) + 0x176c0),*puVar1),
     (uVar6 & 1) == 0)) {
    FUN_10073c58(*(undefined4 *)(*(int *)(param_1 + 0x3688) + 0x1344),*puVar1,
                 *(int *)(param_1 + 0x3688) + 0x1470,param_3,param_3 + param_4,param_2);
  }
  else {
    uVar3 = *puVar1;
    local_68 = 0;
    local_70[0] = 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0x3688) + 0x1344);
    (*pcVar2)();
    iVar5 = (*extraout_w11_00)(uVar3,0,&local_68,local_70);
    if (-1 < iVar5) {
      uVar6 = FUN_1006a1b8(*(undefined4 *)(iVar4 + 0x8e4),uVar3);
      if ((uVar6 & 1) != 0) {
        FUN_1008d9a0(local_70[0] + param_3,param_2,param_4);
      }
      local_68 = CONCAT44(param_3 + param_4,param_3);
      (*pcVar2)();
      (*extraout_w11_01)(uVar3,0,&local_68);
      FUN_10070918(iVar4,uVar3,0,1,0);
    }
  }
  return;
}

