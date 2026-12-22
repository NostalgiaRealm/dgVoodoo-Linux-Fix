/*
 * FUN_180056760 at 180056760
 * undefined __cdecl FUN_180056760(int * param_1, longlong * param_2, uint param_3, longlong param_4)
 * Address ranges: 180056760-180056d0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056760(int *param_1,longlong *param_2,uint param_3,longlong param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint *puVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong extraout_x11;
  uint extraout_w12;
  uint uVar17;
  uint extraout_w13;
  ulonglong uVar18;
  ulonglong uVar19;
  uint extraout_w14;
  uint uVar20;
  ulonglong uVar21;
  longlong extraout_x15;
  ulonglong uVar22;
  uint *puVar23;
  uint uVar24;
  uint local_d0 [4];
  uint local_c0 [32];
  
  uVar22 = (ulonglong)(1 - ((int)param_3 >> 0x1f));
  if ((int)param_3 < 0) {
    puVar1 = (undefined4 *)((-param_4 & 3U) + param_4);
    param_4 = (-param_4 & 3U | 8) + param_4;
    local_c0[1] = *puVar1;
  }
  uVar12 = 1;
  uVar11 = 1;
  if ((param_3 & 0x7ff) == 0x26 || (param_3 & 0x7ff) == 0x4d) {
    uVar11 = 2;
  }
  uVar16 = (ulonglong)uVar11;
  uVar24 = 0;
  uVar11 = 0;
  do {
    uVar18 = -param_4 & 3;
    uVar4 = *(uint *)(uVar18 + param_4);
    puVar7 = (uint *)(uVar18 + param_4);
    if (uVar4 == 0) goto LAB_180056c70;
    lVar8 = (uVar18 | 8) + param_4;
    if (uVar11 == 0) {
      if (uVar4 != 0xffffffff) goto LAB_18005683c;
    }
    else {
      if (uVar4 == 0xffffffff) {
        do {
          param_4 = lVar8;
          uVar18 = -param_4 & 3;
          puVar7 = (uint *)(uVar18 + param_4);
          lVar8 = (uVar18 | 8) + param_4;
          uVar4 = *puVar7;
        } while (uVar4 == 0xffffffff);
      }
LAB_18005683c:
      uVar21 = -(longlong)puVar7 - 8U & 3;
      bVar9 = *(byte *)(uVar21 + lVar8);
      if ((uVar4 & 0x40000000) == 0) {
        lVar8 = (uVar21 | 8) + lVar8;
        uVar17 = 0;
        bVar6 = 0;
      }
      else {
        uVar19 = -(uVar21 + lVar8) - 8 & 3;
        lVar15 = uVar19 + uVar21 + lVar8;
        lVar8 = uVar19 + uVar21 + (uVar18 | 0x18) + param_4;
        uVar17 = *(uint *)(lVar15 + 8);
        if (uVar17 == 0xffffffff) {
          do {
            puVar7 = (uint *)((-lVar8 & 3U) + lVar8);
            lVar8 = (-lVar8 & 3U | 8) + lVar8;
            uVar17 = *puVar7;
          } while (uVar17 == 0xffffffff);
          uVar18 = -(longlong)puVar7 - 8;
        }
        else {
          uVar18 = -lVar15 - 0x10;
        }
        bVar6 = (byte)*(undefined4 *)((uVar18 & 3) + lVar8);
        lVar8 = (uVar18 & 3 | 8) + lVar8;
      }
      uVar24 = uVar4 & 0xff;
      if (0x10000 < (uVar4 & 0x30000)) {
        uVar24 = uVar4 >> 0xe & 3;
      }
      local_c0[uVar22 + 1] = uVar24;
      local_c0[uVar22 + 2] = uVar4 & 0xff;
      uVar24 = uVar4 >> 0x12 & 3;
      uVar14 = uVar4 & 0x33f00 |
               (((int)uVar12 << (ulonglong)(uVar4 >> 0x14 & 7)) + 0xffU & (uint)bVar9) <<
               (ulonglong)uVar24 & 0xff;
      uVar20 = uVar4 >> 0x10 & 3;
      uVar10 = ~(uVar4 >> 0x1c) & 2;
      if ((uVar4 & 0x40000000) == 0) {
        local_c0[uVar22] = uVar10 | uVar14 << 4;
        iVar13 = 1;
      }
      else {
        local_c0[uVar22] = uVar10 | (uVar14 | 0x600000) << 4;
        uVar4 = FUN_180056678(uVar17,bVar6,1,lVar8,0,0);
        local_c0[extraout_x15 + (ulonglong)(extraout_w14 + 1)] = uVar4;
        local_c0[extraout_x15 + (ulonglong)(extraout_w14 + 2)] = extraout_w13 & 0xff;
        iVar13 = 3;
        uVar16 = extraout_x11;
        uVar20 = extraout_w14;
        uVar4 = extraout_w12;
      }
      uVar22 = (ulonglong)(iVar13 + uVar20 + (int)uVar22);
    }
    uVar11 = uVar11 + 1;
    param_4 = lVar8;
  } while (uVar11 < (uint)uVar16);
  if (uVar4 != 0) {
    lVar15 = (-lVar8 & 3U | 8) + lVar8;
    uVar11 = *(uint *)((-lVar8 & 3U) + lVar8);
    while (uVar11 != 0) {
      lVar8 = lVar15;
      if (uVar11 != 0xffffffff) {
        uVar18 = -lVar15 & 3;
        uVar4 = *(uint *)(uVar18 + lVar15);
        lVar2 = uVar18 + lVar15;
        uVar16 = (ulonglong)uVar4;
        bVar3 = (uVar4 & 0x100) != 0;
        if ((bVar3) && (uVar17 = uVar24, uVar24 != 0)) {
          do {
            uVar17 = uVar17 - 1;
            uVar10 = (uint)uVar16;
            uVar16 = (ulonglong)(uVar10 & 0xffffff00 | uVar10 & 3 | (uVar10 & 0x3f) << 2);
          } while ((char)uVar17 != '\0');
        }
        uVar17 = uVar4 + uVar24;
        if (!bVar3) {
          uVar17 = uVar4;
        }
        iVar13 = (int)uVar22;
        if ((uVar11 >> 8 & 0x3f) - 8 < 2) {
          uVar21 = -lVar2 - 8U & 3;
          lVar2 = uVar21 + lVar2;
          if ((uVar11 >> 0x1e & 1) == 0) {
            lVar8 = uVar21 + (uVar18 | 0x10) + lVar15;
            bVar9 = 0;
            uVar4 = 0;
          }
          else {
            uVar19 = -lVar2 - 0x10U & 3;
            lVar8 = uVar19 + lVar2;
            uVar4 = *(uint *)(lVar8 + 0x10);
            lVar15 = uVar19 + uVar21 + (uVar18 | 0x18) + lVar15;
            if (uVar4 == 0xffffffff) {
              do {
                puVar7 = (uint *)((-lVar15 & 3U) + lVar15);
                uVar4 = *puVar7;
                lVar15 = (-lVar15 & 3U | 8) + lVar15;
              } while (uVar4 == 0xffffffff);
              uVar18 = -(longlong)puVar7 - 8;
            }
            else {
              uVar18 = -lVar8 - 0x18;
            }
            lVar8 = (uVar18 & 3 | 8) + lVar15;
            bVar9 = (byte)*(undefined4 *)((uVar18 & 3) + lVar15);
          }
          if ((uVar11 & 0x10000000) == 0) {
            uVar17 = (uint)uVar16;
          }
          iVar5 = FUN_180055ed8(param_1,local_c0 + uVar22,uVar11,(ulonglong)*(uint *)(lVar2 + 8),
                                (byte)uVar17,uVar4,bVar9);
        }
        else {
          lVar8 = (uVar18 | 8) + lVar15;
          if ((uVar11 & 0x3f00) == 0x400) {
            uVar18 = 0;
            uVar4 = uVar11 >> 0x14 & 7;
            if (uVar4 != 0) {
              do {
                puVar7 = (uint *)((-lVar8 & 3U) + lVar8);
                lVar8 = (-lVar8 & 3U | 8) + lVar8;
                local_d0[uVar18] =
                     *puVar7 & (~(uVar11 << 4) | 0x7fffffff) ^ (int)uVar11 >> 0x1f & 0x80000000U;
                uVar10 = (int)uVar18 + 1;
                uVar18 = (ulonglong)uVar10;
              } while (uVar10 < uVar4);
            }
            if ((uVar11 >> 0x16 & 1) == 0) {
              uVar16 = 0;
              uVar17 = 0x4001;
            }
            else {
              uVar10 = uVar11 & 0x700000;
              uVar14 = 2;
              if (uVar10 != 0x400000) {
                uVar14 = (uint)(uVar10 == 0x100000);
              }
              if ((uVar11 >> 0x1c & 1) == 0) {
                uVar11 = 0x4e40;
                if (uVar10 == 0x100000) {
                  uVar11 = 0x4e41;
                }
                uVar17 = 0x4e46;
                if (uVar10 != 0x400000) {
                  uVar17 = uVar11;
                }
              }
              else {
                uVar16 = 0xe4;
                uVar17 = uVar14 | (uVar17 & 3) << 4 | 0x4008;
              }
            }
            local_c0[uVar22] = uVar17;
            uVar11 = 0;
            if (uVar4 != 0) {
              do {
                uVar10 = uVar11 & 0x1f;
                uVar17 = uVar11 + iVar13 + 1;
                uVar11 = uVar11 + 1;
                local_c0[uVar17] = local_d0[(uVar16 & 0xff) >> (uVar10 << 1) & 3];
              } while (uVar11 < uVar4);
            }
            uVar22 = (ulonglong)(uVar4 + iVar13 + 1);
            goto LAB_180056c54;
          }
          if ((uVar11 >> 0x1e & 1) == 0) {
            uVar4 = 0;
            bVar9 = 0;
          }
          else {
            uVar21 = -lVar2 - 8U & 3;
            lVar2 = uVar21 + lVar2;
            uVar4 = *(uint *)(lVar2 + 8);
            lVar8 = uVar21 + (uVar18 | 0x10) + lVar15;
            if (uVar4 == 0xffffffff) {
              do {
                puVar7 = (uint *)((-lVar8 & 3U) + lVar8);
                uVar4 = *puVar7;
                lVar8 = (-lVar8 & 3U | 8) + lVar8;
              } while (uVar4 == 0xffffffff);
              uVar18 = -(longlong)puVar7 - 8;
            }
            else {
              uVar18 = -lVar2 - 0x10;
            }
            bVar9 = (byte)*(undefined4 *)((uVar18 & 3) + lVar8);
            lVar8 = (uVar18 & 3 | 8) + lVar8;
          }
          if ((uVar11 & 0x10000000) == 0) {
            uVar17 = (uint)uVar16;
          }
          iVar5 = FUN_180056378(param_1,local_c0 + uVar22,uVar11,uVar17,uVar4,bVar9);
        }
        uVar22 = (ulonglong)(uint)(iVar5 + iVar13);
      }
LAB_180056c54:
      lVar15 = (-lVar8 & 3U | 8) + lVar8;
      uVar11 = *(uint *)((-lVar8 & 3U) + lVar8);
    }
  }
LAB_180056c70:
  uVar11 = (uint)uVar22;
  local_c0[0] = param_3 & 0xfffff800 | (uVar11 & 0x7f) << 0x18 | param_3 & 0x7ff;
  if ((uVar11 != 0) && ((char)param_2[3] != '\0')) {
    if ((ulonglong)param_2[2] < (param_2[1] - *param_2) + uVar22 * 4) {
      FUN_180056d48(param_2,uVar22 << 2);
    }
    puVar23 = (uint *)param_2[1];
    puVar7 = local_c0;
    uVar16 = (ulonglong)(uVar11 >> 1);
    if (uVar11 >> 1 != 0) {
      thunk_FUN_180001270((undefined8 *)puVar23,(undefined8 *)puVar7,uVar16 * 8);
      puVar7 = local_c0 + uVar16 * 2;
      puVar23 = puVar23 + uVar16 * 2;
    }
    if ((uVar22 & 1) != 0) {
      *puVar23 = *puVar7;
    }
    param_2[1] = param_2[1] + uVar22 * 4;
  }
  return;
}

