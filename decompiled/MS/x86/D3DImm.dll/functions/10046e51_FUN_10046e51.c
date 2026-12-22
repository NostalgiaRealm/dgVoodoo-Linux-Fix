/*
 * FUN_10046e51 at 10046e51
 * uint __thiscall FUN_10046e51(void * this, int * param_1, char param_2, undefined1 * param_3)
 * Address ranges: 10046e51-100476d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10046e51(void *this,int *param_1,char param_2,undefined1 *param_3)

{
  double dVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  void *this_00;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 extraout_ECX;
  byte *pbVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  int iVar29;
  int local_1c0 [16];
  undefined8 *local_180;
  undefined4 local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined2 local_164;
  undefined2 local_161;
  undefined1 local_15f;
  int local_154;
  undefined4 local_150;
  undefined4 *local_14c;
  undefined4 local_144;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  uint local_30;
  uint *local_2c;
  void *local_28;
  uint local_24;
  byte *local_20;
  char local_19;
  undefined4 *local_18;
  uint *local_14;
  
  pbVar17 = (byte *)*param_1;
  uVar11 = (uint)*pbVar17;
  puVar19 = (uint *)(pbVar17 + 4);
  local_28 = this;
  local_20 = pbVar17;
  if (uVar11 == 4) {
    local_24 = 0;
    if (*(short *)(pbVar17 + 2) != 0) {
      do {
        puVar2 = (undefined4 *)*puVar19;
        puVar18 = (undefined4 *)puVar19[1];
        puVar21 = puVar2;
        for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar21 = *puVar18;
          puVar18 = puVar18 + 1;
          puVar21 = puVar21 + 1;
        }
        local_14 = puVar19;
        FUN_10046101(local_28,*puVar19,puVar2);
        puVar19 = puVar19 + 2;
        local_24 = local_24 + 1;
        pbVar17 = local_20;
      } while (local_24 < *(ushort *)(local_20 + 2));
    }
  }
  else if (uVar11 == 5) {
    local_24 = 0;
    if (*(short *)(pbVar17 + 2) != 0) {
      do {
        piVar20 = (int *)*puVar19;
        local_34 = piVar20;
        local_14 = puVar19;
        piVar16 = FUN_10013659((void *)puVar19[1],local_1c0,puVar19[2]);
        puVar19 = local_14;
        for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
          *piVar20 = *piVar16;
          piVar16 = piVar16 + 1;
          piVar20 = piVar20 + 1;
        }
        FUN_10046101(local_28,*local_14,local_34);
        puVar19 = puVar19 + 3;
        local_24 = local_24 + 1;
        pbVar17 = local_20;
      } while (local_24 < *(ushort *)(local_20 + 2));
    }
  }
  else if (uVar11 == 6) {
    local_18 = (undefined4 *)0x0;
    if (*(short *)(pbVar17 + 2) != 0) {
      do {
        this_00 = local_28;
        iVar14 = *puVar19 - (-(uint)(0x100 < *puVar19) & 0x100);
        if (((iVar14 == 1) || (iVar14 == 2)) || (iVar14 == 3)) {
          uVar11 = iVar14 + 0x120;
          uVar15 = uVar11 >> 5;
          local_14 = (uint *)(uVar11 & 0x1f);
          iVar14 = (int)local_14 >> 3;
          pbVar17 = local_20;
          if (*puVar19 < 0x101) {
            if (((*(byte *)((int)local_28 + iVar14 + uVar15 * 4 + 0x1540) >> (uVar11 & 7) & 1) == 0)
               && (puVar19[1] != 0)) {
              FUN_100476fd(local_28,'\0');
              FUN_10007ab2(this_00,*(uint *)(&DAT_10060418 + *puVar19 * 4),(undefined4 *)puVar19[1])
              ;
              *(uint *)(*(int *)((int)this_00 + 0x9cc) + 0x940 + *puVar19 * 4) = puVar19[1];
              pbVar17 = local_20;
            }
          }
          else if (puVar19[1] == 0) {
            pbVar7 = (byte *)((int)local_28 + iVar14 + uVar15 * 4 + 0x1540);
            *pbVar7 = *pbVar7 & ~('\x01' << (uVar11 & 7));
          }
          else {
            pbVar7 = (byte *)((int)local_28 + iVar14 + uVar15 * 4 + 0x1540);
            *pbVar7 = *pbVar7 | '\x01' << (uVar11 & 7);
          }
        }
        puVar19 = puVar19 + 2;
        local_18 = (undefined4 *)((int)local_18 + 1);
      } while (local_18 < (uint)*(ushort *)(pbVar17 + 2));
    }
  }
  else if (uVar11 == 9) {
    local_14 = puVar19;
    FUN_100476fd(this,'\0');
    local_24 = 0;
    pbVar17 = local_20;
    if (*(short *)(local_20 + 2) != 0) {
      do {
        local_14 = (uint *)((uint)(ushort)puVar19[1] * 0x20 + *(int *)((int)this + 0x1584));
        local_18 = (undefined4 *)
                   ((uint)*(ushort *)((int)puVar19 + 6) * 0x20 + *(int *)((int)this + 0x1588));
        FUN_1005cdfc((int *)&local_180,0,0x40);
        uVar11 = *puVar19 & 7;
        if (uVar11 == 0) {
          FUN_1003dfb1(this);
          FUN_10008f0e(this,puVar19[2]);
          local_180 = (undefined8 *)local_14;
          local_174 = 0x20;
          local_164 = 0x202;
          local_17c = 0;
          local_170 = 0;
          local_14c = local_18;
          local_144 = 0x20;
          if (param_2 == '\0') {
            local_150 = *(undefined4 *)((int)this + 0x9a4);
          }
          else {
            local_150 = 0;
          }
          local_154 = (int)this + 0x1640;
          local_161 = CONCAT11(*(undefined1 *)((int)this + 0x1670),1);
          local_15f = 1;
          FUN_10011679(this,(int *)&local_180,0,puVar19[2]);
          if (*(char *)((int)this + 0x1670) == '\0') {
            *(undefined4 *)((int)this + 0x1644) = 0;
          }
          *(undefined1 *)((int)this + 0x1671) = 1;
          if (param_2 == '\0') {
            local_38 = *(uint *)((int)this + 0x9d4) | 0xff000000;
            local_30 = 0;
            local_2c = &local_38;
            local_19 = '\0';
            if ((*(int *)((int)this + 0x4c0) != 0) && (*(int *)((int)this + 0x300) != 0)) {
              local_2c = local_18 + 5;
              FUN_1000b10d(this,(undefined8 *)local_14,local_14,(uint *)((int)local_14 + 0x14),
                           extraout_ECX,puVar19[2],local_2c);
              local_30 = 0x20;
              local_19 = '\x01';
            }
            bVar22 = FUN_1003e365((int)this);
            if (bVar22) {
              fStack_68 = *(float *)((int)this + 0x104);
              fStack_64 = *(float *)((int)this + 0x110);
              local_70 = *(float *)((int)this + 0x10c);
              fStack_6c = *(float *)((int)this + 0x108);
              local_60 = *(float *)((int)this + 300);
              fStack_58 = *(float *)((int)this + 0x124);
              fStack_54 = *(float *)((int)this + 0x130);
              fStack_5c = *(float *)((int)this + 0x128);
              iVar14 = (int)(*(float *)((int)this + 0x11c) * 255.0);
              iVar28 = (int)(*(float *)((int)this + 0x118) * 255.0);
              iVar29 = (int)(*(float *)((int)this + 0x114) * 255.0);
              iVar12 = (int)(*(float *)((int)this + 0x120) * 255.0);
              auVar23._4_4_ = iVar28;
              auVar23._0_4_ = iVar14;
              auVar23._8_4_ = iVar29;
              auVar23._12_4_ = iVar12;
              auVar24._4_4_ = iVar28;
              auVar24._0_4_ = iVar14;
              auVar24._8_4_ = iVar29;
              auVar24._12_4_ = iVar12;
              auVar24 = packssdw(auVar23,auVar24);
              sVar3 = auVar24._0_2_;
              sVar4 = auVar24._2_2_;
              sVar5 = auVar24._4_2_;
              sVar6 = auVar24._6_2_;
              local_34 = (int *)CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar24[6] - (0xff < sVar6)
                                         ,CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar24[4] -
                                                   (0xff < sVar5),
                                                   CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                            auVar24[2] - (0xff < sVar4),
                                                            (0 < sVar3) * (sVar3 < 0x100) *
                                                            auVar24[0] - (0xff < sVar3))));
              iVar14 = (int)(*(float *)((int)this + 0x13c) * 255.0);
              iVar28 = (int)(*(float *)((int)this + 0x138) * 255.0);
              iVar29 = (int)(*(float *)((int)this + 0x134) * 255.0);
              iVar12 = (int)(*(float *)((int)this + 0x140) * 255.0);
              auVar25._4_4_ = iVar28;
              auVar25._0_4_ = iVar14;
              auVar25._8_4_ = iVar29;
              auVar25._12_4_ = iVar12;
              auVar8._4_4_ = iVar28;
              auVar8._0_4_ = iVar14;
              auVar8._8_4_ = iVar29;
              auVar8._12_4_ = iVar12;
              auVar24 = packssdw(auVar25,auVar8);
              sVar3 = auVar24._0_2_;
              sVar4 = auVar24._2_2_;
              sVar5 = auVar24._4_2_;
              sVar6 = auVar24._6_2_;
              local_44 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar24[6] - (0xff < sVar6),
                                  CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar24[4] -
                                           (0xff < sVar5),
                                           CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar24[2] -
                                                    (0xff < sVar4),
                                                    (0 < sVar3) * (sVar3 < 0x100) * auVar24[0] -
                                                    (0xff < sVar3))));
              auVar26._4_4_ = (int)(fStack_6c * 255.0);
              auVar26._0_4_ = (int)(local_70 * 255.0);
              auVar26._8_4_ = (int)(fStack_68 * 255.0);
              auVar26._12_4_ = (int)(fStack_64 * 255.0);
              auVar9._4_4_ = (int)(fStack_6c * 255.0);
              auVar9._0_4_ = (int)(local_70 * 255.0);
              auVar9._8_4_ = (int)(fStack_68 * 255.0);
              auVar9._12_4_ = (int)(fStack_64 * 255.0);
              auVar24 = packssdw(auVar26,auVar9);
              sVar3 = auVar24._0_2_;
              sVar4 = auVar24._2_2_;
              sVar5 = auVar24._4_2_;
              sVar6 = auVar24._6_2_;
              local_40 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar24[6] - (0xff < sVar6),
                                  CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar24[4] -
                                           (0xff < sVar5),
                                           CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar24[2] -
                                                    (0xff < sVar4),
                                                    (0 < sVar3) * (sVar3 < 0x100) * auVar24[0] -
                                                    (0xff < sVar3))));
              auVar27._4_4_ = (int)(fStack_5c * 255.0);
              auVar27._0_4_ = (int)(local_60 * 255.0);
              auVar27._8_4_ = (int)(fStack_58 * 255.0);
              auVar27._12_4_ = (int)(fStack_54 * 255.0);
              auVar10._4_4_ = (int)(fStack_5c * 255.0);
              auVar10._0_4_ = (int)(local_60 * 255.0);
              auVar10._8_4_ = (int)(fStack_58 * 255.0);
              auVar10._12_4_ = (int)(fStack_54 * 255.0);
              auVar24 = packssdw(auVar27,auVar10);
              sVar3 = auVar24._0_2_;
              sVar4 = auVar24._2_2_;
              sVar5 = auVar24._4_2_;
              sVar6 = auVar24._6_2_;
              local_3c = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar24[6] - (0xff < sVar6),
                                  CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar24[4] -
                                           (0xff < sVar5),
                                           CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar24[2] -
                                                    (0xff < sVar4),
                                                    (0 < sVar3) * (sVar3 < 0x100) * auVar24[0] -
                                                    (0xff < sVar3))));
              FUN_10008e83(this,'\0');
              FUN_1000b343(this,*(int *)((int)this + 0x9a4),(float *)((int)local_14 + 0xc),0x20,
                           &local_34,&local_44,&local_40,&local_3c,local_2c,0,0,0,0,local_30,
                           local_18 + 4,local_18 + 5,0x20,0x20,puVar19[2]);
            }
            else {
              local_2c = (uint *)0x0;
              if (puVar19[2] != 0) {
                do {
                  local_18[(int)local_2c * 8 + 4] = *(undefined4 *)((int)this + 0x9d0);
                  uVar11 = *(uint *)((int)this + 0x9d4);
                  if (local_19 != '\0') {
                    uVar11 = (uVar11 ^ local_18[(int)local_2c * 8 + 5]) & 0xffffff ^
                             local_18[(int)local_2c * 8 + 5];
                  }
                  local_18[(int)local_2c * 8 + 5] = uVar11;
                  local_2c = (uint *)((int)local_2c + 1);
                } while (local_2c < puVar19[2]);
              }
            }
            local_2c = (uint *)0x0;
            if (puVar19[2] != 0) {
              iVar14 = 0;
              do {
                *(undefined4 *)((int)local_18 + iVar14 + 0x18) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x18);
                *(undefined4 *)((int)local_18 + iVar14 + 0x1c) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x1c);
                local_2c = (uint *)((int)local_2c + 1);
                this = local_28;
                iVar14 = iVar14 + 0x20;
              } while (local_2c < puVar19[2]);
            }
          }
        }
        else if (uVar11 == 1) {
          FUN_1003dfb1(this);
          local_180 = (undefined8 *)local_14;
          local_14c = local_18;
          local_154 = (int)this + 0x1640;
          local_174 = 0x20;
          local_144 = 0x20;
          local_161 = CONCAT11(*(undefined1 *)((int)this + 0x1670),1);
          local_15f = 1;
          local_164 = CONCAT11(local_164._1_1_,2);
          FUN_10011679(this,(int *)&local_180,0,puVar19[2]);
          if (*(char *)((int)this + 0x1670) == '\0') {
            *(undefined4 *)((int)this + 0x1644) = 0;
          }
          *(undefined1 *)((int)this + 0x1671) = 1;
          if (param_2 == '\0') {
            local_30 = 0;
            if (puVar19[2] != 0) {
              iVar14 = 0;
              do {
                *(undefined4 *)((int)local_18 + iVar14 + 0x10) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x10);
                *(undefined4 *)((int)local_18 + iVar14 + 0x14) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x14);
                *(undefined4 *)((int)local_18 + iVar14 + 0x18) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x18);
                *(undefined4 *)((int)local_18 + iVar14 + 0x1c) =
                     *(undefined4 *)((int)local_14 + iVar14 + 0x1c);
                local_30 = local_30 + 1;
                this = local_28;
                iVar14 = iVar14 + 0x20;
              } while (local_30 < puVar19[2]);
            }
            if ((*(int *)((int)this + 0x4c0) != 0) && (*(int *)((int)this + 0x300) != 0)) {
              FUN_1000b10d(this,(undefined8 *)local_14,local_14,(uint *)((int)local_14 + 0x14),
                           local_14,puVar19[2],local_18 + 5);
            }
          }
        }
        else if (uVar11 == 2) {
          FUN_1005ce30(local_18,local_14,puVar19[2] << 5);
          local_180 = (undefined8 *)local_14;
          local_154 = (int)this + 0x1640;
          local_174 = 0x20;
          local_161 = 0;
          local_15f = 1;
          FUN_10011679(this,(int *)&local_180,0,puVar19[2]);
          *(undefined4 *)((int)this + 0x1644) = 0;
          *(undefined1 *)((int)this + 0x1671) = 1;
        }
        puVar19 = puVar19 + 4;
        local_24 = local_24 + 1;
        pbVar17 = local_20;
      } while (local_24 < *(ushort *)(local_20 + 2));
    }
  }
  else if (uVar11 == 0xc) {
    uVar11 = (*(int *)((int)this + 0x1644) << 0xc | *(uint *)((int)this + 0x1640)) & *puVar19;
    bVar22 = uVar11 == *(uint *)(pbVar17 + 8);
    if (*(int *)(pbVar17 + 0xc) != 0) {
      bVar22 = uVar11 != *(uint *)(pbVar17 + 8);
    }
    if (bVar22) {
      if (*(int *)(pbVar17 + 0x10) == 0) {
        *param_3 = 0;
      }
      else {
        *param_1 = (int)(pbVar17 +
                        (*(int *)(pbVar17 + 0x10) -
                        (uint)*(ushort *)(pbVar17 + 2) * (uint)pbVar17[1]) + -4);
      }
    }
  }
  else if (uVar11 != 0xd) {
    if (uVar11 - 0xe != 0) {
      return uVar11 - 0xe & 0xffffff00;
    }
    if ((*puVar19 & 1) != 0) {
      *(uint *)((int)this + 0x1640) = *(uint *)(pbVar17 + 8) & 0xfff;
      *(uint *)((int)this + 0x1644) = *(uint *)(pbVar17 + 8) >> 0xc & 0xfff;
    }
    if ((*puVar19 & 2) != 0) {
      iVar14 = *(int *)(pbVar17 + 0x14);
      iVar28 = *(int *)(pbVar17 + 0x10);
      iVar29 = *(int *)(pbVar17 + 0x18);
      iVar12 = *(int *)((int)this + 0x2c);
      iVar13 = iVar12;
      if (iVar12 <= *(int *)(pbVar17 + 0xc)) {
        iVar13 = *(int *)(pbVar17 + 0xc);
      }
      *(float *)((int)this + 0x1648) =
           (float)((double)iVar13 + (double)(&DAT_100611e0)[-(iVar13 >> 0x1f)]);
      iVar12 = *(int *)((int)this + 0x34) + iVar12;
      if (iVar14 <= iVar12) {
        iVar12 = iVar14;
      }
      iVar14 = *(int *)((int)this + 0x30);
      iVar13 = iVar14;
      if (iVar14 <= iVar28) {
        iVar13 = iVar28;
      }
      *(float *)((int)this + 0x164c) =
           (float)((double)iVar12 + (double)(&DAT_100611e0)[-(iVar12 >> 0x1f)]);
      iVar14 = *(int *)((int)this + 0x38) + iVar14;
      if (iVar29 <= iVar14) {
        iVar14 = iVar29;
      }
      *(float *)((int)this + 0x1650) =
           (float)((double)iVar13 + (double)(&DAT_100611e0)[-(iVar13 >> 0x1f)]);
      dVar1 = (double)(&DAT_100611e0)[-(iVar14 >> 0x1f)];
      *(undefined1 *)((int)this + 0x1671) = 1;
      *(float *)((int)this + 0x1654) = (float)((double)iVar14 + dVar1);
    }
  }
  *param_1 = *param_1 + (uint)*(ushort *)(pbVar17 + 2) * (uint)local_20[1] + 4;
  return 1;
}

