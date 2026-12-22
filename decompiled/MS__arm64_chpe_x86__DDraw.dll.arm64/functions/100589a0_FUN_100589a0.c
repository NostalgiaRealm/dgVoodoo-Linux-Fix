/*
 * FUN_100589a0 at 100589a0
 * undefined FUN_100589a0(void)
 * Address ranges: 100589a0-10058c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100589a0(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                 byte param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint3 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [256];
  
  if (param_4 != 0) {
    NEON_fmov(0x3e400000,4);
    uVar17 = 0;
    do {
      uVar18 = 0;
      iVar19 = param_1 + uVar17 * param_2;
      iVar20 = param_8 + (uVar17 * param_9 >> 2);
      uVar2 = 4;
      if (param_4 - uVar17 < 5) {
        uVar2 = param_4 - uVar17;
      }
      if (param_3 != 0) {
        do {
          uVar14 = 0;
          uVar3 = 4;
          if (param_3 - uVar18 < 5) {
            uVar3 = param_3 - uVar18;
          }
          if (((param_7 & 1) != 0) || (param_6 != (uint *)0x0)) {
            uVar15 = 1;
            iVar1 = iVar19;
            for (uVar4 = uVar2; uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar16 = 0;
              if (uVar3 != 0) {
                do {
                  if ((((param_7 & 1) != 0) &&
                      ((*(uint *)(iVar1 + uVar16 * 4) & *(uint *)(&DAT_100c1f90 + param_5 * 4)) >>
                       (ulonglong)(*(byte *)(param_5 + 0x100c1f88) & 0x1f) < 0x80)) ||
                     ((param_6 != (uint *)0x0 &&
                      ((*(uint *)(iVar1 + uVar16 * 4) & param_6[1]) == *param_6)))) {
                    uVar14 = (ulonglong)(uVar15 | (uint)uVar14);
                  }
                  uVar16 = uVar16 + 1;
                  uVar15 = uVar15 << 1;
                } while (uVar16 < uVar3);
              }
              iVar1 = iVar1 + param_2;
            }
          }
          FUN_100582d8(iVar19,param_2,uVar3,uVar2,param_5,auStack_140);
          uVar15 = 3;
          if ((int)uVar14 == 0) {
            uVar15 = 4;
          }
          uVar13 = (ulonglong)uVar15;
          uVar14 = uVar14 & 0xffffffff;
          uStack_158 = 0;
          local_160 = 0;
          uStack_148 = 0;
          local_150 = 0;
          FUN_10058518(auStack_140,uVar3,uVar2,uVar13,&local_160,&local_150);
          iVar1 = (int)(float)((ulonglong)local_160 >> 0x20);
          uVar21 = (undefined1)((uint)iVar1 >> 8);
          uVar22 = (undefined1)((uint)iVar1 >> 0x10);
          uVar23 = (undefined1)((uint)iVar1 >> 0x18);
          iVar11 = (int)(float)uStack_158;
          iVar12 = (int)(float)((ulonglong)uStack_158 >> 0x20);
          auVar6[4] = (char)iVar1;
          auVar6._0_4_ = (int)(float)local_160;
          auVar6[5] = uVar21;
          auVar6[6] = uVar22;
          auVar6[7] = uVar23;
          auVar6[8] = (char)iVar11;
          auVar6[9] = (char)((uint)iVar11 >> 8);
          auVar6[10] = (char)((uint)iVar11 >> 0x10);
          auVar6[0xb] = (char)((uint)iVar11 >> 0x18);
          auVar6[0xc] = (char)iVar12;
          auVar6[0xd] = (char)((uint)iVar12 >> 8);
          auVar6[0xe] = (char)((uint)iVar12 >> 0x10);
          auVar6[0xf] = (char)((uint)iVar12 >> 0x18);
          uVar10 = NEON_uqxtn(CONCAT17(uVar23,CONCAT16(uVar22,CONCAT15(uVar21,CONCAT14((char)iVar1,
                                                                                       (int)(float)
                                                  local_160)))),auVar6,4);
          auVar7[8] = (char)uVar10;
          auVar7._0_8_ = uVar10;
          auVar7[9] = (char)((ulonglong)uVar10 >> 8);
          auVar7[10] = (char)((ulonglong)uVar10 >> 0x10);
          auVar7[0xb] = (char)((ulonglong)uVar10 >> 0x18);
          auVar7[0xc] = (char)((ulonglong)uVar10 >> 0x20);
          auVar7[0xd] = (char)((ulonglong)uVar10 >> 0x28);
          auVar7[0xe] = (char)((ulonglong)uVar10 >> 0x30);
          auVar7[0xf] = (char)((ulonglong)uVar10 >> 0x38);
          uVar10 = NEON_uqxtn(uVar10,auVar7,2);
          uVar5 = (uint3)uVar10;
          iVar1 = (int)(float)((ulonglong)local_150 >> 0x20);
          uVar21 = (undefined1)((uint)iVar1 >> 8);
          uVar22 = (undefined1)((uint)iVar1 >> 0x10);
          uVar23 = (undefined1)((uint)iVar1 >> 0x18);
          iVar11 = (int)(float)uStack_148;
          iVar12 = (int)(float)((ulonglong)uStack_148 >> 0x20);
          auVar8[4] = (char)iVar1;
          auVar8._0_4_ = (int)(float)local_150;
          auVar8[5] = uVar21;
          auVar8[6] = uVar22;
          auVar8[7] = uVar23;
          auVar8[8] = (char)iVar11;
          auVar8[9] = (char)((uint)iVar11 >> 8);
          auVar8[10] = (char)((uint)iVar11 >> 0x10);
          auVar8[0xb] = (char)((uint)iVar11 >> 0x18);
          auVar8[0xc] = (char)iVar12;
          auVar8[0xd] = (char)((uint)iVar12 >> 8);
          auVar8[0xe] = (char)((uint)iVar12 >> 0x10);
          auVar8[0xf] = (char)((uint)iVar12 >> 0x18);
          uVar10 = NEON_uqxtn(CONCAT17(uVar23,CONCAT16(uVar22,CONCAT15(uVar21,CONCAT14((char)iVar1,
                                                                                       (int)(float)
                                                  local_150)))),auVar8,4);
          uVar4 = (uVar5 & 0xf8 | (uVar5 >> 3 & 0x1f0000 | uVar5 & 0xfc00) >> 2) >> 3;
          auVar9[8] = (char)uVar10;
          auVar9._0_8_ = uVar10;
          auVar9[9] = (char)((ulonglong)uVar10 >> 8);
          auVar9[10] = (char)((ulonglong)uVar10 >> 0x10);
          auVar9[0xb] = (char)((ulonglong)uVar10 >> 0x18);
          auVar9[0xc] = (char)((ulonglong)uVar10 >> 0x20);
          auVar9[0xd] = (char)((ulonglong)uVar10 >> 0x28);
          auVar9[0xe] = (char)((ulonglong)uVar10 >> 0x30);
          auVar9[0xf] = (char)((ulonglong)uVar10 >> 0x38);
          uVar10 = NEON_uqxtn(uVar10,auVar9,2);
          uVar5 = (uint3)uVar10;
          uVar15 = (uVar5 & 0xf8 | (uVar5 >> 3 & 0x1f0000 | uVar5 & 0xfc00) >> 2) >> 3;
          if (uVar4 == uVar15) {
            uVar15 = ~uVar4 & 0xffff;
          }
          uVar16 = uVar4;
          if (uVar15 < uVar4) {
            if ((int)uVar14 != 0) goto LAB_10058c7c;
          }
          else if ((int)uVar14 == 0) {
LAB_10058c7c:
            uVar16 = uVar15;
            uVar15 = uVar4;
          }
          FUN_100587b8(auStack_140,uVar3,uVar2,uVar13 & 0xffffffff,uVar16,uVar15,iVar20,
                       uVar14 & 0xffffffff);
          uVar18 = uVar18 + 4;
          iVar19 = iVar19 + 0x10;
          iVar20 = iVar20 + 8;
        } while (uVar18 < param_3);
      }
      uVar17 = uVar17 + 4;
    } while (uVar17 < param_4);
  }
  return;
}

