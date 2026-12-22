/*
 * FUN_1002be10 at 1002be10
 * undefined FUN_1002be10(void)
 * Address ranges: 1002be10-1002c477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002be10(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  int extraout_w10;
  uint local_110 [4];
  undefined4 local_100;
  undefined4 uStack_fc;
  ulonglong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  int local_d0 [2];
  ulonglong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int aiStack_70 [2];
  ulonglong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar12 = FUN_10029e88(param_1);
  if ((uVar12 & 1) == 0) {
    FUN_10025430(param_1,param_2,param_3);
  }
  else {
    piVar2 = (int *)(param_1 + 0x2c);
    piVar3 = (int *)(param_1 + 0x148);
    uVar10 = param_2 + *piVar2 * param_3;
    if ((*piVar3 != 0) &&
       ((*(byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x73) * 4) >>
         (ulonglong)(uVar10 & 7) & 1) == 0)) {
      iVar11 = (*(code *)PTR_FUN_100c925c)(*(int *)(param_1 + 0x150) + uVar10 * 0x20 + 0x10);
      if (iVar11 == 0) {
        iVar11 = *(int *)(param_1 + 0x150) + uVar10 * 0x20;
        FUN_1002ae20((float)*(int *)(iVar11 + 0x10),(float)*(int *)(iVar11 + 0x14),
                     (float)*(int *)(iVar11 + 0x18),(float)*(int *)(iVar11 + 0x1c),param_1,param_2,
                     param_3,1);
      }
    }
    piVar4 = (int *)(param_1 + 0x5c);
    iVar11 = (*(code *)PTR_FUN_100c925c)(*piVar4 + uVar10 * 0x20 + 0x10);
    if (iVar11 == 0) {
      if (*piVar3 != 0) {
        iVar11 = *(int *)(param_1 + 0x18c) + uVar10 * 0x20 + 0x10;
        (*(code *)PTR_FUN_100c92f4)(iVar11,iVar11,*piVar4 + uVar10 * 0x20 + 0x10);
        if (*(int *)(param_1 + 0x34) - 3U < 3) {
          FUN_1002a8e0(param_1,param_2,param_3,2);
          local_110[0] = param_2 + *piVar2 * param_3;
          iVar11 = *(int *)(param_1 + 0xe0);
          local_f8 = (ulonglong)local_110[0];
          piVar7 = (int *)(iVar11 + 0xcf24);
          *(int *)(*(int *)(*piVar7 + 0x1344) + 0x948) = iVar11;
          piVar5 = (int *)(*(int *)(*piVar7 + 0x1344) + 0x634);
          *piVar5 = *piVar5 + 1;
          puVar6 = (undefined4 *)(param_1 + 0x184);
          local_d0[0] = *piVar3;
          local_100 = *puVar6;
          uStack_e8 = 0;
          local_f0 = 0;
          local_e0 = 0;
          local_d0[1] = 0;
          uStack_fc = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          local_b0 = 0;
          local_c8 = local_f8;
          FUN_10088ba8(*(undefined4 *)(*piVar7 + 0x1344),local_d0[0],local_f8,0,0x400);
          FUN_10088ba8(*(undefined4 *)(*piVar7 + 0x1344),*puVar6,local_110[0],0,0x800);
          FUN_1008a990(*(undefined4 *)(*piVar7 + 0x1344),local_d0,0,0,0,&local_100,0);
          FUN_100887c0(*(int *)(*piVar7 + 0x1344) + 4,0);
          if (((*(char *)(*(int *)(param_1 + 0x1c) + 0x100c1860) != '\0') &&
              (iVar11 = FUN_10029eb8(param_1), *(char *)(iVar11 + extraout_w10) != '\0')) &&
             (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) != '\0')
             ) {
            local_110[0] = param_2 + (*(int *)(param_1 + 0x24) + param_3) * *piVar2;
            local_98 = (ulonglong)local_110[0];
            iVar11 = *(int *)(param_1 + 0xe0);
            piVar5 = (int *)(iVar11 + 0xcf24);
            *(int *)(*(int *)(*piVar5 + 0x1344) + 0x948) = iVar11;
            piVar2 = (int *)(*(int *)(*piVar5 + 0x1344) + 0x634);
            *piVar2 = *piVar2 + 1;
            aiStack_70[0] = *piVar3;
            uStack_88 = 0;
            local_90 = 0;
            local_80 = 0;
            uStack_a0 = *puVar6;
            aiStack_70[1] = 0;
            uStack_58 = 0;
            local_60 = 0;
            local_50 = 0;
            uStack_9c = 0;
            local_68 = local_98;
            FUN_10088ba8(*(undefined4 *)(*piVar5 + 0x1344),aiStack_70[0],local_98,0,0x400);
            FUN_10088ba8(*(undefined4 *)(*piVar5 + 0x1344),*puVar6,local_110[0],0,0x800);
            FUN_1008a990(*(undefined4 *)(*piVar5 + 0x1344),aiStack_70,0,0,0,&uStack_a0,0);
            FUN_100887c0(*(int *)(*piVar5 + 0x1344) + 4,0);
          }
        }
        else {
          if (*(int *)(param_1 + 0x58) != 0) {
            FUN_1001fdb0(*(undefined4 *)(param_1 + 0xe0),param_1 + 0x48,param_1 + 0x48,
                         *(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),0,0,uVar10,0);
          }
          pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x70) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar10 & 7));
          FUN_1002b1e8(param_1,param_2,param_3);
        }
        if (*(int *)(param_1 + 0x90) != 0) {
          FUN_10025150(param_1,param_1 + 0x84,param_1 + 0x13c);
          *(undefined8 *)(param_1 + 0xe8) = 0;
        }
      }
      (*(code *)PTR_FUN_100c92d0)(*piVar4 + uVar10 * 0x20 + 0x10);
    }
    else if ((*(byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x73) * 4) >>
              (ulonglong)(uVar10 & 7) & 1) == 0) {
      if (*piVar3 != 0) {
        uVar8 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
        if (uVar8 == 0) {
          uVar8 = 1;
        }
        uVar9 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
        if (uVar9 == 0) {
          uVar9 = 1;
        }
        (*(code *)PTR_FUN_100c92cc)(local_110,0,0,uVar8,uVar9);
        FUN_10025150(param_1,param_1 + 0x178,param_1 + 0x13c);
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        FUN_10025150(param_1,param_1 + 0x84,param_1 + 0x13c);
        *(undefined8 *)(param_1 + 0xe8) = 0;
      }
    }
    pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + (uVar10 >> 5) * 4 + 0x1cc);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar10 & 7));
  }
  return;
}

