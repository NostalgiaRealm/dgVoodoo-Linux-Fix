/*
 * FUN_100b2a70 at 100b2a70
 * undefined FUN_100b2a70(void)
 * Address ranges: 100b2a70-100b35f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b2a70(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  int extraout_w10;
  float fVar17;
  uint local_138 [2];
  float local_130;
  float fStack_12c;
  float local_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [8];
  undefined4 local_110;
  undefined4 uStack_10c;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  int aiStack_e0 [2];
  ulonglong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int aiStack_80 [2];
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_50 [16];
  
  uVar16 = FUN_100b0468(param_1);
  if ((uVar16 & 1) == 0) {
    FUN_100ab3b0(param_1,param_2,param_3);
  }
  else {
    piVar2 = (int *)(param_1 + 0x2c);
    piVar3 = (int *)(param_1 + 0x148);
    uVar12 = param_2 + *piVar2 * param_3;
    if ((*piVar3 != 0) &&
       ((*(byte *)((uVar12 >> 3 & 3) + param_1 + ((uVar12 >> 5) + 0x73) * 4) >>
         (ulonglong)(uVar12 & 7) & 1) == 0)) {
      piVar4 = (int *)(param_1 + 0x150);
      iVar14 = (*(code *)PTR_FUN_10154214)(*piVar4 + uVar12 * 0x20 + 0x10);
      if (iVar14 == 0) {
        iVar14 = *piVar4 + uVar12 * 0x20;
        iVar8 = *(int *)(iVar14 + 0x10);
        local_128 = (float)*(int *)(iVar14 + 0x14);
        fStack_12c = (float)*(int *)(iVar14 + 0x18);
        local_130 = (float)*(int *)(iVar14 + 0x1c);
        uVar13 = param_2 + *piVar2 * param_3;
        iVar14 = param_1 + (uVar13 >> 5) * 4;
        if (*(int *)(param_1 + 0x1c) == 0) {
          FUN_100a5ad0(*(undefined4 *)(param_1 + 0xe0),1,*(undefined4 *)(param_1 + 8));
        }
        iVar9 = *(int *)(param_1 + 0x58);
        if (iVar9 == 0) {
          iVar9 = *(int *)(param_1 + 0x54);
        }
        FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_124,
                     *(undefined4 *)(param_1 + 0x154),0);
        FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),auStack_120,
                     *(undefined4 *)(param_1 + 100),uVar13);
        iVar10 = *(int *)(param_1 + 0x1c);
        FUN_100a5f58(*(float *)(param_1 + 0x1b4) * (float)iVar8,
                     *(float *)(param_1 + 0x1b8) * local_128,
                     *(float *)(param_1 + 0x1b4) * fStack_12c,
                     *(float *)(param_1 + 0x1b8) * local_130,*(undefined4 *)(param_1 + 0xe0),iVar10,
                     iVar10,param_2,uVar13,param_2,param_3,uVar13,iVar9);
        pbVar1 = (byte *)((uVar13 >> 3 & 3) + iVar14 + 0x1d8);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        pbVar1 = (byte *)((uVar13 >> 3 & 3) + iVar14 + 0x1c0);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        pbVar1 = (byte *)((uVar13 >> 3 & 3) + iVar14 + 200);
        *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar13 & 7));
        pbVar1 = (byte *)((uVar13 >> 3 & 3) + iVar14 + 0x1cc);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        (*(code *)PTR_FUN_10154274)(*piVar4 + uVar13 * 0x20 + 0x10);
      }
    }
    piVar4 = (int *)(param_1 + 0x5c);
    iVar14 = (*(code *)PTR_FUN_10154214)(*piVar4 + uVar12 * 0x20 + 0x10);
    if (iVar14 == 0) {
      if (*piVar3 != 0) {
        iVar14 = *(int *)(param_1 + 0x18c) + uVar12 * 0x20 + 0x10;
        (*(code *)PTR_FUN_1015429c)(iVar14,iVar14,*piVar4 + uVar12 * 0x20 + 0x10);
        if (*(int *)(param_1 + 0x34) - 3U < 3) {
          FUN_100b0ec0(param_1,param_2,param_3,2);
          local_138[0] = param_2 + *piVar2 * param_3;
          iVar14 = *(int *)(param_1 + 0xe0);
          local_108 = (ulonglong)local_138[0];
          piVar5 = (int *)(iVar14 + 0x1cf24);
          *(int *)(*(int *)(*piVar5 + 0x1344) + 0x948) = iVar14;
          piVar6 = (int *)(*(int *)(*piVar5 + 0x1344) + 0x634);
          *piVar6 = *piVar6 + 1;
          puVar7 = (undefined4 *)(param_1 + 0x184);
          aiStack_e0[0] = *piVar3;
          local_110 = *puVar7;
          uStack_f8 = 0;
          local_100 = 0;
          local_f0 = 0;
          aiStack_e0[1] = 0;
          uStack_10c = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          local_c0 = 0;
          local_d8 = local_108;
          FUN_100fb648(*(undefined4 *)(*piVar5 + 0x1344),aiStack_e0[0],local_108,0,0x400);
          FUN_100fb648(*(undefined4 *)(*piVar5 + 0x1344),*puVar7,local_138[0],0,0x800);
          FUN_100fda40(*(undefined4 *)(*piVar5 + 0x1344),aiStack_e0,0,0,0,&local_110,0);
          FUN_100fb260(*(int *)(*piVar5 + 0x1344) + 4,0);
          if (((*(char *)(*(int *)(param_1 + 0x1c) + 0x1014bc00) != '\0') &&
              (iVar14 = FUN_100b0498(param_1), *(char *)(iVar14 + extraout_w10) != '\0')) &&
             (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) != '\0')
             ) {
            local_138[0] = param_2 + (*(int *)(param_1 + 0x24) + param_3) * *piVar2;
            local_a8 = (ulonglong)local_138[0];
            iVar14 = *(int *)(param_1 + 0xe0);
            piVar2 = (int *)(iVar14 + 0x1cf24);
            *(int *)(*(int *)(*piVar2 + 0x1344) + 0x948) = iVar14;
            piVar5 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
            *piVar5 = *piVar5 + 1;
            aiStack_80[0] = *piVar3;
            uStack_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            uStack_b0 = *puVar7;
            aiStack_80[1] = 0;
            uStack_68 = 0;
            local_70 = 0;
            local_60 = 0;
            uStack_ac = 0;
            local_78 = local_a8;
            FUN_100fb648(*(undefined4 *)(*piVar2 + 0x1344),aiStack_80[0],local_a8,0,0x400);
            FUN_100fb648(*(undefined4 *)(*piVar2 + 0x1344),*puVar7,local_138[0],0,0x800);
            FUN_100fda40(*(undefined4 *)(*piVar2 + 0x1344),aiStack_80,0,0,0,&uStack_b0,0);
            FUN_100fb260(*(int *)(*piVar2 + 0x1344) + 4,0);
          }
        }
        else {
          if (*(int *)(param_1 + 0x58) != 0) {
            FUN_100a6100(*(undefined4 *)(param_1 + 0xe0),param_1 + 0x48,param_1 + 0x48,
                         *(int *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),0,0,uVar12,0);
          }
          pbVar1 = (byte *)((uVar12 >> 3 & 3) + param_1 + ((uVar12 >> 5) + 0x70) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar12 & 7));
          iVar14 = param_2 + *piVar2 * param_3;
          if (*(int *)(param_1 + 0x1c) == 0) {
            FUN_100a5ad0(*(undefined4 *)(param_1 + 0xe0),2,*(undefined4 *)(param_1 + 8));
          }
          uVar15 = FUN_100b3d30(param_1,0,0);
          fVar17 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          piVar2 = (int *)(param_1 + 0x44);
          FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x1618),auStack_11c,uVar15,0);
          FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x161c),auStack_118,
                       *(undefined4 *)(param_1 + 0x194),iVar14);
          FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x161c),local_138,*(undefined4 *)(param_1 + 0x158),
                       iVar14);
          iVar8 = *(int *)(param_1 + 0x1c);
          FUN_100a5f58(0,0,(float)*(uint *)(param_1 + 0x14) / fVar17,
                       (float)*(uint *)(param_1 + 0x18) / fVar17,0,0,
                       (float)*(uint *)(param_1 + 0x130) / fVar17,
                       (float)*(uint *)(param_1 + 0x134) / fVar17,*(undefined4 *)(param_1 + 0xe0),
                       iVar8,iVar8,param_2,iVar14,param_2,param_3,iVar14,*piVar3);
        }
        if (*(int *)(param_1 + 0x90) != 0) {
          FUN_100ab0d0(param_1,param_1 + 0x84,param_1 + 0x13c);
          *(undefined8 *)(param_1 + 0xe8) = 0;
        }
      }
      (*(code *)PTR_FUN_10154274)(*piVar4 + uVar12 * 0x20 + 0x10);
    }
    else if ((*(byte *)((uVar12 >> 3 & 3) + param_1 + ((uVar12 >> 5) + 0x73) * 4) >>
              (ulonglong)(uVar12 & 7) & 1) == 0) {
      if (*piVar3 != 0) {
        uVar13 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
        if (uVar13 == 0) {
          uVar13 = 1;
        }
        uVar11 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        (*(code *)PTR_FUN_10154270)(auStack_50,0,0,uVar13,uVar11);
        FUN_100ab0d0(param_1,param_1 + 0x178,param_1 + 0x13c);
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        FUN_100ab0d0(param_1,param_1 + 0x84,param_1 + 0x13c);
        *(undefined8 *)(param_1 + 0xe8) = 0;
      }
    }
    pbVar1 = (byte *)((uVar12 >> 3 & 3) + param_1 + (uVar12 >> 5) * 4 + 0x1cc);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar12 & 7));
  }
  return;
}

