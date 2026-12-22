/*
 * FUN_100205c8 at 100205c8
 * undefined FUN_100205c8(void)
 * Address ranges: 100205c8-10020d6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100205c8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  bool bVar11;
  byte bVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 uVar19;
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
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined4 local_1c0;
  uint local_1bc;
  uint local_1a8;
  uint local_1a4;
  undefined8 *local_1a0;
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
  
  uVar20 = 0;
  do {
    if (uVar20 == 0) {
      puVar16 = (undefined8 *)(param_1 + 0x2a18);
      if (*(int *)(param_1 + 0x29e0) != 6) {
        puVar16 = (undefined8 *)0x0;
      }
    }
    else {
      puVar16 = (undefined8 *)0x0;
      if ((uVar20 == 1) &&
         (puVar16 = (undefined8 *)(param_1 + 0x2a2c), *(int *)(param_1 + 0x29e4) != 7)) {
        puVar16 = (undefined8 *)0x0;
      }
    }
    if (puVar16 != (undefined8 *)0x0) {
      uVar15 = *(undefined4 *)(puVar16 + 2);
      uVar19 = *(undefined4 *)((int)puVar16 + 0xc);
      uVar5 = *(undefined4 *)(puVar16 + 1);
      uVar21 = 3;
      uVar6 = *(undefined4 *)(param_1 + 0x32dc);
      do {
        FUN_1001fbf8(uVar6,uVar21,uVar5,uVar19,uVar15,1);
        uVar21 = uVar21 + 1;
      } while (uVar21 < 7);
    }
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar20 = uVar20 + 1;
  } while (uVar20 < 2);
  local_1a4 = 0;
  do {
    if (local_1a4 == 0) {
      if ((param_2 == 6) || ((param_2 == -1 && (*(int *)(param_1 + 0x29e0) == 6)))) {
        local_1a8 = 0;
        local_1c0 = 6;
        local_1a0 = (undefined8 *)(param_1 + 0x2a18);
LAB_10020774:
        if (local_1a0 != (undefined8 *)0x0) {
          puVar1 = (undefined4 *)(param_1 + 0x32dc);
          iVar14 = FUN_1001fa90(*puVar1,local_1c0);
          if (iVar14 == -1) {
            local_1bc = 3;
            do {
              uVar15 = (*pcVar9)();
              puVar16 = (undefined8 *)(*extraout_w11)(uVar15,local_1bc);
              uStack_138 = puVar16[1];
              local_140 = *puVar16;
              uVar22 = puVar16[3];
              uStack_130 = puVar16[2];
              uStack_118 = puVar16[5];
              local_120 = puVar16[4];
              uStack_108 = puVar16[7];
              uStack_110 = puVar16[6];
              local_128._0_4_ = (int)uVar22;
              local_128._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
              uStack_f8 = puVar16[9];
              local_100 = puVar16[8];
              uStack_e8 = puVar16[0xb];
              uStack_f0 = puVar16[10];
              bVar11 = (int)local_128 == local_128._4_4_;
              uStack_d8 = puVar16[0xd];
              local_e0 = puVar16[0xc];
              uStack_c8 = puVar16[0xf];
              uStack_d0 = puVar16[0xe];
              uStack_b8 = puVar16[0x11];
              local_c0 = puVar16[0x10];
              uStack_a8 = puVar16[0x13];
              uStack_b0 = puVar16[0x12];
              local_128 = uVar22;
              if (bVar11) goto LAB_10020be4;
              local_1bc = local_1bc + 1;
            } while (local_1bc < 7);
            uVar21 = 0;
            uVar20 = 3;
            local_1bc = 0xffffffff;
            do {
              uVar15 = (*pcVar9)();
              puVar16 = (undefined8 *)(*extraout_w11_00)(uVar15,uVar20);
              uStack_138 = puVar16[1];
              local_140 = *puVar16;
              local_128 = puVar16[3];
              uStack_130 = puVar16[2];
              local_a0 = *(undefined4 *)(puVar16 + 0x14);
              uStack_118 = puVar16[5];
              local_120 = puVar16[4];
              uStack_108 = puVar16[7];
              uStack_110 = puVar16[6];
              uStack_f8 = puVar16[9];
              uVar22 = puVar16[8];
              uStack_e8 = puVar16[0xb];
              uStack_f0 = puVar16[10];
              uStack_d8 = puVar16[0xd];
              local_e0 = puVar16[0xc];
              uStack_c8 = puVar16[0xf];
              uStack_d0 = puVar16[0xe];
              local_100._4_4_ = (uint)((ulonglong)uVar22 >> 0x20);
              uStack_b8 = puVar16[0x11];
              local_c0 = puVar16[0x10];
              uStack_a8 = puVar16[0x13];
              uStack_b0 = puVar16[0x12];
              bVar11 = uVar21 <= local_100._4_4_;
              local_100 = uVar22;
              if ((bVar11) && (uVar18 = FUN_10028748(&local_140), (uVar18 & 1) == 0)) {
                local_1bc = uVar20;
                uVar21 = extraout_w9;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < 7);
            if (local_1bc != 0xffffffff) {
              uVar15 = (*pcVar9)();
              puVar16 = (undefined8 *)(*extraout_w11_01)(uVar15,local_1bc);
              uStack_138 = puVar16[1];
              local_140 = *puVar16;
              local_128 = puVar16[3];
              uStack_130 = puVar16[2];
              uStack_118 = puVar16[5];
              local_120 = puVar16[4];
              uStack_108 = puVar16[7];
              uStack_110 = puVar16[6];
              uVar22 = puVar16[9];
              local_100 = puVar16[8];
              uStack_e8 = puVar16[0xb];
              uStack_f0 = puVar16[10];
              uStack_d8 = puVar16[0xd];
              local_e0 = puVar16[0xc];
              uStack_c8 = puVar16[0xf];
              uStack_d0 = puVar16[0xe];
              uStack_f8._2_1_ = (byte)((ulonglong)uVar22 >> 0x10);
              uStack_b8 = puVar16[0x11];
              local_c0 = puVar16[0x10];
              uStack_a8 = puVar16[0x13];
              uStack_b0 = puVar16[0x12];
              bVar12 = uStack_f8._2_1_ >> 1;
              uStack_f8 = uVar22;
              if ((bVar12 & 1) != 0) {
                FUN_1001f490(*puVar1,local_1bc,1,0);
                uVar15 = (*pcVar9)();
                iVar14 = (*extraout_w11_02)(uVar15,local_1bc);
                uStack_84 = 0;
                local_8c = 0;
                uVar18 = FUN_10028748(iVar14);
                if (((uVar18 & 1) == 0) ||
                   ((*(int *)(extraout_w10 + 0x60) == 0 &&
                    ((extraout_w9_00 == 0 || (*(char *)(extraout_w10 + 0x48) != '\0')))))) {
                  *(int *)(param_1 + 0x2c80) = 0;
                  *(undefined1 *)(param_1 + 0x32d0) = 1;
                  uVar18 = FUN_10020358(param_1,0,local_1bc,0xff,0,0,auStack_90,1,0);
                  if ((uVar18 & 1) != 0) {
                    uVar20 = 0;
                    iVar2 = *(int *)(param_1 + 0x318) + *(uint *)(iVar14 + 0x18);
                    iVar7 = *(int *)(iVar14 + 0x10);
                    if (*(uint *)(iVar14 + 0x24) != 0) {
                      iVar10 = local_8c._4_4_;
                      iVar17 = (int)local_8c;
                      iVar3 = iVar2;
                      do {
                        iVar8 = *(int *)(iVar14 + 0x20);
                        iVar4 = iVar8 << 2;
                        if (iVar7 != 5) {
                          iVar4 = iVar8 << 1;
                        }
                        FUN_10088200(iVar3,iVar17,iVar4);
                        iVar8 = *(int *)(iVar14 + 0x20);
                        uVar20 = uVar20 + 1;
                        iVar17 = iVar10 + iVar17;
                        iVar4 = iVar8 << 2;
                        if (iVar7 != 5) {
                          iVar4 = iVar8 << 1;
                        }
                        iVar3 = iVar4 + iVar3;
                      } while (uVar20 < *(uint *)(iVar14 + 0x24));
                    }
                    uVar15 = (*pcVar9)();
                    iVar17 = (*extraout_w11_03)(uVar15,local_1bc);
                    iVar7 = *(int *)(iVar17 + 100);
                    if (((iVar7 != 0) &&
                        (iVar7 = iVar7 + -1, *(int *)(iVar17 + 100) = iVar7, iVar7 == 0)) &&
                       (*(int *)(iVar17 + 0x68) == 0)) {
                      bVar12 = FUN_1001f830(*puVar1,local_1bc,0,0,0,0,0,0);
                      *(byte *)(iVar17 + 0x82) = bVar12 | *(byte *)(iVar17 + 0x82) & 0xfc;
                    }
                    uVar18 = (ulonglong)*(uint *)(iVar14 + 0x18);
                    uVar15 = (*pcVar9)();
                    (*extraout_w11_04)(uVar15,iVar2,uVar18 & 0xffffffff);
                  }
                  *(int *)(param_1 + 0x2c80) = extraout_w9_00;
                  *(undefined1 *)(param_1 + 0x32d0) = 1;
                }
                *(byte *)(iVar14 + 0x4a) = *(byte *)(iVar14 + 0x4a) & 0xfd;
              }
              uVar15 = (*pcVar9)();
              (*extraout_w11_05)(uVar15,local_1bc);
LAB_10020be4:
              local_70 = *local_1a0;
              if (local_1a8 == 0) {
                uVar15 = *(undefined4 *)(&DAT_100a3c70 + *(int *)(local_1a0 + 2) * 4);
              }
              else {
                uVar15 = 7;
              }
              uVar18 = (ulonglong)local_1a8;
              uStack_68 = CONCAT44(*(undefined4 *)local_1a0,1);
              uStack_58 = CONCAT44(uVar15,*(int *)(local_1a0 + 2));
              uStack_60 = CONCAT44(*(undefined4 *)local_1a0,*(undefined4 *)((int)local_1a0 + 4));
              uVar15 = 9;
              if (local_1a8 == 0) {
                uVar15 = 6;
              }
              uVar19 = 7;
              if (local_1a8 == 0) {
                uVar19 = 0;
              }
              local_148 = CONCAT31(local_148._1_3_,*(undefined1 *)(*(int *)(param_1 + 4) + 0x54));
              local_50 = CONCAT44(uVar19,uVar15);
              local_48 = local_148;
              uVar15 = (*pcVar9)();
              cVar13 = (*extraout_w11_06)(uVar15,local_1bc,&local_70,uVar18 & 0xffffffff);
              if (cVar13 != '\0') {
                uVar15 = (*pcVar9)();
                iVar14 = (*extraout_w11_07)(uVar15,local_1bc);
                uVar15 = *(undefined4 *)(local_1a0 + 1);
                *(undefined4 *)(iVar14 + 0x18) = uVar15;
                uVar19 = *(undefined4 *)((int)local_1a0 + 0xc);
                *(undefined4 *)(iVar14 + 0x1c) = uVar19;
                FUN_1003fde8(param_1,local_1bc,uVar15,uVar19);
              }
            }
          }
        }
      }
    }
    else if ((local_1a4 == 1) &&
            ((param_2 == 7 || ((param_2 == -1 && (*(int *)(param_1 + 0x29e4) == 7)))))) {
      local_1c0 = 7;
      local_1a8 = 1;
      local_1a0 = (undefined8 *)(param_1 + 0x2a2c);
      goto LAB_10020774;
    }
    local_1a4 = local_1a4 + 1;
    if (1 < local_1a4) {
      return;
    }
  } while( true );
}

