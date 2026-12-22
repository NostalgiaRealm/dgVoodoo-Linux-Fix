/*
 * FUN_10034828 at 10034828
 * undefined FUN_10034828(void)
 * Address ranges: 10034828-100349bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10034828(uint param_1,ulonglong *param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  ulonglong uVar7;
  ulonglong local_70 [3];
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong local_40;
  int local_38;
  
  uVar5 = (ulonglong)param_1;
  uVar6 = *(ulonglong *)(param_1 + 8);
  iVar1 = param_1 + 0x10;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  *(int *)(param_2 + 5) = 0;
  uVar6 = uVar6 & param_3;
  local_70[1] = 0;
  local_70[0] = uVar6;
  iVar3 = FUN_10034b30(iVar1,local_70);
  iVar4 = (int)uVar5;
  if ((((iVar3 == *(int *)(iVar4 + 0x18)) ||
       (puVar2 = (ulonglong *)(*(int *)(iVar4 + 0x14) + iVar3 * 0x40), *puVar2 != uVar6)) ||
      (puVar2[1] != 0)) || (puVar2 + 2 == (ulonglong *)0x0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar3 = (*extraout_w11)(uVar5 & 0xffffffff,uVar6,0);
    *(int *)param_2 = iVar3;
    if (iVar3 != 0) {
      local_70[1] = 0;
      local_40 = param_2[4];
      uStack_58 = param_2[1];
      local_70[2] = *param_2;
      uStack_48 = param_2[3];
      uStack_50 = param_2[2];
      local_38 = (int)param_2[5];
      local_70[0] = uVar6;
      iVar3 = FUN_10034b30(iVar1,local_70);
      if (((iVar3 == *(int *)(iVar4 + 0x18)) ||
          (puVar2 = (ulonglong *)(*(int *)(iVar4 + 0x14) + iVar3 * 0x40), *puVar2 != uVar6)) ||
         (puVar2[1] != 0)) {
        FUN_100349c0(iVar1,iVar3,local_70,local_70 + 2);
      }
      else {
        puVar2[3] = uStack_58;
        puVar2[2] = local_70[2];
        puVar2[5] = uStack_48;
        puVar2[4] = uStack_50;
        puVar2[6] = local_40;
        *(int *)(puVar2 + 7) = local_38;
      }
    }
  }
  else {
    uVar7 = puVar2[2];
    uVar6 = puVar2[5];
    uVar5 = puVar2[4];
    param_2[1] = puVar2[3];
    *param_2 = uVar7;
    param_2[3] = uVar6;
    param_2[2] = uVar5;
    param_2[4] = puVar2[6];
    *(int *)(param_2 + 5) = (int)puVar2[7];
  }
  return param_2;
}

