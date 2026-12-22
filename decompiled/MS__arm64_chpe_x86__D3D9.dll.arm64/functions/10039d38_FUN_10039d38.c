/*
 * FUN_10039d38 at 10039d38
 * undefined FUN_10039d38(void)
 * Address ranges: 10039d38-1003a0b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039d38(uint *param_1,int param_2)

{
  uint uVar1;
  undefined1 auVar2 [13];
  undefined1 auVar3 [13];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ushort uVar27;
  undefined4 uVar28;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar29 [16];
  
  if (1 < param_2 - 2U) {
    if (param_2 == 4) {
      uVar1 = *param_1;
      uVar20 = (undefined1)(uVar1 >> 8);
      uVar21 = (undefined1)(uVar1 >> 0x10);
      uVar22 = (undefined1)(uVar1 >> 0x18);
      auVar7[5] = 0;
      auVar7._0_5_ = CONCAT14(uVar20,uVar1) & 0xff000000ff;
      auVar7[6] = uVar22;
      auVar7[7] = 0;
      auVar7[8] = uVar21;
      auVar7._9_3_ = 0;
      auVar7[0xc] = uVar22;
      auVar12._4_9_ = auVar7._4_9_;
      auVar12._0_4_ = uVar1 & 0xff;
      auVar13._6_2_ = 0;
      auVar13._0_6_ = auVar12._0_6_;
      auVar13._8_5_ = auVar7._8_5_;
      auVar26._0_10_ = auVar13._0_10_;
      auVar26._10_2_ = 0;
      auVar26[0xc] = uVar22;
      auVar26._13_3_ = 0;
      NEON_scvtf(auVar26,4);
      uVar27 = (ushort)uVar1;
      uVar28 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),uVar27 & 0xff);
      auVar2[8] = uVar21;
      auVar2._0_8_ = (longlong)
                     CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),(uint6)CONCAT14(uVar20,uVar28));
      auVar2._9_3_ = 0;
      auVar2[0xc] = uVar22;
      auVar14._4_9_ = auVar2._4_9_;
      auVar14._0_4_ = uVar28;
      auVar15._6_2_ = 0;
      auVar15._0_6_ = auVar14._0_6_;
      auVar15._8_5_ = auVar2._8_5_;
      auVar29._0_10_ = auVar15._0_10_;
      auVar29._10_2_ = 0;
      auVar29[0xc] = uVar22;
      auVar29._13_3_ = 0;
      NEON_scvtf(auVar29,4);
      uVar28 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),uVar27 & 0xff);
      auVar3[8] = uVar21;
      auVar3._0_8_ = (longlong)
                     CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),(uint6)CONCAT14(uVar20,uVar28));
      auVar3._9_3_ = 0;
      auVar3[0xc] = uVar22;
      auVar16._4_9_ = auVar3._4_9_;
      auVar16._0_4_ = uVar28;
      auVar17._6_2_ = 0;
      auVar17._0_6_ = auVar16._0_6_;
      auVar17._8_5_ = auVar3._8_5_;
      auVar30._0_10_ = auVar17._0_10_;
      auVar30._10_2_ = 0;
      auVar30[0xc] = uVar22;
      auVar30._13_3_ = 0;
      NEON_scvtf(auVar30,4);
      uVar28 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),uVar27 & 0xff);
      auVar4[8] = uVar21;
      auVar4._0_8_ = (longlong)
                     CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),(uint6)CONCAT14(uVar20,uVar28));
      auVar4._9_3_ = 0;
      auVar4[0xc] = uVar22;
      auVar18._4_9_ = auVar4._4_9_;
      auVar18._0_4_ = uVar28;
      auVar19._6_2_ = 0;
      auVar19._0_6_ = auVar18._0_6_;
      auVar19._8_5_ = auVar4._8_5_;
      auVar31._0_10_ = auVar19._0_10_;
      auVar31._10_2_ = 0;
      auVar31[0xc] = uVar22;
      auVar31._13_3_ = 0;
      NEON_scvtf(auVar31,4);
    }
    else {
      if (param_2 == 5) {
        uVar1 = *param_1;
        uVar20 = (undefined1)(uVar1 >> 0x18);
        auVar6[8] = (char)(uVar1 >> 0x10);
        auVar6._0_8_ = (longlong)
                       CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                                (uint6)(byte)(uVar1 >> 8) << 0x20);
        auVar6._9_3_ = 0;
        auVar6[0xc] = uVar20;
        auVar10._4_9_ = auVar6._4_9_;
        auVar10._0_4_ = uVar1 & 0xff;
        auVar11._6_2_ = 0;
        auVar11._0_6_ = auVar10._0_6_;
        auVar11._8_5_ = auVar6._8_5_;
        auVar24._0_10_ = auVar11._0_10_;
        auVar24._10_2_ = 0;
        auVar24[0xc] = uVar20;
        auVar24._13_3_ = 0;
      }
      else {
        if (param_2 == 7) {
          return;
        }
        if (param_2 == 8) {
          uVar1 = *param_1;
          uVar20 = (undefined1)(uVar1 >> 0x18);
          auVar5[8] = (char)(uVar1 >> 0x10);
          auVar5._0_8_ = (longlong)
                         CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                                  (uint6)(byte)(uVar1 >> 8) << 0x20);
          auVar5._9_3_ = 0;
          auVar5[0xc] = uVar20;
          auVar8._4_9_ = auVar5._4_9_;
          auVar8._0_4_ = uVar1 & 0xff;
          auVar9._6_2_ = 0;
          auVar9._0_6_ = auVar8._0_6_;
          auVar9._8_5_ = auVar5._8_5_;
          auVar25._0_10_ = auVar9._0_10_;
          auVar25._10_2_ = 0;
          auVar25[0xc] = uVar20;
          auVar25._13_3_ = 0;
          NEON_scvtf(auVar25,4);
          return;
        }
        if (param_2 == 10) {
          return;
        }
        if (param_2 == 0xc) {
          return;
        }
        if (param_2 == 0xe) {
          return;
        }
        if (param_2 != 0xf) {
          if (param_2 != 0x10) {
            return;
          }
          uVar1 = *param_1;
          auVar23._0_4_ = (int)(uVar1 << 0x16) >> 0x16;
          auVar23._4_4_ = (int)(uVar1 << 0xc) >> 0x16;
          auVar23._8_4_ = (int)(uVar1 << 2) >> 0x16;
          auVar23._12_4_ = 0x1ff;
          NEON_scvtf(auVar23,4);
          return;
        }
        uVar1 = *param_1;
        auVar24._0_8_ = CONCAT44(uVar1 >> 10,uVar1) & 0x3ff000003ff;
        auVar24._8_4_ = uVar1 >> 0x14 & 0x3ff;
        auVar24._12_4_ = 1;
      }
      NEON_scvtf(auVar24,4);
    }
  }
  return;
}

