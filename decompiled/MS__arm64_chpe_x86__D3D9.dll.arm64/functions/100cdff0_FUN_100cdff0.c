/*
 * FUN_100cdff0 at 100cdff0
 * undefined FUN_100cdff0(void)
 * Address ranges: 100cdff0-100ce397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cdff0(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_8c;
  int local_88;
  uint local_84;
  int *local_80;
  int *local_7c;
  code *local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  
  piVar1 = (int *)(param_1 + 0x98);
  if (*piVar1 == 0) {
    uVar10 = 0;
  }
  else {
    piVar2 = (int *)(param_1 + 0x2c);
    uVar10 = 1;
    local_74 = (param_2 + *piVar2 * param_3) * 0x20;
    iVar8 = (*(code *)PTR_FUN_10191214)(*piVar1 + local_74 + 0x10);
    if (iVar8 == 0) {
      local_80 = (int *)(param_1 + 0x1c);
      iVar8 = *local_80;
      if ((iVar8 - 0x24U & 0xfffffffa) == 0) {
        if (*piVar1 != 0) {
          iVar7 = param_2 + *piVar2 * param_3;
          piVar3 = (int *)(*piVar1 + iVar7 * 0x20);
          local_78 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          if ((iVar8 - 0x24U & 0xfffffffa) == 0) {
            iVar8 = *(int *)(&DAT_10187d30 + iVar8 * 4);
            if (iVar8 == 0x18) {
              iVar8 = 0x20;
            }
            if (*piVar3 == 0) {
              uVar5 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
              uVar6 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              piVar3[1] = uVar5 * iVar8 >> 3;
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              uVar9 = FUN_10156250(*(int *)(*piVar1 + iVar7 * 0x20 + 4) * uVar6);
              *(undefined4 *)(*piVar1 + iVar7 * 0x20) = uVar9;
            }
            piVar3 = (int *)(*piVar1 + iVar7 * 0x20);
            iVar8 = *piVar3;
            piVar3 = piVar3 + 1;
          }
          else {
            local_70 = *piVar3;
            local_8c = 0;
            local_6c = piVar3[1] + *piVar3;
            uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            iVar8 = (*extraout_w11)(uVar9,0,&local_70,&local_8c);
            if (iVar8 < 0) {
              return 1;
            }
            piVar3 = (int *)(*piVar1 + iVar7 * 0x20);
            iVar8 = *piVar3 + local_8c;
            piVar3 = piVar3 + 2;
          }
          iVar7 = *piVar3;
          if (iVar8 != 0) {
            iVar4 = *(int *)(param_1 + 0x44);
            local_60 = 0;
            uVar9 = *(undefined4 *)(iVar4 + 0x1344);
            uStack_54 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
            if (uStack_54 == 0) {
              uStack_54 = 1;
            }
            local_58 = 0;
            local_50 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
            if (local_50 == 0) {
              local_50 = 1;
            }
            uStack_4c = 1;
            local_88 = param_2 + (*(int *)(param_1 + 0x24) + param_3) * *(int *)(param_1 + 0x2c);
            local_7c = piVar2;
            local_84 = FUN_100ced08(param_1,uVar9,*(undefined4 *)(param_1 + 0x54),
                                    param_2 + *(int *)(param_1 + 0x2c) * param_3,iVar4 + 0x1470,
                                    &local_60,iVar8,iVar7);
            local_84 = local_84 & 0xff;
            uVar10 = FUN_100ced08(param_1,uVar9,*(undefined4 *)(param_1 + 0x54),local_88,
                                  *(int *)(param_1 + 0x44) + 0x1470,&local_60,iVar8,iVar7);
            uVar10 = uVar10 & 0xff & local_84;
            if ((*piVar1 != 0) && ((*local_80 - 0x24U & 0xfffffffa) != 0)) {
              piVar2 = (int *)(*piVar1 + (param_2 + *local_7c * param_3) * 0x20);
              local_68 = *piVar2;
              local_64 = piVar2[1] + *piVar2;
              uVar9 = (*local_78)();
              (*extraout_w11_00)(uVar9,0,&local_68);
            }
            (*(code *)PTR_FUN_10191274)(*piVar1 + (local_74 | 0x10));
          }
        }
      }
      else {
        uVar10 = FUN_100cdc90(param_1,param_1 + 0x48,param_1 + 0x84);
        uVar10 = uVar10 & 0xff;
      }
    }
  }
  return uVar10;
}

