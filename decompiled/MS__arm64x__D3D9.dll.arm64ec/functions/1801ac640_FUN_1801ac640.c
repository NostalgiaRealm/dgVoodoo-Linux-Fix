/*
 * FUN_1801ac640 at 1801ac640
 * undefined FUN_1801ac640(void)
 * Address ranges: 1801ac640-1801acb1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ac640(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong extraout_x10;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  
  uVar16 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      uVar15 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          uVar5 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar15 & 0x1f);
          uVar6 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar15 & 0x1f);
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          uVar7 = uVar15 + *(int *)(param_1 + 0x3c) * uVar16;
          uVar14 = (ulonglong)uVar7;
          if (*(int *)(param_1 + 0x44) - 3U < 3) {
            lVar11 = *(longlong *)(param_3 + 0x1c);
            if (lVar11 == 0) {
              lVar11 = *(longlong *)(param_3 + 0x14);
            }
            uVar2 = *(undefined4 *)(param_3 + 0x48);
            uVar9 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),auStack_88
                                  ,*(undefined4 *)(param_3 + 0x34),uVar14);
            uVar10 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),
                                   auStack_80,*(undefined4 *)(param_2 + 0x2c),0);
            fVar17 = (float)(int)uVar6;
            fVar19 = (float)(int)uVar5;
            FUN_1801a3bc0(*(float *)(param_1 + 0x244) * 0.0,*(float *)(param_1 + 0x248) * 0.0,
                          *(float *)(param_1 + 0x244) * fVar17,*(float *)(param_1 + 0x248) * fVar19,
                          0,0,fVar17,fVar19,*(undefined8 *)(param_1 + 0x130),
                          *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),uVar15,
                          uVar14,uVar15,uVar16,uVar14,0,0,*(undefined8 *)(param_2 + 0x14),0,lVar11,
                          &DAT_180225ff8,&DAT_180225ff8,uVar10,&DAT_180225ff8,uVar9,0,0,uVar2,0,0xf,
                          1);
            uVar5 = *(uint *)(param_1 + 0x2c);
            if ((((&DAT_180226da8)[uVar5] != '\0') &&
                (uVar12 = FUN_1801ac5e8(param_1),
                *(char *)(extraout_x10 + (uVar12 & 0xffffffff)) != '\0')) &&
               (*(char *)(*(longlong *)(param_1 + 0x50) +
                          (ulonglong)*(uint *)(param_1 + 0x20) * 0x20 + 0x6e9) != '\0')) {
              iVar8 = uVar15 + (*(int *)(param_1 + 0x34) + uVar16) * *(int *)(param_1 + 0x3c);
              lVar11 = *(longlong *)(param_3 + 0x1c);
              if (lVar11 == 0) {
                lVar11 = *(longlong *)(param_3 + 0x14);
              }
              uVar2 = *(undefined4 *)(param_3 + 0x48);
              fVar18 = *(float *)(param_1 + 0x244);
              fVar20 = *(float *)(param_1 + 0x248);
              uVar9 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),
                                    auStack_78,*(undefined4 *)(param_3 + 0x34),uVar14);
              uVar10 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),
                                     auStack_70,*(undefined4 *)(param_2 + 0x2c),1);
              FUN_1801a3bc0(fVar18 * 0.0,fVar20 * 0.0,fVar18 * fVar17,fVar20 * fVar19,0,0,fVar17,
                            fVar19,*(undefined8 *)(param_1 + 0x130),uVar5,uVar5,uVar15,iVar8,uVar15,
                            uVar16,iVar8,0,0,*(undefined8 *)(param_2 + 0x14),0,lVar11,&DAT_180225ff8
                            ,&DAT_180225ff8,uVar10,&DAT_180225ff8,uVar9,0,0,uVar2,0,0x22,1);
            }
          }
          else {
            if (*(int *)(param_1 + 0x2c) == 0) {
              FUN_1801a37b0(*(undefined8 *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
            }
            uVar1 = *(uint *)(param_1 + 0x2c);
            if (*(char *)(param_1 + 0x24c) == '\0') {
              uVar13 = *(uint *)(&DAT_180226d00 + (ulonglong)uVar1 * 4);
            }
            else {
              uVar13 = 1;
            }
            uVar3 = 0xf8001000;
            if (*(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84) == '\0') {
              uVar3 = 0xf8000000;
            }
            uVar4 = *(uint *)(&DAT_180226ae0 + (ulonglong)uVar1 * 4);
            lVar11 = *(longlong *)(param_3 + 0x1c);
            if (lVar11 == 0) {
              lVar11 = *(longlong *)(param_3 + 0x14);
            }
            iVar8 = uVar15 + *(int *)(param_1 + 0x3c) * uVar16;
            fVar17 = *(float *)(param_1 + 0x244);
            fVar19 = *(float *)(param_1 + 0x248);
            uVar2 = *(undefined4 *)(param_3 + 0x48);
            uVar9 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_98
                                  ,*(undefined4 *)(param_2 + 0x2c),0);
            uVar10 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),
                                   auStack_90,*(undefined4 *)(param_3 + 0x30),uVar14);
            FUN_1801a3bc0(fVar17 * 0.0,fVar19 * 0.0,fVar17 * (float)(int)uVar6,
                          fVar19 * (float)(int)uVar5,0,0,(float)(int)uVar6,(float)(int)uVar5,
                          *(undefined8 *)(param_1 + 0x130),uVar1,uVar1,uVar15,iVar8,uVar15,uVar16,
                          iVar8,lVar11,0,*(undefined8 *)(param_2 + 0x14),0,0,uVar10,&DAT_180225ff8,
                          uVar9,&DAT_180225ff8,&DAT_180225ff8,uVar2,0,0,0,
                          uVar4 & 0xf | (uVar3 | uVar13 & 7) << 4,1);
          }
          uVar12 = (ulonglong)(uVar7 >> 3) & 7;
          uVar15 = uVar15 + 1;
          lVar11 = param_1 + 0x250 + (ulonglong)(uVar7 >> 6) * 8;
          *(byte *)(lVar11 + uVar12) =
               *(byte *)(lVar11 + uVar12) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
          uVar12 = (ulonglong)(uVar7 >> 3) & 7;
          lVar11 = param_1 + 0x280 + (ulonglong)(uVar7 >> 6) * 8;
          *(byte *)(lVar11 + uVar12) =
               *(byte *)(lVar11 + uVar12) & ((byte)(1 << (uVar14 & 7)) ^ 0xff);
        } while (uVar15 < *(uint *)(param_1 + 0x30));
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(param_1 + 0x34));
  }
  return;
}

