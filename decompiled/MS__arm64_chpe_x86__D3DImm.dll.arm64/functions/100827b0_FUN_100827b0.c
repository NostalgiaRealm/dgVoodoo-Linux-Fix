/*
 * FUN_100827b0 at 100827b0
 * undefined FUN_100827b0(void)
 * Address ranges: 100827b0-100829b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100827b0(int param_1,int param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *extraout_w11;
  ulonglong extraout_x15;
  undefined4 uVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  param_4[1] = 0;
  *param_4 = 0;
  *(undefined4 *)(param_4 + 2) = 0;
  if (1 < param_3 || param_2 == 0) {
    return 0;
  }
  if (*(uint *)(param_2 + 0x20) < param_3 + 1) {
    iVar3 = *(int *)(param_1 + 4);
    iVar1 = iVar3 + 0x4a0;
    (*(code *)PTR_FUN_100a9014)(iVar1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar3,param_2,param_3 + 1);
    (*(code *)PTR_FUN_100a9044)(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4) + *(int *)(param_2 + 8) * 0x1700;
  *(undefined4 *)param_4 = *(undefined4 *)(param_2 + param_3 * 4 + 0xd7c);
  puVar2 = (undefined4 *)
           FUN_10075bc0(*(undefined4 *)(iVar1 + 0x1cd8),auStack_48,*(undefined4 *)(param_2 + 0xd84),
                        param_3);
  *(undefined4 *)(param_4 + 1) = *puVar2;
  puVar2 = (undefined4 *)
           FUN_10075bc0(*(undefined4 *)(iVar1 + 0x1cdc),auStack_44,*(undefined4 *)(param_2 + 0xd88),
                        param_3);
  *(undefined4 *)((int)param_4 + 0xc) = *puVar2;
  local_50 = *(undefined4 *)param_4;
  local_4c = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x176c0);
  iVar1 = iVar3 + 0x1c;
  (*(code *)PTR_FUN_100a9014)(iVar1);
  uVar4 = 0;
  iVar3 = FUN_1007d3b0(iVar3,&local_50);
  if (iVar3 != 0) {
    iVar3 = FUN_1007d590(iVar3 + 4,&local_4c);
    if (iVar3 == 0) {
      local_4c = 0xffffffff;
      iVar3 = FUN_1007d590(extraout_x15 & 0xffffffff,&local_4c);
      if (iVar3 == 0) goto LAB_1008295c;
    }
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
  }
LAB_1008295c:
  (*(code *)PTR_FUN_100a9044)(iVar1);
  *(undefined4 *)((int)param_4 + 4) = uVar4;
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)(&DAT_100a69f0 + *(int *)(param_2 + 0x2c) * 4);
  return 1;
}

