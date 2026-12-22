/*
 * FUN_1008ff30 at 1008ff30
 * undefined FUN_1008ff30(void)
 * Address ranges: 1008ff30-1009046b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ff30(undefined4 param_1,int *param_2,uint param_3,ulonglong param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint *puVar6;
  uint *puVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 extraout_x11;
  ulonglong uVar15;
  ulonglong extraout_x12;
  uint *puVar16;
  int extraout_w13;
  uint extraout_w14;
  int extraout_w15;
  uint uVar17;
  uint uVar18;
  uint auStack_d0 [4];
  uint local_c0 [32];
  
  uVar17 = 1 - ((int)param_3 >> 0x1f);
  uVar8 = param_4 & 0xffffffff;
  if ((int)param_3 < 0) {
    uVar8 = ZEXT48((undefined4 *)param_4 + 1);
    local_c0[1] = *(undefined4 *)param_4;
  }
  uVar14 = 1;
  uVar13 = 1;
  if ((param_3 & 0x7ff) == 0x26 || (param_3 & 0x7ff) == 0x4d) {
    uVar13 = 2;
  }
  uVar15 = (ulonglong)uVar13;
  uVar18 = 0;
  uVar13 = 0;
  do {
    uVar10 = *(uint *)uVar8;
    puVar6 = (uint *)uVar8 + 1;
    uVar8 = ZEXT48(puVar6);
    if (uVar10 == 0) break;
    if (uVar13 == 0 || uVar10 != 0xffffffff) {
      if (uVar10 != 0xffffffff) goto LAB_1008ffd8;
    }
    else {
      do {
        uVar10 = *(uint *)uVar8;
        puVar6 = (uint *)uVar8 + 1;
        uVar8 = ZEXT48(puVar6);
      } while (uVar10 == 0xffffffff);
LAB_1008ffd8:
      if ((uVar10 & 0x40000000) == 0) {
        puVar7 = puVar6 + 1;
        uVar3 = 0;
        uVar5 = 0;
      }
      else {
        uVar3 = puVar6[1];
        puVar16 = puVar6 + 2;
        if (uVar3 == 0xffffffff) {
          do {
            puVar7 = puVar16;
            uVar3 = *puVar7;
            puVar16 = puVar7 + 1;
          } while (uVar3 == 0xffffffff);
          puVar7 = puVar7 + 2;
        }
        else {
          puVar7 = puVar6 + 3;
        }
        uVar5 = (undefined1)*puVar16;
      }
      uVar8 = ZEXT48(puVar7);
      uVar11 = 0;
      if ((uVar10 & 0x40000000) != 0) {
        uVar11 = 0x600000;
      }
      uVar18 = uVar10 >> 0x12 & 3;
      local_c0[uVar17] =
           ~(uVar10 >> 0x1c) & 2 |
           (uVar10 & 0x30000 | uVar11 | uVar10 & 0x3f00 |
           (((int)uVar14 << (ulonglong)(uVar10 >> 0x14 & 7)) + 0xffU & (uint)(byte)*puVar6) <<
           (ulonglong)uVar18 & 0xff) << 4;
      uVar11 = uVar10 & 0xff;
      if (0x10000 < (uVar10 & 0x30000)) {
        uVar11 = uVar10 >> 0xe & 3;
      }
      uVar9 = uVar10 >> 0x10;
      local_c0[uVar17 + 1] = uVar11;
      local_c0[uVar17 + 2] = uVar10 & 0xff;
      if ((uVar10 & 0x40000000) == 0) {
        iVar4 = 1;
      }
      else {
        uVar3 = FUN_1008fd58(uVar3,uVar5,1,uVar8,0,0);
        (local_c0 + uVar17)[extraout_w13] = uVar3;
        *(uint *)(extraout_w15 + extraout_w13 * 4) = extraout_w14 & 0xff;
        iVar4 = 3;
        uVar14 = extraout_x11;
        uVar15 = extraout_x12;
      }
      uVar17 = iVar4 + (uVar9 & 3) + uVar17;
    }
    puVar6 = (uint *)uVar8;
    uVar13 = uVar13 + 1;
  } while (uVar13 < (uint)uVar15);
  if (uVar10 != 0) {
    uVar13 = *puVar6;
    while (uVar13 != 0) {
      puVar7 = puVar6 + 1;
      if (uVar13 != 0xffffffff) {
        uVar10 = *puVar7;
        puVar7 = puVar6 + 2;
        uVar3 = uVar10 & 0xff;
        bVar2 = (uVar10 & 0x100) != 0;
        if ((bVar2) && (uVar11 = uVar18, uVar18 != 0)) {
          do {
            uVar11 = uVar11 - 1;
            uVar3 = (uint)(byte)((byte)uVar3 & 3 | (byte)(uVar3 << 2));
          } while ((char)uVar11 != '\0');
        }
        uVar11 = uVar10 + uVar18;
        if (!bVar2) {
          uVar11 = uVar10;
        }
        if ((uVar13 >> 8 & 0x3f) - 8 < 2) {
          uVar10 = *puVar7;
          puVar7 = puVar6 + 3;
          if ((uVar13 >> 0x1e & 1) == 0) {
            uVar9 = 0;
            uVar5 = 0;
          }
          else {
            uVar9 = *puVar7;
            puVar16 = puVar6 + 4;
            if (uVar9 == 0xffffffff) {
              do {
                puVar7 = puVar16;
                uVar9 = *puVar7;
                puVar16 = puVar7 + 1;
              } while (uVar9 == 0xffffffff);
              puVar7 = puVar7 + 2;
            }
            else {
              puVar7 = puVar6 + 5;
            }
            uVar5 = (undefined1)*puVar16;
          }
          uVar11 = uVar11 & 0xff;
          if ((uVar13 & 0x10000000) == 0) {
            uVar11 = uVar3;
          }
          iVar4 = FUN_1008f4d8(param_1,local_c0 + uVar17,uVar13,uVar10,uVar11,uVar9,uVar5);
        }
        else {
          if ((uVar13 & 0x3f00) == 0x400) {
            uVar10 = 0;
            uVar9 = uVar13 >> 0x14 & 7;
            if (uVar9 != 0) {
              do {
                uVar12 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar6 = auStack_d0 + uVar10;
                uVar10 = uVar10 + 1;
                *puVar6 = uVar12 & (~(uVar13 << 4) | 0x7fffffff) ^ (int)uVar13 >> 0x1f & 0x80000000U
                ;
              } while (uVar10 < uVar9);
            }
            if ((uVar13 >> 0x16 & 1) == 0) {
              uVar3 = 0;
              uVar11 = 0x4001;
            }
            else {
              uVar10 = uVar13 & 0x700000;
              uVar12 = 2;
              if (uVar10 != 0x400000) {
                uVar12 = (uint)(uVar10 == 0x100000);
              }
              if ((uVar13 >> 0x1c & 1) == 0) {
                uVar13 = 0x4e40;
                if (uVar10 == 0x100000) {
                  uVar13 = 0x4e41;
                }
                uVar11 = 0x4e46;
                if (uVar10 != 0x400000) {
                  uVar11 = uVar13;
                }
              }
              else {
                uVar3 = 0xe4;
                uVar11 = uVar12 | (uVar11 & 3) << 4 | 0x4008;
              }
            }
            local_c0[uVar17] = uVar11;
            uVar13 = 0;
            if (uVar9 != 0) {
              do {
                uVar10 = uVar13 & 0xf;
                iVar4 = uVar13 + uVar17;
                uVar13 = uVar13 + 1;
                local_c0[iVar4 + 1] = auStack_d0[uVar3 >> (ulonglong)(uVar10 << 1) & 3];
              } while (uVar13 < uVar9);
            }
            uVar17 = uVar9 + uVar17 + 1;
            goto LAB_100903a4;
          }
          if ((uVar13 >> 0x1e & 1) == 0) {
            uVar10 = 0;
            uVar5 = 0;
          }
          else {
            uVar10 = *puVar7;
            puVar16 = puVar6 + 3;
            if (uVar10 == 0xffffffff) {
              do {
                puVar7 = puVar16;
                uVar10 = *puVar7;
                puVar16 = puVar7 + 1;
              } while (uVar10 == 0xffffffff);
              puVar7 = puVar7 + 2;
            }
            else {
              puVar7 = puVar6 + 4;
            }
            uVar5 = (undefined1)*puVar16;
          }
          uVar11 = uVar11 & 0xff;
          if ((uVar13 & 0x10000000) == 0) {
            uVar11 = uVar3;
          }
          iVar4 = FUN_1008f9d0(param_1,local_c0 + uVar17,uVar13,uVar11,uVar10,uVar5);
        }
        uVar17 = iVar4 + uVar17;
      }
LAB_100903a4:
      puVar6 = puVar7;
      uVar13 = *puVar7;
    }
  }
  local_c0[0] = param_3 & 0xfffff800 | (uVar17 & 0x7f) << 0x18 | param_3 & 0x7ff;
  if ((uVar17 != 0) && ((char)param_2[3] != '\0')) {
    piVar1 = param_2 + 1;
    iVar4 = uVar17 * 4;
    if ((uint)param_2[2] < (uint)((*piVar1 - *param_2) + iVar4)) {
      FUN_100904a0(param_2,iVar4);
    }
    puVar7 = (uint *)*piVar1;
    puVar6 = local_c0;
    uVar13 = uVar17 >> 1;
    if (uVar13 != 0) {
      FUN_1009f000(puVar7,puVar6,(ulonglong)uVar13 << 3);
      puVar7 = puVar7 + uVar13 * 2;
      puVar6 = local_c0 + uVar13 * 2;
    }
    if ((uVar17 & 1) != 0) {
      *puVar7 = *puVar6;
    }
    *piVar1 = *piVar1 + iVar4;
  }
  return;
}

