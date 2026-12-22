/*
 * FUN_1004e910 at 1004e910
 * undefined FUN_1004e910(void)
 * Address ranges: 1004e910-1004ec77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1004e910(int param_1,int *param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int local_a0;
  int *local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  uVar9 = *param_4;
  iVar5 = *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x230;
  uStack_68 = *(undefined8 *)(iVar5 + 0x100cd318);
  local_70 = *(ulonglong *)(&DAT_100cd310 + iVar5);
  local_60 = *(ulonglong *)(&DAT_100cd320 + iVar5);
  *(undefined8 *)(param_2 + 2) = param_4[1];
  *(undefined8 *)param_2 = uVar9;
  (*(code *)PTR_FUN_100c9280)(param_2,local_70 & 0xffffffff,local_70 >> 0x20);
  (*(code *)PTR_FUN_100c9258)(param_2,&local_70,param_2);
  iVar5 = (*(code *)PTR_FUN_100c925c)(param_2);
  if (iVar5 == 0) {
    iVar5 = FUN_1003d2d0(*(int *)(param_1 + 0xfc),0);
    if (iVar5 != 0) {
      (*(code *)PTR_FUN_100c9200)(iVar5,auStack_50);
      (*(code *)PTR_FUN_100c91c0)(iVar5,auStack_50);
      (*(code *)PTR_FUN_100c91c0)(iVar5,auStack_48);
      (*(code *)PTR_FUN_100c9258)(auStack_50,&local_70,auStack_50);
    }
    iVar6 = (*(code *)PTR_FUN_100c91ec)(auStack_50,param_2);
    if ((iVar6 == 0) || (iVar5 == 0)) {
      iVar5 = (*(code *)PTR_FUN_100c9210)(0,0,3);
      if (iVar5 != 0) {
        local_80 = (int *)(param_3 + 4);
        local_a0 = 0;
        *(uint *)(*local_80 + 200) = *(uint *)(*local_80 + 200) | 0x100;
        FUN_10056880(param_3,&local_a0);
        iVar6 = local_a0;
        if (local_a0 != 0) {
          iVar1 = *param_2;
          local_94 = iVar1 - (int)local_70;
          local_9c = param_2 + 1;
          iVar2 = *local_9c;
          local_a0 = iVar2 - local_70._4_4_;
          iVar3 = param_2[2] - iVar1;
          iVar4 = param_2[3] - iVar2;
          if ((int)local_60 == local_60._4_4_) {
            (*(code *)__hybrid_CompilerIAT)
                      (iVar6,local_94,local_a0,iVar3,iVar4,iVar5,iVar1,iVar2,0xcc0020);
          }
          else {
            (*(code *)PTR_FUN_100c9068)(iVar6,4);
            (*(code *)PTR_FUN_100c905c)(iVar6,0,0,0);
            uVar8 = local_60;
            uVar7 = local_60._4_4_;
            local_9c = (int *)*local_9c;
            local_98 = (int)local_60;
            local_8c = *param_2;
            local_90 = local_60._4_4_;
            local_88 = (*(code *)PTR_FUN_100c9118)(iVar4,local_60 & 0xffffffff,local_60._4_4_);
            local_84 = (*(code *)PTR_FUN_100c9118)(iVar3,uVar8 & 0xffffffff,uVar7);
            uVar8 = uVar8 & 0xffffffff;
            local_98 = (*(code *)PTR_FUN_100c9118)(local_9c,uVar8,uVar7);
            uVar7 = (*(code *)PTR_FUN_100c9118)(local_8c,uVar8,uVar7);
            (*(code *)PTR_FUN_100c906c)
                      (iVar6,local_94,local_a0,iVar3,iVar4,iVar5,uVar7,local_98,local_84);
          }
          FUN_10056d40(param_3,iVar6);
        }
        (*(code *)PTR_FUN_100c92a4)(0,iVar5);
        *(uint *)(*local_80 + 200) = *(uint *)(*local_80 + 200) & 0xfffffeff;
      }
    }
    (*(code *)PTR_FUN_100c9280)(param_2,-(int)local_70,-local_70._4_4_);
  }
  return param_2;
}

