/*
 * FUN_10058c90 at 10058c90
 * undefined FUN_10058c90(void)
 * Address ranges: 10058c90-10058f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058c90(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint *param_6,
                 char param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [256];
  
  if (param_4 != 0) {
    auVar16 = NEON_fmov(0x3e400000,4);
    uVar9 = 0;
    local_150 = CONCAT44(0x3f000000,auVar16._0_4_);
    uStack_148 = 0x3ea00000;
    do {
      uVar12 = 0;
      iVar13 = param_1 + uVar9 * param_2;
      puVar11 = (undefined2 *)(param_8 + (uVar9 * param_9 >> 2));
      uVar1 = 4;
      if (param_4 - uVar9 < 5) {
        uVar1 = param_4 - uVar9;
      }
      uVar10 = (ulonglong)uVar1;
      if (param_3 != 0) {
        do {
          uVar2 = 4;
          if (param_3 - uVar12 < 5) {
            uVar2 = param_3 - uVar12;
          }
          uVar5 = uVar10;
          iVar3 = iVar13;
          puVar4 = puVar11;
          uVar14 = uVar1;
          if (param_7 == '\0' && param_6 == (uint *)0x0) {
            if (uVar1 != 0) {
              FUN_1009f030(puVar11,0xffff,uVar10 << 1);
            }
          }
          else {
            while (uVar14 != 0) {
              uVar8 = 0;
              uVar7 = 0;
              uVar14 = 0;
              if (uVar2 != 0) {
                do {
                  uVar6 = *(uint *)(uVar14 * 4 + iVar3);
                  if ((param_6 == (uint *)0x0) || ((uVar6 & param_6[1]) != *param_6)) {
                    if (param_5 < 2) {
                      uVar6 = uVar6 >> 0x18;
                    }
                    uVar8 = (uVar6 >> 4) << (ulonglong)(uVar14 * 4 & 0x1f) | uVar8;
                  }
                  uVar7 = (undefined2)uVar8;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < uVar2);
              }
              *puVar4 = uVar7;
              uVar14 = (int)uVar5 - 1;
              uVar5 = (ulonglong)uVar14;
              iVar3 = iVar3 + param_2;
              puVar4 = puVar4 + 1;
            }
          }
          FUN_100582d8(iVar13,param_2,uVar2,uVar10,param_5,auStack_140);
          uVar5 = 4;
          uStack_168 = 0;
          local_170 = 0;
          uStack_158 = 0;
          local_160 = 0;
          FUN_10058518(local_150,auStack_140,uVar2,uVar10,4,&local_170,&local_160,0);
          auVar16._0_8_ = CONCAT44((int)(float)((ulonglong)local_170 >> 0x20),(int)(float)local_170)
          ;
          auVar16._8_4_ = (int)(float)uStack_168;
          auVar16._12_4_ = (int)(float)((ulonglong)uStack_168 >> 0x20);
          auVar17._0_8_ = NEON_uqxtn(auVar16._0_8_,auVar16,4);
          auVar17._8_8_ = auVar17._0_8_;
          uVar15 = NEON_uqxtn(auVar17._0_8_,auVar17,2);
          uVar14 = (uint)uVar15;
          auVar18._0_8_ = CONCAT44((int)(float)((ulonglong)local_160 >> 0x20),(int)(float)local_160)
          ;
          auVar18._8_4_ = (int)(float)uStack_158;
          auVar18._12_4_ = (int)(float)((ulonglong)uStack_158 >> 0x20);
          auVar19._0_8_ = NEON_uqxtn(auVar18._0_8_,auVar18,4);
          uVar8 = (uVar14 & 0xf8 | (uVar14 >> 3 & 0x1f0000 | uVar14 & 0xfc00) >> 2) >> 3;
          auVar19._8_8_ = auVar19._0_8_;
          uVar15 = NEON_uqxtn(auVar19._0_8_,auVar19,2);
          uVar14 = (uint)uVar15;
          uVar14 = (uVar14 & 0xf8 | (uVar14 >> 3 & 0x1f0000 | uVar14 & 0xfc00) >> 2) >> 3;
          if (uVar8 == uVar14) {
            uVar14 = ~uVar8 & 0xffff;
          }
          uVar6 = uVar8;
          if (uVar8 <= uVar14) {
            uVar6 = uVar14;
            uVar14 = uVar8;
          }
          FUN_100587b8(auStack_140,uVar2,uVar10,uVar5 & 0xffffffff,uVar6,uVar14,puVar11 + 4,0);
          uVar12 = uVar12 + 4;
          iVar13 = iVar13 + 0x10;
          puVar11 = puVar11 + 8;
        } while (uVar12 < param_3);
      }
      uVar9 = uVar9 + 4;
    } while (uVar9 < param_4);
  }
  return;
}

