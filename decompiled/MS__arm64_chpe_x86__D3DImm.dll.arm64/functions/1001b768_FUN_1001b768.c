/*
 * FUN_1001b768 at 1001b768
 * undefined FUN_1001b768(void)
 * Address ranges: 1001b768-1001b8e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001b768(uint param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong extraout_x1;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  int local_50 [2];
  ulonglong local_48 [3];
  
  uVar7 = (ulonglong)param_1;
  iVar1 = param_1 + 0x10;
  param_2 = *(ulonglong *)(param_1 + 8) & param_2;
  local_48[1] = 0;
  local_48[0] = param_2;
  iVar3 = FUN_1001ba58(iVar1,local_48);
  iVar6 = (int)uVar7;
  if ((((iVar3 == *(int *)(iVar6 + 0x18)) ||
       (puVar2 = (ulonglong *)(*(int *)(iVar6 + 0x14) + iVar3 * 0x18), *puVar2 != param_2)) ||
      (puVar2[1] != 0)) || (puVar2 + 2 == (ulonglong *)0x0)) {
    uVar5 = (ulonglong)*(uint *)(iVar6 + 0x24);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar3 = (*extraout_w11)(uVar7 & 0xffffffff,extraout_x1 & 0xffffffff,uVar5 & 0xffffffff,param_2,0
                           );
    if (iVar3 != 0) {
      local_48[1] = 0;
      local_50[0] = iVar3;
      local_48[0] = param_2;
      iVar4 = FUN_1001ba58(iVar1,local_48);
      if (((iVar4 == *(int *)(iVar6 + 0x18)) ||
          (puVar2 = (ulonglong *)(*(int *)(iVar6 + 0x14) + iVar4 * 0x18), *puVar2 != param_2)) ||
         (puVar2[1] != 0)) {
        FUN_1001b8e8(iVar1,iVar4,local_48,local_50);
      }
      else {
        *(int *)(puVar2 + 2) = iVar3;
      }
    }
  }
  else {
    iVar3 = (int)puVar2[2];
  }
  return iVar3;
}

