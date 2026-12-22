/*
 * FUN_1800e3a14 at 1800e3a14
 * undefined1 __fastcall FUN_1800e3a14(longlong param_1, longlong * param_2, uint param_3, uint param_4, longlong * param_5, int * param_6, uint * param_7, uint param_8)
 * Address ranges: 1800e3a14-1800e4154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1800e3a14(longlong param_1,longlong *param_2,uint param_3,uint param_4,longlong *param_5,
             int *param_6,uint *param_7,uint param_8)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [15];
  undefined1 auVar5 [14];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [14];
  undefined1 auVar12 [15];
  undefined1 auVar13 [13];
  undefined1 auVar14 [15];
  undefined1 auVar15 [16];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [15];
  unkuint9 Var30;
  undefined1 auVar31 [11];
  undefined1 auVar32 [15];
  undefined1 auVar33 [13];
  undefined1 auVar34 [14];
  undefined1 auVar35 [15];
  uint6 uVar36;
  bool bVar37;
  longlong lVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  uint uVar45;
  uint *puVar46;
  uint uVar47;
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  char cVar50;
  uint uVar51;
  uint *puVar52;
  undefined1 uVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  uint *puVar57;
  uint uVar58;
  uint uVar59;
  undefined1 auVar60 [16];
  uint uVar61;
  uint uStack0000000000000048;
  undefined8 in_stack_fffffffffffffec8;
  uint *local_108;
  ulonglong local_100;
  longlong local_f8;
  ulonglong local_f0;
  uint local_e4;
  ulonglong local_d8;
  undefined4 local_d0;
  ulonglong local_c8;
  int local_c0;
  undefined8 local_bc;
  int local_b4;
  uint local_b0;
  undefined4 local_ac;
  longlong *local_98;
  undefined4 local_90;
  ulonglong local_88;
  undefined1 local_80 [16];
  undefined8 local_70;
  
  uVar45 = (uint)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  uVar53 = 0;
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    lVar38 = (**(code **)(*param_2 + 0x50))(param_2);
    iVar3 = *(int *)(lVar38 + 0x20);
    uVar39 = FUN_1800e015c(iVar3);
    uVar40 = FUN_1800e02dc(iVar3);
    uStack0000000000000048 = (uint)uVar40;
    uVar41 = FUN_1800e0378(iVar3);
    iVar54 = param_6[4];
    iVar56 = param_6[1];
    *(int *)(param_1 + 0x684) = *(int *)(param_1 + 0x684) + 1;
    uVar44 = (ulonglong)(uint)(iVar54 - iVar56) / (uVar41 & 0xffffffff);
    uVar47 = (uint)uVar44;
    local_e4 = uVar47;
    FUN_1800e1100(param_1,(ulonglong)param_2,(ulonglong)param_3,0,0x800);
    local_98 = param_2;
    if ((iVar3 == 0x2c) || (iVar3 == 0x2d)) {
      iVar3 = param_6[5];
      iVar54 = param_6[2];
      uVar55 = (param_6[3] - *param_6) * 4 + 0xffU & 0xffffff00;
      uStack0000000000000048 = (param_6[3] - *param_6) + 0xffU & 0xffffff00;
      iVar56 = (iVar3 - iVar54) * (uStack0000000000000048 + uVar55) * uVar47;
      bVar37 = FUN_1800e7964(param_5,iVar56 + 0x200,(longlong *)&local_108);
      local_d8 = local_100;
      if (!bVar37) {
        return 0;
      }
      FUN_1800e1100(param_1,local_100,0,1,0x400);
      FUN_1800e1100(param_1,(ulonglong)param_2,(ulonglong)param_4,0,0x800);
      FUN_1800e08a4(param_1);
      lVar38 = local_f8;
      local_88 = (ulonglong)param_3;
      local_70 = 0;
      local_c8 = (local_f8 - local_f0) + 0x1ff & 0xfffffffffffffe00;
      local_b4 = param_6[5] - param_6[2];
      local_80 = ZEXT816(0);
      local_bc = CONCAT44((int)((ulonglong)*(undefined8 *)(param_6 + 3) >> 0x20) -
                          (int)((ulonglong)*(undefined8 *)param_6 >> 0x20),
                          (int)*(undefined8 *)(param_6 + 3) - (int)*(undefined8 *)param_6);
      local_90 = 0;
      local_d0 = 1;
      local_ac = 0;
      local_c0 = 0x2a;
      uVar42 = (ulonglong)uVar45 << 0x20;
      local_b0 = uVar55;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,uVar42,&local_98,param_6);
      local_88 = CONCAT44(local_88._4_4_,param_4);
      local_c0 = 0x3e;
      uVar41 = (ulonglong)((iVar3 - iVar54) * uVar55 * uVar47);
      local_c8 = lVar38 + 0x1ff + (uVar41 - local_f0) & 0xfffffffffffffe00;
      local_b0 = uStack0000000000000048;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,uVar42 & 0xffffffff00000000,&local_98
                 ,param_6);
      uVar42 = FUN_1800e147c(param_1);
      piVar2 = (int *)(param_1 + 0x684);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        uVar39 = FUN_1800e0ec4(param_1 + 8,'\0');
        cVar50 = (char)uVar39;
      }
      else {
        cVar50 = '\0';
      }
      FUN_1800e7bb0((longlong)param_5,iVar56 + 0x200,local_f8,local_f0,
                    *(longlong **)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(ulonglong *)(param_1 + 0xb78));
      if ((cVar50 == '\0') || (uVar42 == 0)) {
        FUN_1800e8db0(*(longlong **)(param_1 + 0xb18),local_100,0);
      }
      else {
        do {
          uVar43 = FUN_1800e13e4(param_1);
        } while (uVar43 < uVar42);
      }
      uVar45 = param_6[2];
      iVar3 = param_6[3];
      iVar54 = *param_6;
      pauVar48 = (undefined1 (*) [16])((longlong)local_108 + uVar41 + 0x1ff & 0xfffffffffffffe00);
      if (uVar45 < (uint)param_6[5]) {
        do {
          if ((int)uVar44 != 0) {
            uVar58 = (uint)(iVar3 - iVar54) >> 4;
            uVar59 = iVar3 - iVar54 & 0xf;
            uVar47 = uVar58;
            puVar57 = param_7;
            puVar52 = param_7;
            pauVar49 = pauVar48;
            puVar46 = local_108;
            do {
              for (; uVar47 != 0; uVar47 = uVar47 - 1) {
                auVar60 = *pauVar48;
                pauVar48 = pauVar48 + 1;
                puVar1 = local_108 + 4;
                uVar18 = local_108[5];
                uVar19 = local_108[6];
                uVar20 = local_108[7];
                auVar4[0xd] = 0;
                auVar4._0_13_ = auVar60._0_13_;
                auVar4[0xe] = auVar60[7];
                auVar6[0xc] = auVar60[6];
                auVar6._0_12_ = auVar60._0_12_;
                auVar6._13_2_ = auVar4._13_2_;
                auVar7[0xb] = 0;
                auVar7._0_11_ = auVar60._0_11_;
                auVar7._12_3_ = auVar6._12_3_;
                uVar51 = auVar7._11_4_;
                auVar8[10] = auVar60[5];
                auVar8._0_10_ = auVar60._0_10_;
                auVar8._11_4_ = uVar51;
                auVar12[9] = 0;
                auVar12._0_9_ = auVar60._0_9_;
                auVar12._10_5_ = auVar8._10_5_;
                auVar14[8] = auVar60[4];
                auVar14._0_8_ = auVar60._0_8_;
                auVar14._9_6_ = auVar12._9_6_;
                auVar29._7_8_ = 0;
                auVar29._0_7_ = auVar14._8_7_;
                Var30 = CONCAT81(SUB158(auVar29 << 0x40,7),auVar60[3]);
                auVar35._9_6_ = 0;
                auVar35._0_9_ = Var30;
                auVar31._1_10_ = SUB1510(auVar35 << 0x30,5);
                auVar31[0] = auVar60[2];
                auVar32._11_4_ = 0;
                auVar32._0_11_ = auVar31;
                auVar16[2] = auVar60[1];
                auVar16._0_2_ = auVar60._0_2_;
                auVar16._3_12_ = SUB1512(auVar32 << 0x20,3);
                auVar17._2_13_ = auVar16._2_13_;
                auVar17._0_2_ = auVar60._0_2_ & 0xff;
                uVar61 = CONCAT13(0,CONCAT12(auVar60[9],(ushort)auVar60[8]));
                auVar9[0xc] = auVar60[0xb];
                auVar9._0_12_ = ZEXT112(auVar60[0xc]) << 0x40;
                auVar10._10_3_ = auVar9._10_3_;
                auVar10._0_10_ = (unkuint10)auVar60[10] << 0x40;
                auVar33._5_8_ = 0;
                auVar33._0_5_ = auVar10._8_5_;
                auVar13[4] = auVar60[9];
                auVar13._0_4_ = uVar61;
                auVar13[5] = 0;
                auVar13._6_7_ = SUB137(auVar33 << 0x40,6);
                auVar5._10_2_ = 0;
                auVar5._0_10_ = auVar17._0_10_;
                auVar5._12_2_ = (short)Var30;
                uVar36 = CONCAT42(auVar5._10_4_,auVar31._0_2_);
                auVar34._6_8_ = 0;
                auVar34._0_6_ = uVar36;
                auVar11._4_2_ = auVar16._2_2_;
                auVar11._0_4_ = auVar17._0_4_;
                auVar11._6_8_ = SUB148(auVar34 << 0x40,6);
                uVar21 = local_108[8];
                uVar22 = local_108[9];
                uVar23 = local_108[10];
                uVar24 = local_108[0xb];
                auVar15._1_4_ = (uint)auVar60[0xd] << 0x18;
                auVar15[0] = auVar60[0xc];
                auVar15._5_4_ = (uint)auVar60[0xe] << 0x18;
                auVar15._9_4_ = (uint)auVar60[0xf] << 0x18;
                auVar15._13_3_ = 0;
                auVar60._0_8_ = *(ulonglong *)(local_108 + 0xc) & 0xffffff00ffffff;
                auVar60._8_4_ = local_108[0xe] & 0xffffff;
                auVar60._12_4_ = local_108[0xf] & 0xffffff;
                uVar25 = *local_108;
                uVar26 = local_108[1];
                uVar27 = local_108[2];
                uVar28 = local_108[3];
                local_108 = local_108 + 0x10;
                puVar57[4] = (uint)auVar14._8_2_ << 0x18 | *puVar1 & 0xffffff;
                puVar57[5] = (uint)auVar8._10_2_ << 0x18 | uVar18 & 0xffffff;
                puVar57[6] = (uVar51 >> 8) << 0x18 | uVar19 & 0xffffff;
                puVar57[7] = uVar51 & 0xff000000 | uVar20 & 0xffffff;
                *puVar57 = auVar17._0_4_ << 0x18 | uVar25 & 0xffffff;
                puVar57[1] = auVar11._4_4_ << 0x18 | uVar26 & 0xffffff;
                puVar57[2] = (int)uVar36 << 0x18 | uVar27 & 0xffffff;
                puVar57[3] = (auVar5._10_4_ >> 0x10) << 0x18 | uVar28 & 0xffffff;
                puVar57[8] = uVar61 << 0x18 | uVar21 & 0xffffff;
                puVar57[9] = auVar13._4_4_ << 0x18 | uVar22 & 0xffffff;
                puVar57[10] = auVar10._8_4_ << 0x18 | uVar23 & 0xffffff;
                puVar57[0xb] = (uint)(uint3)(auVar9._10_3_ >> 0x10) << 0x18 | uVar24 & 0xffffff;
                *(undefined1 (*) [16])(puVar57 + 0xc) = auVar15 << 0x18 | auVar60;
                puVar57 = puVar57 + 0x10;
              }
              uVar41 = 0;
              if (uVar59 != 0) {
                do {
                  puVar57[uVar41] =
                       (uint)(byte)(*pauVar48)[uVar41] << 0x18 | local_108[uVar41] & 0xffffff;
                  uVar47 = (int)uVar41 + 1;
                  uVar41 = (ulonglong)uVar47;
                } while (uVar47 < uVar59);
              }
              local_108 = (uint *)((longlong)puVar46 + (ulonglong)uVar55);
              puVar57 = (uint *)((longlong)puVar52 + (ulonglong)param_8);
              pauVar48 = (undefined1 (*) [16])(*pauVar49 + uStack0000000000000048);
              uVar51 = (int)uVar44 - 1;
              uVar44 = (ulonglong)uVar51;
              uVar47 = uVar58;
              puVar52 = puVar57;
              pauVar49 = pauVar48;
              puVar46 = local_108;
            } while (uVar51 != 0);
            uVar44 = (ulonglong)local_e4;
          }
          uVar45 = uVar45 + 1;
        } while (uVar45 < (uint)param_6[5]);
      }
    }
    else {
      uVar42 = FUN_1800e032c(iVar3);
      iVar54 = (int)uVar39;
      if (uStack0000000000000048 != 0) {
        iVar54 = uStack0000000000000048;
      }
      uStack0000000000000048 =
           (uint)((ulonglong)(uint)(iVar54 * (param_6[3] - *param_6)) / (uVar42 & 0xffffffff));
      uVar58 = uStack0000000000000048 + 0xff & 0xffffff00;
      uVar55 = (param_6[5] - param_6[2]) * uVar58 * uVar47;
      bVar37 = FUN_1800e7964(param_5,uVar55,(longlong *)&local_108);
      local_d8 = local_100;
      if (!bVar37) {
        return 0;
      }
      FUN_1800e1100(param_1,local_100,0,1,0x400);
      FUN_1800e08a4(param_1);
      local_bc = CONCAT44((int)((ulonglong)*(undefined8 *)(param_6 + 3) >> 0x20) -
                          (int)((ulonglong)*(undefined8 *)param_6 >> 0x20),
                          (int)*(undefined8 *)(param_6 + 3) - (int)*(undefined8 *)param_6);
      local_80 = ZEXT416(0);
      local_c8 = local_f8 - local_f0;
      local_b4 = param_6[5] - param_6[2];
      local_88 = (ulonglong)param_3;
      cVar50 = '\0';
      local_70 = 0;
      local_d0 = 1;
      local_ac = 0;
      local_90 = 0;
      local_c0 = iVar3;
      local_b0 = uVar58;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,(ulonglong)uVar45 << 0x20,&local_98,
                 param_6);
      uVar42 = FUN_1800e147c(param_1);
      piVar2 = (int *)(param_1 + 0x684);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        uVar39 = FUN_1800e0ec4(param_1 + 8,'\0');
        cVar50 = (char)uVar39;
      }
      FUN_1800e7bb0((longlong)param_5,uVar55,local_f8,local_f0,
                    *(longlong **)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(ulonglong *)(param_1 + 0xb78));
      if ((cVar50 == '\0') || (uVar42 == 0)) {
        FUN_1800e8db0(*(longlong **)(param_1 + 0xb18),local_100,0);
      }
      else {
        do {
          uVar43 = FUN_1800e13e4(param_1);
        } while (uVar43 < uVar42);
      }
      uVar45 = uStack0000000000000048;
      if ((param_8 == uVar58) && (uStack0000000000000048 == param_8)) {
        uVar55 = param_6[2];
        if (uVar55 < (uint)param_6[5]) {
          puVar57 = local_108;
          do {
            FUN_1800fa6b0((undefined8 *)param_7,(undefined8 *)puVar57,
                          (ulonglong)((param_6[4] - param_6[1]) * uVar45) / (uVar41 & 0xffffffff));
            puVar57 = (uint *)((longlong)puVar57 + (ulonglong)(uVar47 * uVar58));
            uVar55 = uVar55 + 1;
          } while (uVar55 < (uint)param_6[5]);
        }
      }
      else {
        uVar45 = param_6[2];
        puVar57 = local_108;
        uVar55 = uStack0000000000000048;
        if (uVar45 < (uint)param_6[5]) {
          do {
            uVar59 = uVar55;
            if (uVar47 != 0) {
              uVar41 = uVar44;
              do {
                FUN_1800fa6b0((undefined8 *)param_7,(undefined8 *)puVar57,(ulonglong)uVar55);
                puVar57 = (uint *)((longlong)puVar57 + (ulonglong)uVar58);
                uVar51 = (int)uVar41 - 1;
                uVar41 = (ulonglong)uVar51;
                uVar59 = uStack0000000000000048;
              } while (uVar51 != 0);
            }
            uVar45 = uVar45 + 1;
            uVar55 = uVar59;
          } while (uVar45 < (uint)param_6[5]);
        }
      }
    }
    uVar53 = 1;
  }
  return uVar53;
}

