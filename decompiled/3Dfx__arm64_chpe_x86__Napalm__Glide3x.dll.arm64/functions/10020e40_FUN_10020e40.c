/*
 * FUN_10020e40 at 10020e40
 * undefined FUN_10020e40(void)
 * Address ranges: 10020e40-100215f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020e40(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  undefined4 uVar17;
  uint extraout_w9;
  int extraout_w9_00;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  uint local_1c0;
  undefined8 *local_1b4;
  uint local_1a8;
  int local_1a4;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined1 auStack_90 [4];
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar18 = 0;
  do {
    if (uVar18 == 0) {
      puVar13 = (undefined8 *)(param_1 + 0x2b54);
      if (*(int *)(param_1 + 0x2b1c) != 6) {
        puVar13 = (undefined8 *)0x0;
      }
    }
    else {
      puVar13 = (undefined8 *)0x0;
      if ((uVar18 == 1) &&
         (puVar13 = (undefined8 *)(param_1 + 0x2b68), *(int *)(param_1 + 0x2b20) != 7)) {
        puVar13 = (undefined8 *)0x0;
      }
    }
    if (puVar13 != (undefined8 *)0x0) {
      uVar12 = *(undefined4 *)(puVar13 + 2);
      uVar17 = *(undefined4 *)((int)puVar13 + 0xc);
      uVar3 = *(undefined4 *)(puVar13 + 1);
      uVar19 = 3;
      uVar4 = *(undefined4 *)(param_1 + 0x365c);
      do {
        FUN_10020440(uVar4,uVar19,uVar3,uVar17,uVar12,1);
        uVar19 = uVar19 + 1;
      } while (uVar19 < 7);
    }
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar18 = uVar18 + 1;
  } while (uVar18 < 2);
  local_1a8 = 0;
  do {
    if (local_1a8 == 0) {
      if ((param_2 == 6) || ((param_2 == -1 && (*(int *)(param_1 + 0x2b1c) == 6)))) {
        local_1a4 = 0;
        uVar12 = 6;
        local_1b4 = (undefined8 *)(param_1 + 0x2b54);
LAB_10020fe0:
        if (local_1b4 != (undefined8 *)0x0) {
          puVar1 = (undefined4 *)(param_1 + 0x365c);
          iVar11 = FUN_100202d8(*puVar1,uVar12);
          if (iVar11 == -1) {
            local_1c0 = 3;
            do {
              uVar12 = (*pcVar6)();
              puVar13 = (undefined8 *)(*extraout_w11)(uVar12,local_1c0);
              uStack_138 = puVar13[1];
              local_140 = *puVar13;
              uVar20 = puVar13[3];
              uStack_130 = puVar13[2];
              uStack_118 = puVar13[5];
              local_120 = puVar13[4];
              uStack_108 = puVar13[7];
              uStack_110 = puVar13[6];
              local_128._0_4_ = (int)uVar20;
              local_128._4_4_ = (int)((ulonglong)uVar20 >> 0x20);
              uStack_f8 = puVar13[9];
              local_100 = puVar13[8];
              uStack_e8 = puVar13[0xb];
              uStack_f0 = puVar13[10];
              bVar8 = (int)local_128 == local_128._4_4_;
              uStack_d8 = puVar13[0xd];
              local_e0 = puVar13[0xc];
              uStack_c8 = puVar13[0xf];
              uStack_d0 = puVar13[0xe];
              uStack_b8 = puVar13[0x11];
              local_c0 = puVar13[0x10];
              uStack_a8 = puVar13[0x13];
              uStack_b0 = puVar13[0x12];
              local_128 = uVar20;
              if (bVar8) goto LAB_10021458;
              local_1c0 = local_1c0 + 1;
            } while (local_1c0 < 7);
            uVar19 = 0;
            uVar18 = 3;
            local_1c0 = 0xffffffff;
            do {
              uVar12 = (*pcVar6)();
              puVar13 = (undefined8 *)(*extraout_w11_00)(uVar12,uVar18);
              uStack_138 = puVar13[1];
              local_140 = *puVar13;
              local_128 = puVar13[3];
              uStack_130 = puVar13[2];
              local_a0 = *(undefined4 *)(puVar13 + 0x14);
              uStack_118 = puVar13[5];
              local_120 = puVar13[4];
              uStack_108 = puVar13[7];
              uStack_110 = puVar13[6];
              uStack_f8 = puVar13[9];
              uVar20 = puVar13[8];
              uStack_e8 = puVar13[0xb];
              uStack_f0 = puVar13[10];
              uStack_d8 = puVar13[0xd];
              local_e0 = puVar13[0xc];
              uStack_c8 = puVar13[0xf];
              uStack_d0 = puVar13[0xe];
              local_100._4_4_ = (uint)((ulonglong)uVar20 >> 0x20);
              uStack_b8 = puVar13[0x11];
              local_c0 = puVar13[0x10];
              uStack_a8 = puVar13[0x13];
              uStack_b0 = puVar13[0x12];
              bVar8 = uVar19 <= local_100._4_4_;
              local_100 = uVar20;
              if ((bVar8) && (uVar15 = FUN_100294c8(&local_140), (uVar15 & 1) == 0)) {
                local_1c0 = uVar18;
                uVar19 = extraout_w9;
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < 7);
            if (local_1c0 != 0xffffffff) {
              uVar12 = (*pcVar6)();
              puVar13 = (undefined8 *)(*extraout_w11_01)(uVar12,local_1c0);
              uStack_138 = puVar13[1];
              local_140 = *puVar13;
              local_128 = puVar13[3];
              uStack_130 = puVar13[2];
              uStack_118 = puVar13[5];
              local_120 = puVar13[4];
              uStack_108 = puVar13[7];
              uStack_110 = puVar13[6];
              uVar20 = puVar13[9];
              local_100 = puVar13[8];
              uStack_e8 = puVar13[0xb];
              uStack_f0 = puVar13[10];
              uStack_d8 = puVar13[0xd];
              local_e0 = puVar13[0xc];
              uStack_c8 = puVar13[0xf];
              uStack_d0 = puVar13[0xe];
              uStack_f8._2_1_ = (byte)((ulonglong)uVar20 >> 0x10);
              uStack_b8 = puVar13[0x11];
              local_c0 = puVar13[0x10];
              uStack_a8 = puVar13[0x13];
              uStack_b0 = puVar13[0x12];
              bVar9 = uStack_f8._2_1_ >> 1;
              uStack_f8 = uVar20;
              if ((bVar9 & 1) != 0) {
                FUN_1001fcd8(*puVar1,local_1c0,1,0);
                uVar12 = (*pcVar6)();
                iVar11 = (*extraout_w11_02)(uVar12,local_1c0);
                uStack_84 = 0;
                local_8c = 0;
                uVar15 = FUN_100294c8(iVar11);
                if (((uVar15 & 1) == 0) ||
                   ((*(int *)(extraout_w10 + 0x60) == 0 &&
                    ((extraout_w9_00 == 0 || (*(char *)(extraout_w10 + 0x48) != '\0')))))) {
                  *(int *)(param_1 + 0x2dd0) = 0;
                  *(undefined1 *)(param_1 + 0x3650) = 1;
                  uVar15 = FUN_10020bd0(param_1,0,local_1c0,0xff,0,0,auStack_90,1,0);
                  if ((uVar15 & 1) != 0) {
                    uVar18 = 0;
                    iVar2 = *(int *)(param_1 + 0x454) + *(uint *)(iVar11 + 0x18);
                    iVar16 = 2;
                    if (*(int *)(iVar11 + 0x10) == 5 || *(int *)(iVar11 + 0x10) == 8) {
                      iVar16 = 4;
                    }
                    if (*(uint *)(iVar11 + 0x24) != 0) {
                      iVar7 = local_8c._4_4_;
                      iVar14 = (int)local_8c;
                      iVar5 = iVar2;
                      do {
                        FUN_1008d9a0(iVar5,iVar14,*(int *)(iVar11 + 0x20) * iVar16);
                        uVar18 = uVar18 + 1;
                        iVar14 = iVar7 + iVar14;
                        iVar5 = iVar5 + *(int *)(iVar11 + 0x20) * iVar16;
                      } while (uVar18 < *(uint *)(iVar11 + 0x24));
                    }
                    uVar12 = (*pcVar6)();
                    iVar14 = (*extraout_w11_03)(uVar12,local_1c0);
                    iVar16 = *(int *)(iVar14 + 100);
                    if (((iVar16 != 0) &&
                        (iVar16 = iVar16 + -1, *(int *)(iVar14 + 100) = iVar16, iVar16 == 0)) &&
                       (*(int *)(iVar14 + 0x68) == 0)) {
                      bVar9 = FUN_10020078(*puVar1,local_1c0,0,0,0,0,0,0);
                      *(byte *)(iVar14 + 0x82) = *(byte *)(iVar14 + 0x82) & 0xfc | bVar9;
                    }
                    uVar15 = (ulonglong)*(uint *)(iVar11 + 0x18);
                    uVar12 = (*pcVar6)();
                    (*extraout_w11_04)(uVar12,iVar2,uVar15 & 0xffffffff);
                  }
                  *(int *)(param_1 + 0x2dd0) = extraout_w9_00;
                  *(undefined1 *)(param_1 + 0x3650) = 1;
                }
                *(byte *)(iVar11 + 0x4a) = *(byte *)(iVar11 + 0x4a) & 0xfd;
              }
              uVar12 = (*pcVar6)();
              (*extraout_w11_05)(uVar12,local_1c0);
LAB_10021458:
              local_70 = *local_1b4;
              iVar11 = *(int *)(local_1b4 + 2) * 4;
              if (local_1a4 == 0) {
                uVar12 = *(undefined4 *)(iVar11 + 0x100aa310);
              }
              else {
                uVar12 = 7;
              }
              if (local_1a4 == 0) {
                uVar17 = *(undefined4 *)(iVar11 + 0x100aa380);
              }
              else {
                uVar17 = 7;
              }
              uStack_68 = CONCAT44(*(undefined4 *)local_1b4,1);
              uStack_58 = CONCAT44(uVar12,*(int *)(local_1b4 + 2));
              uStack_60 = CONCAT44(*(undefined4 *)local_1b4,*(undefined4 *)((int)local_1b4 + 4));
              local_148 = CONCAT31(local_148._1_3_,*(undefined1 *)(*(int *)(param_1 + 4) + 0x54));
              local_50 = CONCAT44(uVar17,local_1a4 * 2 + 6);
              local_48 = local_148;
              uVar12 = (*pcVar6)();
              cVar10 = (*extraout_w11_06)(uVar12,local_1c0,&local_70,local_1a4);
              if (cVar10 != '\0') {
                uVar12 = (*pcVar6)();
                iVar11 = (*extraout_w11_07)(uVar12,local_1c0);
                uVar12 = *(undefined4 *)(local_1b4 + 1);
                *(undefined4 *)(iVar11 + 0x18) = uVar12;
                uVar17 = *(undefined4 *)((int)local_1b4 + 0xc);
                *(undefined4 *)(iVar11 + 0x1c) = uVar17;
                FUN_1003e638(param_1,local_1c0,uVar12,uVar17);
              }
            }
          }
        }
      }
    }
    else if ((local_1a8 == 1) &&
            ((param_2 == 7 || ((param_2 == -1 && (*(int *)(param_1 + 0x2b20) == 7)))))) {
      uVar12 = 7;
      local_1a4 = 1;
      local_1b4 = (undefined8 *)(param_1 + 0x2b68);
      goto LAB_10020fe0;
    }
    local_1a8 = local_1a8 + 1;
    if (1 < local_1a8) {
      return;
    }
  } while( true );
}

