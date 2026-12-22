/*
 * FUN_10016360 at 10016360
 * undefined FUN_10016360(void)
 * Address ranges: 10016360-10017cf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10016360(int param_1)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulonglong uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  ushort uVar23;
  undefined8 uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ulonglong uVar28;
  int iVar29;
  ulonglong uVar30;
  undefined1 auVar31 [16];
  undefined8 *local_150;
  undefined8 *puStack_14c;
  undefined4 local_148;
  uint local_140 [2];
  undefined8 *local_138;
  undefined8 *local_134;
  uint local_130;
  byte *local_128;
  int local_124;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 local_110;
  uint auStack_108 [16];
  int aiStack_c8 [16];
  uint local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_70;
  undefined8 local_68;
  int local_60;
  ulonglong local_58;
  ulonglong local_50 [2];
  
  local_130 = 0x100;
  local_138 = (undefined8 *)FUN_1011e290(0x100);
  local_120 = 0x200000001;
  local_118 = 0xff1700000000;
  local_110 = 0xff0000000000;
  local_80 = 0;
  uStack_78 = 0xffffffffffffffff;
  uVar26 = 0;
  local_70 = 0xffff;
  uVar28 = 0xffffffff;
  do {
    aiStack_c8[uVar26] = -1;
    puVar2 = auStack_108 + uVar26;
    uVar26 = uVar26 + 1;
    *puVar2 = 0xffffffff;
  } while (uVar26 < 0x10);
  local_88 = 7;
  uStack_84 = 0;
  local_148 = 0x80;
  local_134 = local_138;
  local_150 = (undefined8 *)FUN_1011e290(0x80);
  puStack_14c = local_150;
  local_140[0] = FUN_1011e290(0x80);
  local_124 = 0;
  local_60 = param_1;
  do {
    uVar26 = local_140[0];
    pbVar3 = (byte *)(local_60 + local_124 * 0x14);
    bVar7 = *pbVar3;
    local_128 = pbVar3;
    if (bVar7 == 0xff) {
      FUN_10016230(&local_120,&local_150,1);
      iVar29 = 0;
      uVar25 = 0;
      uVar10 = local_88 | (uint)local_80;
      do {
        local_140[0] = uVar10;
        if (((*(byte *)((int)local_140 + ((int)uVar25 >> 3)) >> (ulonglong)(uVar25 & 7) & 1) != 0)
           && ((&DAT_1014a180)[uVar25] != '\0')) {
          FUN_10002318(&local_138,0x30ff0200000000,uVar25,0xffffffff,0,0);
          iVar29 = iVar29 + 1;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < 0x10);
      iVar29 = iVar29 * 4;
      FUN_10002318(&local_138,0x890200000210,local_120 & 0xffffffff,0x80000004,iVar29 + 4,0);
      FUN_10002318(&local_138,0x890200000210,local_120._4_4_,0x80000004,iVar29 + 8,0);
      FUN_10002318(&local_138,0x890200000210,local_118 & 0xffffffff,0x80000004,iVar29 + 0xc,0);
      uVar9 = local_130;
      puVar11 = local_134;
      puVar12 = local_138;
      puVar13 = local_150;
      uVar25 = (int)puStack_14c - (int)local_150;
      if (local_130 < (uVar25 - (int)local_138) + (int)local_134) {
        local_140[0] = uVar25 + local_130 * 2;
        puVar16 = (undefined8 *)FUN_1011e290(local_140[0]);
        FUN_1011ec30(puVar16,puVar12,uVar9);
        FUN_1011e2b0(puVar12);
        local_134 = (undefined8 *)(((int)puVar16 - (int)puVar12) + (int)puVar11);
        local_138 = puVar16;
        local_130 = local_140[0];
      }
      puVar11 = local_134;
      puVar12 = puVar13;
      for (uVar9 = uVar25 >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar24 = *puVar12;
        puVar12 = puVar12 + 1;
        *puVar11 = uVar24;
        puVar11 = puVar11 + 1;
      }
      if ((uVar25 >> 2 & 1) != 0) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar12;
      }
      puVar5 = (undefined1 *)((uVar25 & 0xfffffffc) + (int)puVar13);
      puVar6 = (undefined1 *)((uVar25 & 0xfffffffc) + (int)local_134);
      for (uVar9 = uVar25 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar6 = uVar8;
        puVar6 = puVar6 + 1;
      }
      local_134 = (undefined8 *)(uVar25 + (int)local_134);
      iVar29 = 0x10;
      do {
        local_140[0] = uVar10;
        if (((*(byte *)((int)local_140 + ((int)(iVar29 - 1U) >> 3)) >> (ulonglong)(iVar29 - 1U & 7)
             & 1) != 0) && (*(char *)(iVar29 + 0x1014a17f) != '\0')) {
          FUN_10002318(&local_138,0x8f0200000000,iVar29 + -1,0xffffffff,0,0);
        }
        iVar29 = iVar29 + -1;
      } while (iVar29 != 0);
      FUN_10002318(&local_138,0xc30100000000,0xffffffff,0xffffffff,0,0);
      FUN_1011e2b0(uVar26);
      FUN_1011e2b0(puVar13);
      puVar13 = local_138;
      iVar29 = (int)local_134 - (int)local_138;
      iVar17 = (*(code *)PTR_FUN_1015412c)(0,iVar29,0x1000,0x40);
      iVar27 = 0;
      if (iVar17 != 0) {
        FUN_1011ec30(iVar17,puVar13,iVar29);
        iVar27 = iVar17;
      }
      FUN_1011e2b0(puVar13);
      return iVar27;
    }
    if ((char)bVar7 < '\0') goto switchD_10016480_caseD_3;
    bVar7 = bVar7 & 0x7f;
    if (0x18 < bVar7) {
      if (bVar7 == 0x4e) {
        uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10]
                              ,pbVar3[0xd],1);
        FUN_10014df0(&local_120,uVar18 & 0xffffffff);
        uVar28 = FUN_10014818(&local_120,&local_150,0xffff);
        uVar28 = uVar28 & 0xffffffff;
        FUN_10014df0(&local_120,uVar28);
        uVar14 = FUN_10014818(&local_120,&local_150,0xffff);
        FUN_10014df0(&local_120,uVar14);
        auVar31 = FUN_10014818(&local_120,&local_150,0xffff);
        uVar22 = 1;
        uVar30 = auVar31._0_8_ & 0xffffffff;
        uVar20 = 0xffffffff;
        auVar31 = FUN_10014e30(&local_120,auVar31._8_8_,0xffffffff,1);
        uVar19 = auVar31._0_8_;
        local_58 = uVar19;
        uVar20 = FUN_10014e30(&local_120,auVar31._8_8_,uVar20 & 0xffffffff,uVar22 & 0xffffffff);
        local_50[0] = uVar20;
        FUN_10002318(&local_150,0x290200100100,uVar28,uVar18 & 0xffffffff,0,0);
        local_68 = CONCAT44(local_68._4_4_,(uint)local_118) | 0x80000000;
        FUN_10002318(&local_150,0x890200000210,uVar20 & 0xffffffff,(uint)local_118 | 0x80000000,8,0)
        ;
        FUN_10002318(&local_150,0x2d0201300700,uVar19 & 0xffffffff,uVar18 & 0xffffffff,0,0);
        uVar25 = local_120._4_4_ | 0x80000000;
        FUN_10002318(&local_150,0xc60200130700,uVar28,uVar25,0x170,0);
        FUN_10002318(&local_150,0x2a0201300700,uVar14,uVar19 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0x5c0201300700,uVar28,uVar14,0,0);
        FUN_10002318(&local_150,0x570200100700,uVar14,uVar14,0,0);
        FUN_10002318(&local_150,0xc20201330700,uVar14,uVar18 & 0xffffffff,0,6);
        FUN_10002318(&local_150,0x540200100700,uVar18 & 0xffffffff,uVar25,0x100,0);
        FUN_10002318(&local_150,0x2d0201300700,uVar19 & 0xffffffff,uVar18 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0xe1);
        FUN_10002318(&local_150,0xf8810200012010,uVar19 & 0xffffffff,0xffffffff,0,0x400);
        FUN_10002318(&local_150,0x2a0201300700,uVar28,uVar19 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0x470200100000,uVar19 & 0xffffffff,uVar25,0x1d0,0);
        FUN_10002318(&local_150,0x5c0201300700,uVar18 & 0xffffffff,uVar28,0,0);
        uVar26 = (uint)uVar20 & 0xff | (auVar31._0_4_ & 0xff | 0xffc00200) << 8;
        FUN_10002318(&local_150,0x110201300100,uVar30,uVar26,0,0);
        FUN_10002318(&local_150,0x110201300100,uVar28,uVar30,0,0);
        FUN_10002318(&local_150,0x590201300700,uVar18 & 0xffffffff,uVar25,0x1a0,0);
        FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0xc4);
        FUN_10002318(&local_150,0x2d0201300700,uVar19 & 0xffffffff,uVar18 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0x890200000210,uVar20 & 0xffffffff,local_68 & 0xffffffff,4,0);
        FUN_10002318(&local_150,0x590201300700,uVar28,uVar26,0,0);
        FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0xc6);
        FUN_10002318(&local_150,0x530200100700,uVar18 & 0xffffffff,uVar28,0,0);
        FUN_10002318(&local_150,0xc60200130700,uVar14,uVar14,0,0x44);
        FUN_10002318(&local_150,0x540200100700,uVar18 & 0xffffffff,uVar14,0,0);
        FUN_10002318(&local_150,0x550200100700,uVar14,uVar28,0,0);
        FUN_10002318(&local_150,0x560200100700,uVar28,uVar14,0,0);
        FUN_10014f40(&local_120,&local_150,&local_58);
        FUN_10014f40(&local_120,&local_150,local_50);
        FUN_10014dc0(&local_120,uVar28);
        FUN_10014dc0(&local_120,uVar14);
        uVar18 = uVar18 & 0xffffffff;
      }
      else {
        if (bVar7 != 0x4f) goto switchD_10016480_caseD_3;
        uVar14 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],2,
                              pbVar3[0xd],1);
        FUN_10014df0(&local_120,uVar14);
        uVar18 = FUN_10014818(&local_120,&local_150,0xffff);
        uVar18 = uVar18 & 0xffffffff;
        FUN_10014df0(&local_120,uVar18);
        uVar28 = FUN_10014e30(&local_120,extraout_x1_00,0xffffffff,1);
        local_58 = uVar28;
        FUN_10002318(&local_150,0x570200100700,uVar18,uVar18,0,0);
        FUN_10002318(&local_150,0x7e0201400500,uVar28 & 0xffffffff,uVar14,0,0);
        FUN_10002318(&local_150,0xc20200130700,uVar18,uVar14,0,1);
        uVar15 = FUN_10015ef8(&local_120,&local_150,uVar14);
        FUN_10014dc0(&local_120,uVar14);
        uVar19 = FUN_10014e30(&local_120,extraout_x1_01,0xffffffff,1);
        uVar26 = local_120._4_4_ | 0x80000000;
        local_68 = uVar19;
        FUN_10002318(&local_150,0xc60200130700,uVar15,uVar26,0x170,0x10);
        FUN_10002318(&local_150,0x890200000210,uVar19 & 0xffffffff,uVar28 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0x28c10200030010,uVar28 & 0xffffffff,0xffffffff,0,0x17);
        FUN_10002318(&local_150,0x20810200012010,uVar19 & 0xffffffff,0xffffffff,0,0x7fffff);
        FUN_10002318(&local_150,0x28810200012010,uVar28 & 0xffffffff,0xffffffff,0,0x7f);
        FUN_10002318(&local_150,0x8810200012010,uVar19 & 0xffffffff,0xffffffff,0,0x3f800000);
        FUN_10002318(&local_150,0xc60200130700,uVar15,uVar15,0,0xda);
        FUN_10002318(&local_150,0x6e0201400700,uVar15,uVar19 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0xc60200130700,uVar15,uVar15,0,0xe1);
        FUN_10002318(&local_150,0x2a0201300700,uVar15,uVar28 & 0xffffffff,0,0);
        FUN_10002318(&local_150,0x540200100700,uVar15,uVar18,0,0);
        FUN_10002318(&local_150,0x550200100700,uVar18,uVar26,0x140,0);
        FUN_10002318(&local_150,0x560200100700,uVar18,uVar15,0,0);
        FUN_10014f40(&local_120,&local_150,&local_68);
        FUN_10014f40(&local_120,&local_150,&local_58);
        uVar28 = uVar18;
      }
      goto LAB_1001788c;
    }
    switch(bVar7) {
    case 1:
      puVar1 = (ushort *)(pbVar3 + 0x11);
      if (*puVar1 != 0x429) {
        uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10]
                              ,pbVar3[0xd],0);
        FUN_10014df0(&local_120,uVar18 & 0xffffffff);
        uVar26 = (uint)uVar18;
        if ((int)uVar26 < 0) {
LAB_10016688:
          uVar23 = *puVar1;
          if (local_128[0x10] != 0 && local_128[0x10] != 0xf) {
            uVar23 = 0xffff;
          }
          uVar19 = FUN_10014818(&local_120,&local_150,uVar23);
          uVar28 = uVar19 & 0xffffffff;
          if ((uint)uVar19 != uVar26) {
            FUN_10002318(&local_150,0x290200100100,uVar19 & 0xffffffff,uVar18 & 0xffffffff,
                         uVar18 >> 0x20,0);
          }
        }
        else {
          if ((0xc < (ushort)(*puVar1 - 0x42a)) || (pbVar3[0x10] != 0 && pbVar3[0x10] != 0xf)) {
            if (local_128[0x10] == 0 || local_128[0x10] == 0xf) {
              uVar25 = uVar26;
              if (auStack_108[uVar26 & 0xff] != 0xffffffff) {
                uVar25 = (uint)uVar28;
              }
              uVar28 = (ulonglong)uVar25;
              if (auStack_108[uVar26 & 0xff] == 0xffffffff) goto LAB_100166e0;
            }
            goto LAB_10016688;
          }
          uVar28 = 0xffffffff;
          FUN_10002318(&local_150,0x290200100100,(uint)local_120 | 0x80000000,uVar18 & 0xffffffff,
                       (ulonglong)*puVar1 << 4,0);
          uVar26 = 0;
          do {
            if (auStack_108[uVar26] == (uint)*puVar1) {
              auStack_108[uVar26] = 0xffffffff;
              break;
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 < 0x10);
        }
        goto LAB_100166e0;
      }
      uVar28 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],0);
      FUN_10014df0(&local_120,uVar28 & 0xffffffff);
      uVar14 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar26 = local_120._4_4_ | 0x80000000;
      FUN_10002318(&local_150,0x10ae0200100000,uVar26,0xffffffff,0x1c0,0);
      FUN_10002318(&local_150,0x5b0201400700,uVar14,uVar28 & 0xffffffff,uVar28 >> 0x20,0);
      FUN_10002318(&local_150,0x10ae0200100000,uVar26,0xffffffff,0x1b0,0);
      FUN_10002318(&local_150,0x290200100100,(uint)local_120 | 0x80000000,uVar14,0x4290,0);
      uVar26 = 0;
      do {
        piVar4 = aiStack_c8 + uVar26;
        uVar26 = uVar26 + 1;
        iVar29 = *piVar4;
        if (iVar29 - 0x429U < 4) {
          iVar29 = -1;
        }
        *piVar4 = iVar29;
      } while (uVar26 < 0x10);
      goto LAB_10016594;
    case 2:
      uVar21 = 0x580201300700;
      uVar24 = 0x580200100700;
      break;
    default:
      goto switchD_10016480_caseD_3;
    case 4:
      uVar28 = FUN_10014fa8(&local_120,&local_150,pbVar3,0x590200100700,0x590201300700,0,1);
      uVar28 = uVar28 & 0xffffffff;
      FUN_10014df0(&local_120,uVar28);
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 5),pbVar3[9],pbVar3[0xc],
                            pbVar3[0xf],0);
      FUN_10014dc0(&local_120,uVar28);
      uVar19 = uVar18 >> 0x20;
      uVar18 = uVar18 & 0xffffffff;
      uVar24 = 0x580201300700;
      if (pbVar3[0x10] != 1) {
        uVar24 = 0x580200100700;
      }
      goto LAB_100167ac;
    case 5:
      uVar21 = 0x590201300700;
      uVar24 = 0x590200100700;
      break;
    case 6:
      uVar24 = 0x530200100700;
      goto LAB_100167d0;
    case 7:
      uVar24 = 0x520200100700;
LAB_100167d0:
      uVar28 = FUN_100151a0(&local_120,&local_150,pbVar3,uVar24);
      goto LAB_10016710;
    case 8:
      uVar24 = 0;
      goto LAB_100167f0;
    case 9:
      uVar24 = 1;
LAB_100167f0:
      uVar28 = FUN_10015558(&local_120,&local_150,pbVar3,uVar24);
      goto LAB_10016710;
    case 10:
      uVar21 = 0x5d0201300700;
      uVar24 = 0x5d0200100700;
      break;
    case 0xb:
      uVar21 = 0x5f0201300700;
      uVar24 = 0x5f0200100700;
      break;
    case 0xc:
      uVar24 = 1;
      goto LAB_10016828;
    case 0xd:
      uVar24 = 5;
LAB_10016828:
      uVar28 = FUN_10014fa8(&local_120,&local_150,pbVar3,0xc20200130700,0xc20201330700,uVar24,0);
      uVar19 = 0x120;
      uVar28 = uVar28 & 0xffffffff;
      uVar18 = (ulonglong)(local_120._4_4_ | 0x80000000);
      uVar24 = 0x540200100700;
LAB_100167ac:
      FUN_10002318(&local_150,uVar24,uVar28,uVar18,uVar19,0);
      goto LAB_10017898;
    case 0xe:
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],1);
      FUN_10014df0(&local_120,uVar18 & 0xffffffff);
      uVar28 = FUN_10015b38(&local_120,&local_150,uVar18 & 0xffffffff);
      goto LAB_10017150;
    case 0xf:
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],2,
                            pbVar3[0xd],1);
      FUN_10014df0(&local_120,uVar18 & 0xffffffff);
      uVar28 = FUN_10015ef8(&local_120,&local_150,uVar18 & 0xffffffff);
LAB_10017150:
      uVar28 = uVar28 & 0xffffffff;
LAB_100166e0:
      FUN_10014dc0(&local_120,uVar18 & 0xffffffff);
      goto LAB_10017898;
    case 0x10:
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],1);
      FUN_10014df0(&local_120,uVar18 & 0xffffffff);
      uVar28 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar28 = uVar28 & 0xffffffff;
      FUN_10014df0(&local_120,uVar28);
      uVar14 = FUN_10014818(&local_120,&local_150,0xffff);
      FUN_10014df0(&local_120,uVar14);
      FUN_10016230(&local_120,&local_150,0);
      uVar19 = FUN_10014e30(&local_120,extraout_x1,0xffffffff,1);
      local_68 = uVar19;
      FUN_10002318(&local_150,0x570200100700,uVar14,uVar14,0,0);
      uVar26 = local_120._4_4_ | 0x80000000;
      FUN_10002318(&local_150,0x290200100100,uVar28,uVar26,0x170,0);
      FUN_10002318(&local_150,0xc20201330700,uVar14,uVar18 & 0xffffffff,0,1);
      FUN_10002318(&local_150,0x500200100700,uVar19 & 0xffffffff,uVar14,0,0);
      FUN_10002318(&local_150,0x290200100100,uVar14,uVar18 & 0xffffffff,0,0);
      FUN_10002318(&local_150,0xf70200010010,uVar19 & 0xffffffff,0xffffffff,0,1);
      FUN_10002318(&local_150,0xc60200130700,uVar14,uVar14,0,0xff);
      FUN_10002318(&local_150,0x840100110000,0xffffffff,0xffffffff,0,0);
      iVar29 = (int)puStack_14c - (int)local_150;
      FUN_10002318(&local_150,0x110201300100,uVar28,uVar18 & 0xffffffff,0,0);
      FUN_10002318(&local_150,0xf70200010010,uVar19 & 0xffffffff,0xffffffff,0,2);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0xe3);
      FUN_10002318(&local_150,0x840100110000,0xffffffff,0xffffffff,0,0);
      iVar27 = (int)puStack_14c - (int)local_150;
      FUN_10002318(&local_150,0x5f0200100700,uVar14,uVar26,400,0);
      FUN_10002318(&local_150,0x5d0200100700,uVar14,uVar26,0x180,0);
      FUN_10002318(&local_150,0xc60200130700,uVar18 & 0xffffffff,uVar18 & 0xffffffff,0,0x55);
      FUN_10014f40(&local_120,&local_150,&local_68);
      uVar15 = FUN_10015ef8(&local_120,&local_150,uVar18 & 0xffffffff);
      FUN_10014df0(&local_120,uVar15);
      FUN_10002318(&local_150,0x590200100700,uVar15,uVar14,0,0);
      FUN_10014dc0(&local_120,uVar14);
      FUN_10015b38(&local_120,&local_150,uVar15);
      FUN_10014dc0(&local_120,uVar15);
      FUN_10002318(&local_150,0x110201300100,uVar28);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,199);
      *(int *)((int)local_150 + iVar29 + -4) = (int)puStack_14c + (-iVar29 - (int)local_150);
      *(int *)((int)local_150 + iVar27 + -4) = (int)puStack_14c + (-iVar27 - (int)local_150);
      FUN_10014dc0(&local_120,uVar28);
      uVar18 = uVar18 & 0xffffffff;
      goto LAB_1001788c;
    case 0x11:
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],0);
      FUN_10014df0(&local_120,uVar18 & 0xffffffff);
      uVar19 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 3),pbVar3[8],pbVar3[0xb],
                            pbVar3[0xe],0);
      FUN_10014df0(&local_120,uVar19 & 0xffffffff);
      uVar28 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar28 = uVar28 & 0xffffffff;
      FUN_10014df0(&local_120,uVar28);
      uVar14 = FUN_10014818(&local_120,&local_150,0xffff);
      FUN_10002318(&local_150,0x290200100100,uVar28,uVar18 & 0xffffffff,uVar18 >> 0x20,0);
      FUN_10002318(&local_150,0xc60200130700,uVar28,local_120._4_4_ | 0x80000000,0x170,0x19);
      FUN_10002318(&local_150,0x290200100100,uVar14,uVar28,0,0);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0xe2);
      FUN_10002318(&local_150,0xc60200130700,uVar14,uVar14,0,0x9b);
      FUN_10002318(&local_150,0x590200100700,uVar28,uVar19 & 0xffffffff,uVar19 >> 0x20,0);
      FUN_10002318(&local_150,0x580200100700,uVar28,uVar14,0,0);
      FUN_10014dc0(&local_120,uVar28);
      FUN_10014dc0(&local_120,uVar19 & 0xffffffff);
      uVar18 = uVar18 & 0xffffffff;
      goto LAB_1001788c;
    case 0x13:
      uVar18 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],0);
      FUN_10014df0(&local_120,uVar18 & 0xffffffff);
      uVar28 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar28 = uVar28 & 0xffffffff;
      FUN_10002318(&local_150,0x5b0201400700,uVar28,uVar18 & 0xffffffff,uVar18 >> 0x20,0);
      FUN_10002318(&local_150,0x5b0200100700,uVar28,uVar28,0,0);
      FUN_10002318(&local_150,0x5c0200100700,uVar28,uVar18 & 0xffffffff,uVar18 >> 0x20,0);
      FUN_10002318(&local_150,0x570200100700,uVar28,local_120._4_4_ | 0x80000000,0x110,0);
      uVar18 = uVar18 & 0xffffffff;
      goto LAB_1001788c;
    case 0x14:
      uVar24 = 0;
      goto LAB_10016e2c;
    case 0x15:
      uVar24 = 0;
      goto LAB_10016e48;
    case 0x16:
      uVar24 = 1;
LAB_10016e2c:
      uVar21 = 1;
LAB_10016e30:
      uVar28 = FUN_10015640(&local_120,&local_150,pbVar3,uVar21,uVar24);
      goto LAB_10016710;
    case 0x17:
      uVar24 = 1;
LAB_10016e48:
      uVar21 = 0;
      goto LAB_10016e30;
    case 0x18:
      uVar28 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 1),pbVar3[7],pbVar3[10],
                            pbVar3[0xd],1);
      FUN_10002318(&local_150,0x540200100700,uVar28 & 0xffffffff,local_120._4_4_ | 0x80000000,0x70,0
                  );
      FUN_10014df0(&local_120,uVar28 & 0xffffffff);
      uVar14 = FUN_10014818(&local_120,&local_150,0xffff);
      FUN_10014df0(&local_120,uVar14);
      uVar18 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar18 = uVar18 & 0xffffffff;
      FUN_10014df0(&local_120,uVar18);
      uVar19 = FUN_100149a8(&local_120,&local_150,*(undefined2 *)(pbVar3 + 3),pbVar3[8],pbVar3[0xb],
                            pbVar3[0xe],0);
      FUN_10002318(&local_150,0x290200100100,uVar14,uVar19 & 0xffffffff,uVar19 >> 0x20,0);
      FUN_10002318(&local_150,0x590200100700,uVar14,uVar28 & 0xffffffff,uVar28 >> 0x20,0);
      uVar19 = FUN_100149a8(&local_120,&local_150,*(short *)(pbVar3 + 3) + 1,pbVar3[8],pbVar3[0xb],
                            pbVar3[0xe],0);
      FUN_10002318(&local_150,0x290200100100,uVar18,uVar19 & 0xffffffff,uVar19 >> 0x20,0);
      FUN_10002318(&local_150,0x590200100700,uVar18,uVar28 & 0xffffffff,uVar28 >> 0x20,0);
      FUN_10014dc0(&local_120,uVar28 & 0xffffffff);
      uVar28 = FUN_10014818(&local_120,&local_150,0xffff);
      uVar28 = uVar28 & 0xffffffff;
      FUN_10014df0(&local_120,uVar28);
      FUN_10002318(&local_150,0x290200100100,uVar28,uVar14,0,0);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar18,0,0x44);
      FUN_10002318(&local_150,0xc60200130700,uVar14,uVar18,0,0xee);
      FUN_10002318(&local_150,0x580200100700,uVar28,uVar14,0,0);
      FUN_10002318(&local_150,0x290200100100,uVar14,uVar28,0,0);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,0x31);
      FUN_10002318(&local_150,0x580200100700,uVar28,uVar14,0,0);
      FUN_10002318(&local_150,0xc60200130700,uVar28,uVar28,0,8);
      FUN_10014dc0(&local_120,uVar14);
      FUN_10014dc0(&local_120,uVar28);
LAB_1001788c:
      FUN_10014dc0(&local_120,uVar18);
      goto LAB_10017898;
    }
    uVar28 = FUN_10014fa8(&local_120,&local_150,pbVar3,uVar24,uVar21,0,0);
LAB_10016710:
    uVar28 = uVar28 & 0xffffffff;
LAB_10017898:
    uVar26 = (uint)uVar28;
    if (uVar26 != 0xffffffff) {
      pbVar3 = local_128 + 0x10;
      if (*pbVar3 == 0 || *pbVar3 == 0xf) {
        uVar23 = *(ushort *)(local_128 + 0x11);
        uVar25 = 0;
        do {
          if (auStack_108[uVar25] == (uint)uVar23) {
            auStack_108[uVar25] = 0xffffffff;
            break;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < 0x10);
        auStack_108[uVar26 & 0xff] = (uint)uVar23;
      }
      else {
        puVar1 = (ushort *)(local_128 + 0x11);
        FUN_10014df0(&local_120,uVar28);
        if (*pbVar3 == 1) {
          uVar18 = FUN_10014950(&local_120,extraout_x1_02,*puVar1);
          FUN_10002318(&local_150,0x110201300100,uVar18 & 0xffffffff,uVar28,uVar18 >> 0x20,0);
        }
        else {
          auVar31 = FUN_10014818(&local_120,&local_150,0xffff);
          uVar19 = auVar31._0_8_ & 0xffffffff;
          uVar18 = FUN_10014950(&local_120,auVar31._8_8_,*puVar1);
          FUN_10002318(&local_150,0x290200100100,uVar19,local_120._4_4_ | 0x80000000,
                       (ulonglong)*pbVar3 << 4,0);
          FUN_10002318(&local_150,0x540200100700,uVar28,uVar19,0,0);
          FUN_10002318(&local_150,0x550200100700,uVar19,uVar18 & 0xffffffff,uVar18 >> 0x20,0);
          FUN_10002318(&local_150,0x560200100700,uVar28,uVar19,0,0);
          uVar23 = *puVar1;
          uVar25 = 0;
          do {
            if (auStack_108[uVar25] == (uint)uVar23) {
              auStack_108[uVar25] = 0xffffffff;
              break;
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < 0x10);
          auStack_108[uVar26 & 0xff] = (uint)uVar23;
        }
LAB_10016594:
        FUN_10014dc0(&local_120,uVar28 & 0xffffffff);
      }
    }
switchD_10016480_caseD_3:
    local_124 = local_124 + 1;
  } while( true );
}

