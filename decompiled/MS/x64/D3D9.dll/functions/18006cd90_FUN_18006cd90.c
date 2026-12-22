/*
 * FUN_18006cd90 at 18006cd90
 * uint * __fastcall FUN_18006cd90(undefined8 param_1, uint * param_2, longlong * param_3, ushort * param_4, ulonglong param_5, uint param_6)
 * Address ranges: 18006cd90-18006f072
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18006cd90(undefined8 param_1,uint *param_2,longlong *param_3,ushort *param_4,
                    ulonglong param_5,uint param_6)

{
  float fVar1;
  ushort uVar2;
  byte *pbVar3;
  uint3 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_res8;
  uint local_res10;
  undefined4 uStackX_14;
  ushort *local_res18;
  undefined8 local_res20;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  uint uStack_100;
  uint uStack_fc;
  undefined1 local_f8 [12];
  uint uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined1 local_d4;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  ushort *local_98;
  
  uVar2 = *param_4;
  puVar18 = (uint *)(param_4 + 2);
  local_res8._5_3_ = (uint3)((ulonglong)param_1 >> 0x28);
  uVar4 = local_res8._5_3_;
  local_res18 = param_4;
  local_res20 = param_4;
  local_108 = param_3;
  local_b8 = param_1;
  local_b0 = param_2;
  local_a8 = param_3;
  local_98 = param_4;
  uStack_110 = param_2;
  local_118 = param_1;
  if (uVar2 < 0x48) {
    if (uVar2 == 0x47) {
LAB_18006e4d7:
      param_2[0xcd] = 0;
      puVar18 = (uint *)(param_4 + 6);
      goto LAB_18006f008;
    }
    if (uVar2 < 0x13) {
      if (uVar2 == 0x12) {
        uVar15 = *(uint *)(param_4 + 4);
        lVar10 = 0xc;
        uVar7 = 0x10;
        if ((uVar15 & 0xf000000) != 0x6000000) {
          lVar10 = 0x10;
          uVar7 = 0xc;
        }
        uVar7 = *(uint *)((longlong)param_4 + (ulonglong)uVar7);
        uVar6 = *(uint *)((longlong)param_4 + lVar10);
        FUN_18006be10(0xc,(longlong)param_2,*puVar18,param_6);
        uVar17 = uVar15 & 0xf0ffffff;
        if ((uVar15 & 0xf000000) != 0x6000000) {
          uVar17 = uVar15;
        }
        FUN_18006c6d0(param_1,param_2,param_3,(ulonglong)uVar17,uVar7,uVar6);
        uVar15 = param_2[0xcd];
        uVar7 = param_2[0xd1];
        uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
        puVar18 = param_2 + 0xe8;
        local_108 = (longlong *)0xffffffffffffffff;
        uStack_100 = 0xffffffff;
        uStack_fc = 0xffffffff;
        *puVar18 = *puVar18 ^ 0x80000000;
        local_118._4_4_ = CONCAT31(local_118._5_3_,(char)uVar7);
        local_118._0_4_ = uVar6;
        FUN_1800ebf34(param_2,param_3,0,&local_118);
        *puVar18 = *puVar18 ^ 0x80000000;
        if (uVar15 == 0) {
          uVar15 = param_2[0xcc];
        }
        else {
          uVar15 = 0;
        }
        FUN_1800ec424(0xe4,local_118._4_1_);
        uVar15 = uVar15 | 0x32;
LAB_18006d7e6:
        FUN_1800ebf34(param_2,param_3,uVar15,param_2 + 0xd0);
        param_1 = CONCAT44(local_118._4_4_,(uint)local_118);
        puVar18 = (uint *)(local_res18 + 10);
        uStack_110 = uStack_110;
        goto LAB_18006f008;
      }
      if (uVar2 != 1) {
        if ((uVar2 == 2) || (uVar2 == 3)) {
          uVar9 = (ulonglong)(*(uint *)(param_4 + 4) >> 0x18 & 0xf);
          uVar20 = (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf);
          fVar22 = *(float *)(&DAT_180100cd0 + uVar9 * 8);
          if (uVar2 == 2) {
            fVar23 = 1.0;
          }
          else {
            fVar23 = -1.0;
          }
          fVar21 = *(float *)(&DAT_180100cd0 + uVar20 * 8);
          fVar23 = fVar23 * *(float *)(&DAT_180100cd4 + uVar20 * 8) +
                   *(float *)(&DAT_180100cd4 + uVar9 * 8);
          FUN_18006be10(uVar20,(longlong)param_2,*puVar18,param_6);
          local_res8 = (ushort *)((ulonglong)local_res8._5_3_ << 0x28);
          FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res8,0,0,'\0');
          FUN_18006bf1c(param_1,param_2,param_3,1,*(uint *)(param_4 + 6),(ulonglong)uVar4 << 0x28,0,
                        0,'\0');
          param_2[0xe0] = param_2[0xe0] ^ (uint)(uVar2 == 3) << 0x1f;
          local_res10 = param_2[0xcd];
          if (local_res10 != 0 || fVar23 != 0.0) {
            uVar15 = 0;
          }
          else {
            uVar15 = param_2[0xcc];
          }
          uVar11 = 0xe4;
          FUN_1800ec424(0xe4,(byte)param_2[0xd1]);
          puVar18 = param_2;
          if ((fVar22 == 1.0) && (fVar21 == 1.0)) {
            FUN_1800ebf34(param_2,param_3,uVar15,param_2 + 0xd0);
            param_1 = local_118;
          }
          else if (fVar22 == fVar21) {
            if (((byte)param_2[0xd1] < 9) && ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) != 0)) {
              cVar5 = '\x01';
            }
            else {
              cVar5 = '\0';
            }
            FUN_180064bf0(uVar11,(undefined8 *)local_f8,(longlong)param_2,fVar22,cVar5);
            FUN_1800ebf34(param_2,param_3,0,param_2 + 0xd0);
            FUN_1800ebf34(param_2,param_3,uVar15 | 0x38,param_2 + 0xd0);
            param_4 = local_res18;
            param_1 = local_118;
          }
          else {
            lVar10 = 0x380;
            if (fVar21 != 1.0) {
              lVar10 = 0x360;
            }
            if (fVar21 != 1.0) {
              fVar22 = fVar21;
            }
            if (((byte)param_2[0xd1] < 9) && ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) != 0)) {
              cVar5 = '\x01';
            }
            else {
              cVar5 = '\0';
            }
            FUN_180064bf0(lVar10 + (longlong)param_2,(undefined8 *)local_f8,(longlong)param_2,fVar22
                          ,cVar5);
            FUN_1800ebf34(param_2,param_3,uVar15 | 0x32,param_2 + 0xd0);
            param_1 = local_118;
          }
          if (fVar23 != 0.0) {
            if (((byte)param_2[0xd1] < 9) && ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) != 0)) {
              cVar5 = '\x01';
            }
            else {
              cVar5 = '\0';
            }
            local_118 = param_1;
            FUN_180064bf0(puVar18,(undefined8 *)local_f8,(longlong)param_2,fVar23,cVar5);
            if (local_res10 == 0) {
              uVar15 = param_2[0xcc];
            }
            else {
              uVar15 = 0;
            }
LAB_18006d647:
            FUN_1800ebf34(param_2,param_3,uVar15,param_2 + 0xd0);
            param_1 = local_118;
          }
        }
        else {
          if (uVar2 == 4) {
            FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
            if (param_2[0xcd] == 0) {
              uVar15 = param_2[0xcc];
            }
            else {
              uVar15 = 0;
            }
            FUN_18006c6d0(param_1,param_2,param_3,(ulonglong)*(uint *)(param_4 + 4),
                          *(uint *)(param_4 + 6),*(uint *)(param_4 + 8));
            FUN_1800ebf34(param_2,param_3,uVar15 | 0x32,param_2 + 0xd0);
            puVar18 = (uint *)(param_4 + 10);
            uStack_110 = uStack_110;
            param_1 = local_118;
            goto LAB_18006f008;
          }
          if (uVar2 == 5) {
            uVar15 = *(uint *)(param_4 + 4) >> 0x18 & 0xf;
            fVar22 = *(float *)(&DAT_180100cd0 + (ulonglong)uVar15 * 8);
            fVar23 = *(float *)(&DAT_180100cd4 + (ulonglong)uVar15 * 8);
            uVar9 = (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf);
            fVar21 = *(float *)(&DAT_180100cd0 + uVar9 * 8);
            fVar1 = *(float *)(&DAT_180100cd4 + uVar9 * 8);
            FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
            uVar7 = 0;
            uVar15 = uVar7;
            if (param_2[0xcd] == 0) {
              uVar15 = param_2[0xcc];
            }
            if ((fVar22 == 1.0) && (fVar21 == 1.0)) {
              if ((fVar23 != 0.0) || (fVar1 != 0.0)) {
                if ((ABS(fVar23) == 1.0) && (fVar1 == 0.0)) {
                  local_res8 = (ushort *)((ulonglong)local_res8._5_3_ << 0x28);
                  FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res8,0,0,'\0'
                               );
                  FUN_18006bf1c(param_1,param_2,param_3,1,*(uint *)(param_4 + 6),
                                (ulonglong)uVar4 << 0x28,0,0,'\0');
                  puVar18 = param_2 + 0xe8;
                  *(undefined8 *)puVar18 = *(undefined8 *)(param_2 + 0xe0);
                  *(undefined8 *)(param_2 + 0xea) = *(undefined8 *)(param_2 + 0xe2);
                  if (fVar23 < 0.0) {
                    uVar7 = 0x80000000;
                  }
                  *(undefined8 *)(param_2 + 0xec) = *(undefined8 *)(param_2 + 0xe4);
                  *(undefined8 *)(param_2 + 0xee) = *(undefined8 *)(param_2 + 0xe6);
                  *puVar18 = *puVar18 ^ uVar7;
                }
                else {
                  if ((ABS(fVar1) != 1.0) || (fVar23 != 0.0)) goto LAB_18006d201;
                  local_res8 = (ushort *)((ulonglong)local_res8._5_3_ << 0x28);
                  FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res8,0,0,'\0'
                               );
                  FUN_18006bf1c(param_1,param_2,param_3,1,*(uint *)(param_4 + 6),
                                (ulonglong)uVar4 << 0x28,0,0,'\0');
                  puVar18 = param_2 + 0xe8;
                  uVar7 = 0;
                  *(undefined8 *)puVar18 = *(undefined8 *)(param_2 + 0xd8);
                  *(undefined8 *)(param_2 + 0xea) = *(undefined8 *)(param_2 + 0xda);
                  if (fVar1 < 0.0) {
                    uVar7 = 0x80000000;
                  }
                  *(undefined8 *)(param_2 + 0xec) = *(undefined8 *)(param_2 + 0xdc);
                  *(undefined8 *)(param_2 + 0xee) = *(undefined8 *)(param_2 + 0xde);
                  *puVar18 = *puVar18 ^ uVar7;
                }
                uVar15 = uVar15 | 0x32;
                goto LAB_18006d647;
              }
              local_res8 = (ushort *)((ulonglong)local_res8._5_3_ << 0x28);
              FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res8,0,0,'\0');
              FUN_18006bf1c(param_1,param_2,param_3,1,*(uint *)(param_4 + 6),
                            (ulonglong)uVar4 << 0x28,0,0,'\0');
            }
            else {
LAB_18006d201:
              FUN_18006c570(param_1,param_2,param_3,*(uint *)(param_4 + 4),*(uint *)(param_4 + 6));
            }
            uVar15 = uVar15 | 0x38;
          }
          else {
            if ((uVar2 != 8) && (uVar2 != 9)) goto LAB_18006f008;
            FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
            FUN_18006c570(param_1,param_2,param_3,*(uint *)(param_4 + 4),*(uint *)(param_4 + 6));
            if (param_2[0xcd] == 0) {
              uVar15 = param_2[0xcc];
            }
            else {
              uVar15 = 0;
            }
            uVar15 = uVar15 | (uVar2 != 8) + 0x10;
          }
          FUN_1800ebf34(param_2,param_3,uVar15,param_2 + 0xd0);
          param_1 = local_118;
        }
        puVar18 = (uint *)(param_4 + 8);
        goto LAB_18006f008;
      }
      FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
      FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),*(undefined8 *)(param_2 + 0xd0)
                    ,*puVar18 >> 7 & 0x2000,*puVar18 >> 0x18 & 0xf,'\x01');
      param_1 = local_118;
LAB_18006d6b1:
      puVar18 = (uint *)(param_4 + 6);
    }
    else {
      if (uVar2 == 0x40) {
        uVar15 = *puVar18;
        if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x126e) == '\x04') {
          uVar7 = *(uint *)(param_4 + 4);
          uVar6 = uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800;
          uVar9 = (ulonglong)uVar6;
          if (uVar6 < 0x100) {
            FUN_18006bd98(uVar9,(longlong)param_2,uVar7 & 0x7ff);
          }
          if (param_6 == 0) {
            param_6 = FUN_18006bd98(uVar9,(longlong)param_2,uVar15 & 0x7ff);
          }
          if ((uVar7 & 0xf000000) == 0xa000000) {
            FUN_18006f1d8((longlong)&local_118,param_6);
          }
          else {
            FUN_1800ebe00(param_2,param_3,0x36,(ulonglong)param_6);
          }
          goto LAB_18006db2c;
        }
        if (param_6 == 0) {
          param_6 = FUN_18006bdd4(0x7ff,(longlong)param_2,uVar15 & 0x7ff);
          param_1 = local_118;
        }
        local_118 = param_1;
        FUN_1800ebe00(param_2,param_3,0x2036,(ulonglong)param_6);
        param_1 = local_118;
LAB_18006db8d:
        lVar10 = 8;
      }
      else {
        if (uVar2 == 0x41) {
          uVar15 = FUN_1800eaac0((longlong)param_2,4,'\0');
          FUN_1800ebe00(param_2,param_3,1,(ulonglong)uVar15);
          FUN_1800ebe00(param_2,param_3,0x3c,(ulonglong)uVar15);
          FUN_1800ebe00(param_2,param_3,0x3c,(ulonglong)uVar15);
          FUN_1800ebe00(param_2,param_3,0x4000d,0xffffffff);
          puVar18 = (uint *)(local_res18 + 4);
          param_2[0xcd] = 0;
          uStack_110 = uStack_110;
          param_1 = local_118;
          goto LAB_18006f008;
        }
        if (uVar2 != 0x42) {
          if ((uVar2 == 0x43) || (uVar2 == 0x44)) {
            uVar15 = *(uint *)(param_4 + 4);
            uVar17 = *puVar18 & 0x7ff;
            uVar6 = FUN_18006bdd4(param_1,(longlong)param_2,uVar17);
            uVar7 = uVar17 * 3;
            if (((param_5 & 0xffffffffffff) >> ((byte)uVar7 & 0x3f) & 7) == 0) {
              FUN_18006c988((ulonglong)uVar7,param_2,param_3,uVar17,uVar6,uVar6,param_5,0,0);
              param_1 = local_118;
            }
            else {
              uVar7 = FUN_18006bdd4((ulonglong)uVar7,(longlong)param_2,uVar15 & 0x7ff);
              uVar15 = 0;
              if (uVar2 == 0x44) {
                uVar15 = uVar7;
              }
              FUN_18006c988((ulonglong)uVar15,param_2,param_3,uVar17,uVar17 + 5 | 0x410100,uVar6,
                            param_5,uVar7,uVar15);
              param_2[0xcd] = 0;
              param_1 = local_118;
            }
            puVar18 = (uint *)(local_res18 + 6);
            goto LAB_18006f008;
          }
          if ((uVar2 != 0x45) && (uVar2 != 0x46)) goto LAB_18006f008;
LAB_18006de53:
          uVar15 = *puVar18 & 0x7ff;
          local_res10 = uVar15;
          uVar7 = FUN_18006bdd4(param_1,(longlong)param_2,uVar15);
          uVar9 = (ulonglong)(uVar15 * 3);
          if (((param_5 & 0xffffffffffff) >> ((byte)(uVar15 * 3) & 0x3f) & 7) == 0) {
            local_res8._0_5_ = CONCAT14(0xe4,uVar7);
          }
          else {
            uVar16 = 0xe4;
            if (uVar2 == 0x45) {
              uVar16 = 0xe3;
            }
            else if (uVar2 == 0x46) {
              uVar16 = 0xd9;
            }
            uVar8 = FUN_18006bdd4(uVar9,(longlong)param_2,*(uint *)(param_4 + 4) & 0x7ff);
            local_res20._0_5_ = CONCAT14(uVar16,uVar8);
            local_res8 = local_res20;
            uVar15 = local_res10;
          }
          FUN_18006c988(uVar9,param_2,param_3,uVar15,(uint)local_res8,uVar7,param_5,0,0);
          puVar18 = (uint *)(param_4 + 6);
          param_1 = local_118;
          goto LAB_18006effd;
        }
        uVar15 = *puVar18;
        uVar7 = uVar15 & 0x7ff;
        if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x126e) != '\x04') {
          uVar15 = FUN_18006bdd4(param_1,(longlong)param_2,uVar7);
          FUN_18006c988(param_5,param_2,param_3,uVar7,uVar7 + 5 | 0x410100,uVar15,param_5,0,0);
          param_1 = local_118;
          goto LAB_18006db8d;
        }
        uVar6 = *(uint *)(param_4 + 4);
        uVar20 = (param_5 & 0xffffffffffff) >> ((char)uVar7 * '\x03' & 0x3fU);
        uVar19 = (uint)uVar20 & 7;
        uVar17 = uVar6 >> 0x14 & 0x700 | uVar6 & 0x1800;
        uVar9 = (ulonglong)uVar17;
        if (uVar17 < 0x100) {
          uVar17 = FUN_18006bd98(uVar9,(longlong)param_2,uVar6 & 0x7ff);
        }
        else {
          uVar17 = (uVar6 & 0x7ff) + 5 | 0x410100;
        }
        local_res10 = FUN_18006bd98(uVar9,(longlong)param_2,uVar7);
        local_res20 = (ushort *)CONCAT44(local_res20._4_4_,uVar6 >> 0x10);
        local_res18 = (ushort *)
                      CONCAT44(local_res18._4_4_,-(uint)((uVar20 & 7) != 0) & uVar6 & 0xf000000);
        if ((uVar19 - 5 < 2) && ((param_5 >> 0x32 & 1) != 0)) {
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
          uVar9 = (ulonglong)uVar6;
        }
        else {
          uVar9 = 0;
        }
        uVar6 = (uint)uVar9;
        if (((int)local_res18 + 0xf7000000U & 0xfeffffff) == 0) {
          if (uVar17 == local_res10) {
            FUN_1800eaac0((longlong)param_2,4,'\0');
          }
          puVar12 = &local_118;
          FUN_18006f1d8((longlong)puVar12,local_res10);
          FUN_180064c4c(puVar12,param_2,uVar19,uVar7,local_res10,uVar6,param_5,param_3,0);
        }
        else {
          FUN_180064c4c(uVar9,param_2,uVar19,uVar7,local_res10,uVar6,param_5,param_3,uVar17);
        }
        pbVar3 = (byte *)((longlong)param_2 + ((longlong)(int)uVar7 >> 3) + 0xb4);
        *pbVar3 = *pbVar3 | '\x01' << (uVar15 & 7);
        FUN_1800eab60((longlong)param_2,uVar6);
LAB_18006db2c:
        lVar10 = 0xc;
        param_1 = local_118;
      }
      puVar18 = (uint *)((longlong)local_98 + lVar10);
    }
  }
  else {
    if (uVar2 < 0x54) {
      if (uVar2 == 0x53) {
LAB_18006eb8a:
        local_res8._0_4_ = *puVar18 & 0x7ff;
        uVar11 = param_1;
        local_res10 = FUN_18006bdd4(param_1,(longlong)param_2,*puVar18 & 0x7ff);
        FUN_18006beb0(uVar11,(uint *)&local_res18,(longlong)param_2,*(uint *)(param_4 + 4),0xf);
        FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res18,0,0,'\0');
        FUN_18006be10(param_1,(longlong)param_2,*puVar18,0);
        FUN_18006f074((longlong)&local_b8,param_2 + 0xd0,(ulonglong)((uint)local_res8 + 5),-1,-1);
        param_1 = local_118;
        if (uVar2 == 0x53) {
          local_d8 = param_2[0x2b];
          local_d4 = 0xe4;
          local_c8 = 0;
          local_c0 = 0;
          FUN_1800ebf34(param_2,param_3,0x36,0x106);
          puVar18 = param_2;
          FUN_1800ebf34(param_2,param_3,0x36,0x108);
          FUN_18006c988(puVar18,param_2,param_3,(uint)local_res8,param_2[0xd0],local_res10,param_5,0
                        ,0);
          param_1 = local_118;
        }
        goto LAB_18006d6b1;
      }
      if (uVar2 != 0x48) {
        if (uVar2 == 0x49) goto LAB_18006e4d7;
        if (uVar2 == 0x4a) goto LAB_18006e8d6;
        if ((uVar2 != 0x4c) && (uVar2 != 0x4d)) {
          if (uVar2 != 0x50) {
            if (uVar2 != 0x52) goto LAB_18006f008;
            goto LAB_18006de53;
          }
          FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
          FUN_18006c6d0(param_1,param_2,param_3,(ulonglong)*(uint *)(param_4 + 4),
                        *(uint *)(param_4 + 6),*(uint *)(param_4 + 8));
          uVar15 = param_2[0xcd];
          uVar7 = param_2[0xd1];
          puVar18 = param_2;
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
          local_118._4_4_ = CONCAT31(local_118._5_3_,(char)uVar7);
          local_108 = (longlong *)0xffffffffffffffff;
          uStack_100 = 0xffffffff;
          uStack_fc = 0xffffffff;
          if (((byte)param_2[0xd1] < 9) && ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) != 0)) {
            cVar5 = '\x01';
          }
          else {
            cVar5 = '\0';
          }
          local_118._0_4_ = uVar6;
          FUN_180064bf0(puVar18,(undefined8 *)local_f8,(longlong)param_2,0x3f000000,cVar5);
          FUN_1800ebf34(param_2,param_3,0x31,&local_118);
          if (uVar15 == 0) {
            uVar15 = param_2[0xcc];
          }
          else {
            uVar15 = 0;
          }
          FUN_1800ec424(0xe4,local_118._4_1_);
          goto LAB_18006e7ae;
        }
        uVar15 = *puVar18 & 0x7ff;
        local_118._0_4_ = 0;
        local_118._4_4_ = (uint)local_res8._5_3_ << 8;
        puVar13 = (uint *)(ulonglong)(uVar15 * 3);
        local_108 = (longlong *)0xffffffffffffffff;
        uStack_100 = 0xffffffff;
        uStack_fc = 0xffffffff;
        local_res10 = uVar15;
        if (((param_5 & 0xffffffffffff) >> ((byte)(uVar15 * 3) & 0x3f) & 7) != 0) {
          FUN_18006beb0(puVar13,(uint *)&local_res18,(longlong)param_2,*(uint *)(param_4 + 4),0xf);
          uVar11 = param_1;
          FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res18,0,0,'\0');
          FUN_18006be10(uVar11,(longlong)param_2,*puVar18,0);
          uVar15 = local_res10;
          FUN_18006f074((longlong)&local_b8,param_2 + 0xd0,(ulonglong)(local_res10 + 3),
                        local_res10 + 4,local_res10 + 5);
          puVar18 = param_2;
          local_118._0_4_ = FUN_1800eaac0((longlong)param_2,4,'\x01');
          local_118._4_4_ = CONCAT31(local_118._5_3_,0xe4);
          uStack_fc = 0xffffffff;
          uStack_100 = 0xffffffff;
          local_108 = (longlong *)0xffffffffffffffff;
          if (uVar2 == 0x4c) {
            FUN_18006beb0(puVar18,&local_res10,(longlong)param_2,*(uint *)(param_4 + 6),0xf);
            FUN_18006bf1c(param_1,param_2,param_3,1,*(uint *)(param_4 + 6),
                          CONCAT44(uStackX_14,local_res10),0,0,'\0');
          }
          else {
            FUN_1800ebe00(param_2,param_3,0x36,(ulonglong)(uint)local_118);
            FUN_1800ebe00(param_2,param_3,0x36,(ulonglong)(uint)local_118);
            FUN_1800ebe00(param_2,param_3,0x36,(ulonglong)(uint)local_118);
            *(ulonglong *)(param_2 + 0xe0) = CONCAT44(local_118._4_4_,(uint)local_118);
            *(uint **)(param_2 + 0xe2) = uStack_110;
            *(longlong **)(param_2 + 0xe4) = local_108;
            *(ulonglong *)(param_2 + 0xe6) = CONCAT44(uStack_fc,uStack_100);
          }
          FUN_1800ebf34(param_2,param_3,0x10,0x108);
          FUN_1800ebf34(param_2,param_3,0x10,0x108);
          FUN_1800ebf34(param_2,param_3,0,0x108);
          FUN_1800ebf34(param_2,param_3,0xe,0x108);
          param_2[0xe0] = param_2[0xe0] ^ 0x80000000;
          FUN_1800ebf34(param_2,param_3,0x32,0x107);
          FUN_1800ebf34(param_2,param_3,0x36,0x108);
          puVar13 = param_2;
          FUN_1800eab60((longlong)param_2,(uint)local_118);
        }
        uVar7 = FUN_18006bdd4(puVar13,(longlong)param_2,uVar15);
        FUN_18006c988(CONCAT44(local_118._4_4_,(uint)local_118),param_2,param_3,uVar15,
                      (uint)local_118,uVar7,param_5,0,0);
        param_1 = CONCAT44(local_118._4_4_,(uint)local_118);
        lVar10 = 0xc;
        if (uVar2 == 0x4c) {
          lVar10 = 0x10;
        }
        puVar18 = (uint *)(lVar10 + (longlong)local_res20);
        goto LAB_18006effd;
      }
LAB_18006ed1c:
      uVar15 = *puVar18 & 0x7ff;
      local_res8._0_4_ = *puVar18 & 0x7ff;
      local_res10 = FUN_18006bdd4(param_1,(longlong)param_2,uVar15);
      uVar15 = uVar15 * 3;
      uVar9 = (ulonglong)uVar15;
      if ((((param_5 & 0xffffffffffff) >> ((byte)uVar15 & 0x3f) & 7) == 0) && (uVar2 == 0x48))
      goto LAB_18006e91c;
      FUN_18006beb0(uVar9,(uint *)&local_res20,(longlong)param_2,*(uint *)(param_4 + 4),0xf);
      FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res20,0,0,'\0');
      if (uVar2 == 0x48) {
        uVar15 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_108 = (longlong *)0xffffffffffffffff;
        uStack_100 = 0xffffffff;
        uStack_fc = 0xffffffff;
        local_118._4_4_ = CONCAT31(local_118._5_3_,0xe4);
        local_118._0_4_ = uVar15;
        FUN_18006f074((longlong)&local_b8,&local_118,(ulonglong)((uint)local_res8 + 4),
                      (uint)local_res8 + 5,-1);
        FUN_1800ebf34(param_2,param_3,0x36,0x10c);
        uVar9 = (ulonglong)local_res10;
        uVar15 = (uint)local_118;
        goto LAB_18006ee8b;
      }
      FUN_18006be10(param_1,(longlong)param_2,*puVar18,0);
      FUN_18006f074((longlong)&local_b8,param_2 + 0xd0,(ulonglong)((uint)local_res8 + 4),
                    (uint)local_res8 + 5,-1);
      param_2[0xd8] = param_2[0xd0];
      local_d8 = param_2[0x2a];
      *(undefined1 *)(param_2 + 0xd9) = 2;
      param_2[0xdc] = 0xffffffff;
      param_2[0xdf] = 0xffffffff;
      param_2[0xde] = 0xffffffff;
      param_2[0xdd] = 0xffffffff;
      local_f8._0_4_ = 0x20010c00;
      local_f8[4] = 0;
      local_e8 = 0xffffffff;
      local_e4 = 0xffffffff;
      local_e0 = 0xffffffff;
      local_dc = 0xffffffff;
      local_d4 = 0xe4;
      local_c8 = 0xffffffff7fffffff;
      local_c0 = 0xffffffffffffffff;
      local_118._4_4_ = CONCAT31(local_118._5_3_,0xe4);
      local_108 = (longlong *)0xffffffff3f800000;
      uStack_100 = 0xffffffff;
      uStack_fc = 0xffffffff;
      local_118._0_4_ = local_d8;
      FUN_1800ebf34(param_2,param_3,0xe,0x101);
      FUN_1800ebf34(param_2,param_3,1,0x102);
      FUN_1800ebf34(param_2,param_3,0x37,local_f8);
      param_1 = CONCAT44(local_118._4_4_,(uint)local_118);
    }
    else {
      if (uVar2 == 0x54) goto LAB_18006ed1c;
      if (uVar2 == 0x55) goto LAB_18006eb8a;
      if (uVar2 != 0x56) {
        if (uVar2 != 0x57) {
          if (uVar2 != 0x58) {
            if (uVar2 == 0x59) {
              FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
              FUN_18006c570(param_1,param_2,param_3,*(uint *)(param_4 + 4),*(uint *)(param_4 + 6));
              uVar15 = param_2[0xcd];
              uVar7 = param_2[0xd0];
              uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
              local_d8 = param_2[0x1c];
              iVar14 = (uVar7 & 0xff) * 0x40;
              local_118._4_4_ = CONCAT31(local_118._5_3_,0x54);
              local_108 = (longlong *)0xffffffffffffffff;
              uStack_100 = 0xffffffff;
              uStack_fc = 0xffffffff;
              local_b8._0_5_ = CONCAT14(0x54,local_d8);
              local_a8 = (longlong *)CONCAT44(0xffffffff,iVar14 + 0xc0);
              local_a0 = 0xffffffff;
              local_9c = 0xffffffff;
              local_d4 = 0x54;
              local_c8 = CONCAT44(0xffffffff,iVar14 + 200);
              local_c0 = 0xffffffffffffffff;
              local_118._0_4_ = uVar6;
              FUN_1800ebf34(param_2,param_3,0xf,0x101);
              FUN_1800ebf34(param_2,param_3,0xf,0x102);
              if (uVar15 == 0) {
                uVar15 = param_2[0xcc];
              }
              else {
                uVar15 = 0;
              }
              FUN_1800ebf34(param_2,param_3,uVar15,param_2 + 0xd0);
              param_1 = CONCAT44(local_118._4_4_,(uint)local_118);
              puVar18 = (uint *)(local_res18 + 8);
              uStack_110 = uStack_110;
            }
            goto LAB_18006f008;
          }
          FUN_18006be10(param_1,(longlong)param_2,*puVar18,param_6);
          FUN_18006c6d0(param_1,param_2,param_3,(ulonglong)*(uint *)(param_4 + 4),
                        *(uint *)(param_4 + 6),*(uint *)(param_4 + 8));
          uVar15 = param_2[0xcd];
          uVar7 = param_2[0xd1];
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
          local_b8._0_5_ = CONCAT14((char)uVar7,uVar6);
          local_a8 = (longlong *)0xffffffffffffffff;
          local_a0 = 0xffffffff;
          local_9c = 0xffffffff;
          uStack_100 = 0x80000000;
          if (((byte)param_2[0xd1] < 9) && ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) != 0)) {
            local_118._0_4_ = param_2[0x2a];
            uStack_100 = 0xffffffff;
          }
          else {
            local_118._0_4_ = param_2[0x2b];
          }
          local_118._5_3_ = (undefined3)local_f8._5_7_;
          uStack_110._0_4_ = SUB74(local_f8._5_7_,3);
          uStack_110._4_4_ = uStack_ec;
          local_118._4_4_ = CONCAT31(local_118._5_3_,0xe4);
          local_108 = (longlong *)CONCAT44(uStack_100,0x80000000);
          uStack_fc = uStack_100;
          FUN_1800ebf34(param_2,param_3,1,&local_b8);
          if (uVar15 == 0) {
            uVar15 = param_2[0xcc];
          }
          else {
            uVar15 = 0;
          }
          FUN_1800ec424(0xe4,local_b8._4_1_);
LAB_18006e7ae:
          uVar15 = uVar15 | 0x37;
          goto LAB_18006d7e6;
        }
        uVar15 = FUN_18006bd98(param_1,(longlong)param_2,*puVar18 & 0x7ff);
        FUN_1800ebe00(param_2,param_3,0xe,(ulonglong)uVar15);
        FUN_1800ebe00(param_2,param_3,1,(ulonglong)uVar15);
        FUN_1800ebe00(param_2,param_3,0x37,0x20010c00);
        puVar18 = (uint *)(local_res18 + 4);
        param_1 = local_118;
        goto LAB_18006effd;
      }
LAB_18006e8d6:
      uVar15 = *puVar18 & 0x7ff;
      local_res8._0_4_ = *puVar18 & 0x7ff;
      local_res10 = FUN_18006bdd4(param_1,(longlong)param_2,uVar15);
      uVar15 = uVar15 * 3;
      uVar9 = (ulonglong)uVar15;
      if ((((param_5 & 0xffffffffffff) >> ((byte)uVar15 & 0x3f) & 7) != 0) || (uVar2 != 0x4a)) {
        FUN_18006beb0(uVar9,(uint *)&local_res20,(longlong)param_2,*(uint *)(param_4 + 4),0xf);
        FUN_18006bf1c(param_1,param_2,param_3,0,*(uint *)(param_4 + 4),local_res20,0,0,'\0');
        if (uVar2 == 0x4a) {
          uVar15 = FUN_1800eaac0((longlong)param_2,4,'\x01');
          uVar16 = 0xe4;
          uVar7 = 0xffffffff;
          uVar6 = 0xffffffff;
          uStack_100 = 0xffffffff;
          uStack_fc = 0xffffffff;
        }
        else {
          FUN_18006be10(param_1,(longlong)param_2,*puVar18,0);
          uVar15 = param_2[0xd0];
          uVar16 = (undefined1)param_2[0xd1];
          uStack_ec = param_2[0xd3];
          uVar7 = param_2[0xd4];
          uVar6 = param_2[0xd5];
          uStack_100 = param_2[0xd6];
          uStack_fc = param_2[0xd7];
          local_f8._5_7_ = (undefined7)*(undefined8 *)((longlong)param_2 + 0x345);
        }
        local_118._5_3_ = (undefined3)local_f8._5_7_;
        uStack_110._0_4_ = SUB74(local_f8._5_7_,3);
        local_118._4_4_ = CONCAT31(local_118._5_3_,uVar16);
        local_108 = (longlong *)CONCAT44(uVar6,uVar7);
        local_118._0_4_ = uVar15;
        uStack_110._4_4_ = uStack_ec;
        FUN_18006f074((longlong)&local_b8,&local_118,(ulonglong)((uint)local_res8 + 3),
                      (uint)local_res8 + 4,(uint)local_res8 + 5);
        if (uVar2 == 0x4a) {
          puVar18 = param_2;
          FUN_1800ebf34(param_2,param_3,0x36,0x108);
          FUN_18006c988(puVar18,param_2,param_3,(uint)local_res8,(uint)local_118,local_res10,param_5
                        ,0,0);
        }
        else {
          local_d8 = param_2[0x2a];
          local_d4 = 0xe4;
          local_c8 = 0xffffffff3f800000;
          local_c0 = 0xffffffffffffffff;
          FUN_1800ebf34(param_2,param_3,0x36,0x108);
        }
        FUN_1800eab60((longlong)param_2,(uint)local_118);
        param_1 = CONCAT44(local_118._4_4_,(uint)local_118);
        goto LAB_18006eff2;
      }
LAB_18006e91c:
      uStackX_14 = CONCAT31(uStackX_14._1_3_,0xe4);
      uVar15 = local_res10;
LAB_18006ee8b:
      FUN_18006c988(uVar9,param_2,param_3,(uint)local_res8,uVar15,local_res10,param_5,0,0);
      param_1 = local_118;
    }
LAB_18006eff2:
    puVar18 = (uint *)(local_res18 + 6);
  }
LAB_18006effd:
  param_2[0xcd] = 0;
LAB_18006f008:
  uVar9 = 0;
  uVar15 = param_2[0xf0];
  while ((uVar15 != 0 && ((uint)uVar9 < 4))) {
    local_118 = param_1;
    FUN_1800eab60((longlong)param_2,param_2[uVar9 + 0xf0]);
    param_2[uVar9 + 0xf0] = 0;
    uVar9 = (ulonglong)((int)uVar9 + 1);
    uVar15 = param_2[uVar9 + 0xf0];
    param_1 = local_118;
  }
  return puVar18;
}

