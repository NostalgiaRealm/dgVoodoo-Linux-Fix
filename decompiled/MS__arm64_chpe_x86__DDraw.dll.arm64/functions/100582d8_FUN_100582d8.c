/*
 * FUN_100582d8 at 100582d8
 * undefined FUN_100582d8(void)
 * Address ranges: 100582d8-10058513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100582d8(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined1 auVar13 [16];
  undefined4 uVar14;
  
  if (param_5 == 0) {
    uVar11 = 0;
    if (param_4 != 0) {
      do {
        uVar10 = 0;
        if (param_3 != 0) {
          do {
            uVar3 = *(undefined4 *)(param_1 + uVar10 * 4);
            iVar1 = uVar10 + uVar11 * 4;
            uVar10 = uVar10 + 1;
            puVar2 = (undefined8 *)(param_6 + iVar1 * 0x10);
            uVar12 = (undefined1)((uint)uVar3 >> 0x18);
            uVar14 = (undefined4)
                     CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),(ushort)uVar3 & 0xff);
            auVar7[8] = (char)((uint)uVar3 >> 0x10);
            auVar7._0_8_ = (longlong)
                           CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                                    (uint6)CONCAT14((char)((uint)uVar3 >> 8),uVar14));
            auVar7._9_3_ = 0;
            auVar7[0xc] = uVar12;
            auVar8._4_9_ = auVar7._4_9_;
            auVar8._0_4_ = uVar14;
            auVar9._6_2_ = 0;
            auVar9._0_6_ = auVar8._0_6_;
            auVar9._8_5_ = auVar7._8_5_;
            auVar13._0_10_ = auVar9._0_10_;
            auVar13._10_2_ = 0;
            auVar13[0xc] = uVar12;
            auVar13._13_3_ = 0;
            auVar13 = NEON_scvtf(auVar13,4);
            puVar2[1] = auVar13._8_8_;
            *puVar2 = auVar13._0_8_;
          } while (uVar10 < param_3);
        }
        uVar11 = uVar11 + 1;
        param_1 = param_1 + param_2;
      } while (uVar11 < param_4);
    }
  }
  else if (param_5 == 1) {
    uVar11 = 0;
    if (param_4 != 0) {
      do {
        uVar10 = 0;
        if (param_3 != 0) {
          do {
            uVar3 = *(undefined4 *)(param_1 + uVar10 * 4);
            iVar1 = uVar10 + uVar11 * 4;
            uVar10 = uVar10 + 1;
            puVar2 = (undefined8 *)(param_6 + iVar1 * 0x10);
            uVar12 = (undefined1)((uint)uVar3 >> 8);
            auVar6._6_2_ = 0;
            auVar6._0_6_ = (uint6)CONCAT14(uVar12,(uint)CONCAT12(uVar12,(ushort)(byte)uVar3)) &
                           0xffff0000ffff;
            auVar6[8] = (char)((uint)uVar3 >> 0x10);
            auVar6._9_3_ = 0;
            auVar6[0xc] = (char)((uint)uVar3 >> 0x18);
            auVar6._13_3_ = 0;
            auVar13 = NEON_scvtf(auVar6,4);
            puVar2[1] = CONCAT17(auVar13[0xf],
                                 CONCAT16(auVar13[0xe],
                                          CONCAT15(auVar13[0xd],CONCAT14(auVar13[0xc],auVar13._0_4_)
                                                  )));
            *puVar2 = CONCAT17(auVar13[7],
                               CONCAT16(auVar13[6],
                                        CONCAT15(auVar13[5],CONCAT14(auVar13[4],auVar13._8_4_))));
          } while (uVar10 < param_3);
        }
        uVar11 = uVar11 + 1;
        param_1 = param_1 + param_2;
      } while (uVar11 < param_4);
    }
  }
  else if (param_5 == 2) {
    uVar11 = 0;
    if (param_4 != 0) {
      do {
        uVar10 = 0;
        if (param_3 != 0) {
          do {
            uVar3 = *(undefined4 *)(param_1 + uVar10 * 4);
            iVar1 = uVar10 + uVar11 * 4;
            uVar10 = uVar10 + 1;
            puVar2 = (undefined8 *)(param_6 + iVar1 * 0x10);
            uVar12 = (undefined1)((uint)uVar3 >> 8);
            auVar5._6_2_ = 0;
            auVar5._0_6_ = (uint6)CONCAT14(uVar12,(uint)CONCAT12(uVar12,(ushort)(byte)uVar3)) &
                           0xffff0000ffff;
            auVar5[8] = (char)((uint)uVar3 >> 0x10);
            auVar5._9_3_ = 0;
            auVar5[0xc] = (char)((uint)uVar3 >> 0x18);
            auVar5._13_3_ = 0;
            auVar13 = NEON_scvtf(auVar5,4);
            puVar2[1] = CONCAT17(auVar13[3],
                                 CONCAT16(auVar13[2],
                                          CONCAT15(auVar13[1],CONCAT14(auVar13[0],auVar13._12_4_))))
            ;
            *puVar2 = auVar13._4_8_;
          } while (uVar10 < param_3);
        }
        uVar11 = uVar11 + 1;
        param_1 = param_1 + param_2;
      } while (uVar11 < param_4);
    }
  }
  else if ((param_5 == 3) && (uVar11 = 0, param_4 != 0)) {
    do {
      uVar10 = 0;
      if (param_3 != 0) {
        do {
          uVar3 = *(undefined4 *)(param_1 + uVar10 * 4);
          iVar1 = uVar10 + uVar11 * 4;
          uVar10 = uVar10 + 1;
          puVar2 = (undefined8 *)(param_6 + iVar1 * 0x10);
          uVar12 = (undefined1)((uint)uVar3 >> 8);
          auVar4._6_2_ = 0;
          auVar4._0_6_ = (uint6)CONCAT14(uVar12,(uint)CONCAT12(uVar12,(ushort)(byte)uVar3)) &
                         0xffff0000ffff;
          auVar4[8] = (char)((uint)uVar3 >> 0x10);
          auVar4._9_3_ = 0;
          auVar4[0xc] = (char)((uint)uVar3 >> 0x18);
          auVar4._13_3_ = 0;
          auVar13 = NEON_scvtf(auVar4,4);
          auVar13 = NEON_rev64(auVar13,4);
          puVar2[1] = auVar13._0_8_;
          *puVar2 = auVar13._8_8_;
        } while (uVar10 < param_3);
      }
      uVar11 = uVar11 + 1;
      param_1 = param_1 + param_2;
    } while (uVar11 < param_4);
  }
  return;
}

