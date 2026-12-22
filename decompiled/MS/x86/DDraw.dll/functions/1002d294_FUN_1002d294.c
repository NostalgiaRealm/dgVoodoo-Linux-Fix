/*
 * FUN_1002d294 at 1002d294
 * undefined __stdcall FUN_1002d294(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7)
 * Address ranges: 1002d294-1002d3ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d294(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [11];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 in_XMM1 [16];
  
  iVar33 = param_1[1];
  uVar31 = param_1[2] - *param_1;
  if (iVar33 < param_1[3]) {
    do {
      if (uVar31 >> 4 != 0) {
        uVar32 = 0;
        do {
          iVar30 = uVar32 * 0x10;
          iVar18 = uVar32 * -0x10;
          uVar32 = uVar32 + 1;
          auVar35 = *(undefined1 (*) [16])(param_5 + iVar18 + -0x10);
          auVar36[9] = 0;
          auVar36[8] = auVar35[8];
          auVar36[10] = auVar35[9];
          auVar36[0xd] = 0;
          auVar36[0xc] = auVar35[10];
          auVar36[0xe] = auVar35[0xb];
          auVar36[1] = 0;
          auVar36[0] = auVar35[0xc];
          auVar36[2] = auVar35[0xd];
          auVar36[3] = 0;
          auVar36[5] = 0;
          auVar36[4] = auVar35[0xe];
          auVar36[6] = auVar35[0xf];
          auVar19[0xd] = 0;
          auVar19._0_13_ = auVar35._0_13_;
          auVar19[0xe] = auVar35[7];
          auVar20[0xc] = auVar35[6];
          auVar20._0_12_ = auVar35._0_12_;
          auVar20._13_2_ = auVar19._13_2_;
          auVar21[0xb] = 0;
          auVar21._0_11_ = auVar35._0_11_;
          auVar21._12_3_ = auVar20._12_3_;
          auVar22[10] = auVar35[5];
          auVar22._0_10_ = auVar35._0_10_;
          auVar22._11_4_ = auVar21._11_4_;
          auVar23[9] = 0;
          auVar23._0_9_ = auVar35._0_9_;
          auVar23._10_5_ = auVar22._10_5_;
          auVar24[8] = auVar35[4];
          auVar24._0_8_ = auVar35._0_8_;
          auVar24._9_6_ = auVar23._9_6_;
          auVar34[7] = 0;
          auVar34._0_7_ = auVar24._8_7_;
          auVar26._7_8_ = 0;
          auVar26._0_7_ = auVar24._8_7_;
          auVar28._1_8_ = SUB158(auVar26 << 0x40,7);
          auVar28[0] = auVar35[3];
          auVar28._9_6_ = 0;
          auVar27._1_10_ = SUB1510(auVar28 << 0x30,5);
          auVar27[0] = auVar35[2];
          auVar29._11_4_ = 0;
          auVar29._0_11_ = auVar27;
          auVar25._3_12_ = SUB1512(auVar29 << 0x20,3);
          auVar25[2] = auVar35[1];
          auVar25[1] = 0;
          auVar25[0] = auVar35[0];
          auVar34._8_4_ = auVar25._0_4_;
          auVar34._12_4_ = auVar27._0_4_;
          auVar35 = pshufhw(auVar34,auVar34,0x1b);
          in_XMM1 = pshuflw(in_XMM1,auVar35,0x1b);
          auVar36[7] = 0;
          auVar36[0xb] = 0;
          auVar36[0xf] = 0;
          auVar35 = pshufhw(auVar36,auVar36,0x1b);
          auVar35 = pshuflw(auVar35,auVar35,0x1b);
          sVar2 = auVar35._0_2_;
          sVar3 = auVar35._2_2_;
          sVar4 = auVar35._4_2_;
          sVar5 = auVar35._6_2_;
          sVar6 = auVar35._8_2_;
          sVar7 = auVar35._10_2_;
          sVar8 = auVar35._12_2_;
          sVar9 = auVar35._14_2_;
          sVar10 = in_XMM1._0_2_;
          sVar11 = in_XMM1._2_2_;
          sVar12 = in_XMM1._4_2_;
          sVar13 = in_XMM1._6_2_;
          sVar14 = in_XMM1._8_2_;
          sVar15 = in_XMM1._10_2_;
          sVar16 = in_XMM1._12_2_;
          sVar17 = in_XMM1._14_2_;
          pcVar1 = (char *)(iVar30 + param_7);
          *pcVar1 = (0 < sVar2) * (sVar2 < 0x100) * auVar35[0] - (0xff < sVar2);
          pcVar1[1] = (0 < sVar3) * (sVar3 < 0x100) * auVar35[2] - (0xff < sVar3);
          pcVar1[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar35[4] - (0xff < sVar4);
          pcVar1[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar35[6] - (0xff < sVar5);
          pcVar1[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar35[8] - (0xff < sVar6);
          pcVar1[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar35[10] - (0xff < sVar7);
          pcVar1[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar35[0xc] - (0xff < sVar8);
          pcVar1[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar35[0xe] - (0xff < sVar9);
          pcVar1[8] = (0 < sVar10) * (sVar10 < 0x100) * in_XMM1[0] - (0xff < sVar10);
          pcVar1[9] = (0 < sVar11) * (sVar11 < 0x100) * in_XMM1[2] - (0xff < sVar11);
          pcVar1[10] = (0 < sVar12) * (sVar12 < 0x100) * in_XMM1[4] - (0xff < sVar12);
          pcVar1[0xb] = (0 < sVar13) * (sVar13 < 0x100) * in_XMM1[6] - (0xff < sVar13);
          pcVar1[0xc] = (0 < sVar14) * (sVar14 < 0x100) * in_XMM1[8] - (0xff < sVar14);
          pcVar1[0xd] = (0 < sVar15) * (sVar15 < 0x100) * in_XMM1[10] - (0xff < sVar15);
          pcVar1[0xe] = (0 < sVar16) * (sVar16 < 0x100) * in_XMM1[0xc] - (0xff < sVar16);
          pcVar1[0xf] = (0 < sVar17) * (sVar17 < 0x100) * in_XMM1[0xe] - (0xff < sVar17);
        } while (uVar32 < uVar31 >> 4);
      }
      uVar32 = 0;
      if ((uVar31 & 0xf) != 0) {
        do {
          *(undefined1 *)(uVar32 + (uVar31 & 0xfffffff0) + param_7) =
               *(undefined1 *)(((param_5 - (uVar31 & 0xfffffff0)) - uVar32) + -1);
          uVar32 = uVar32 + 1;
        } while (uVar32 < (uVar31 & 0xf));
      }
      param_7 = param_7 + *(int *)(param_4 + 0x14);
      param_5 = param_5 + param_6;
      iVar33 = iVar33 + 1;
    } while (iVar33 < param_1[3]);
  }
  return;
}

