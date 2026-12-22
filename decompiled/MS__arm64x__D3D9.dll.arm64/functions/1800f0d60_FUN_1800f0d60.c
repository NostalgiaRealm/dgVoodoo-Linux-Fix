/*
 * FUN_1800f0d60 at 1800f0d60
 * undefined FUN_1800f0d60(void)
 * Address ranges: 1800f0d60-1800f130b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f0d60(undefined8 param_1,longlong *param_2,uint param_3,longlong param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  longlong lVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong extraout_x11;
  uint extraout_w12;
  int iVar18;
  uint extraout_w13;
  ulonglong uVar19;
  ulonglong uVar20;
  uint extraout_w14;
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
  uVar13 = 1;
  uVar12 = 1;
  if ((param_3 & 0x7ff) == 0x26 || (param_3 & 0x7ff) == 0x4d) {
    uVar12 = 2;
  }
  uVar17 = (ulonglong)uVar12;
  uVar24 = 0;
  uVar12 = 0;
  do {
    uVar19 = -param_4 & 3;
    uVar6 = *(uint *)(uVar19 + param_4);
    puVar9 = (uint *)(uVar19 + param_4);
    if (uVar6 == 0) goto LAB_1800f1270;
    lVar10 = (uVar19 | 8) + param_4;
    if (uVar12 == 0) {
      if (uVar6 != 0xffffffff) goto LAB_1800f0e3c;
    }
    else {
      if (uVar6 == 0xffffffff) {
        do {
          param_4 = lVar10;
          uVar19 = -param_4 & 3;
          puVar9 = (uint *)(uVar19 + param_4);
          lVar10 = (uVar19 | 8) + param_4;
          uVar6 = *puVar9;
        } while (uVar6 == 0xffffffff);
      }
LAB_1800f0e3c:
      uVar21 = -(longlong)puVar9 - 8U & 3;
      bVar4 = *(byte *)(uVar21 + lVar10);
      if ((uVar6 & 0x40000000) == 0) {
        lVar10 = (uVar21 | 8) + lVar10;
        iVar18 = 0;
        uVar8 = 0;
      }
      else {
        uVar20 = -(uVar21 + lVar10) - 8 & 3;
        lVar16 = uVar20 + uVar21 + lVar10;
        lVar10 = uVar20 + uVar21 + (uVar19 | 0x18) + param_4;
        iVar18 = *(int *)(lVar16 + 8);
        if (iVar18 == -1) {
          do {
            piVar2 = (int *)((-lVar10 & 3U) + lVar10);
            lVar10 = (-lVar10 & 3U | 8) + lVar10;
            iVar18 = *piVar2;
          } while (iVar18 == -1);
          uVar19 = -(longlong)piVar2 - 8;
        }
        else {
          uVar19 = -lVar16 - 0x10;
        }
        uVar8 = *(undefined4 *)((uVar19 & 3) + lVar10);
        lVar10 = (uVar19 & 3 | 8) + lVar10;
      }
      uVar24 = uVar6 & 0xff;
      if (0x10000 < (uVar6 & 0x30000)) {
        uVar24 = uVar6 >> 0xe & 3;
      }
      local_c0[uVar22 + 1] = uVar24;
      local_c0[uVar22 + 2] = uVar6 & 0xff;
      uVar24 = uVar6 >> 0x12 & 3;
      uVar11 = uVar6 & 0x33f00 |
               (((int)uVar13 << (ulonglong)(uVar6 >> 0x14 & 7)) + 0xffU & (uint)bVar4) <<
               (ulonglong)uVar24 & 0xff;
      uVar14 = uVar6 >> 0x10 & 3;
      uVar15 = ~(uVar6 >> 0x1c) & 2;
      if ((uVar6 & 0x40000000) == 0) {
        local_c0[uVar22] = uVar15 | uVar11 << 4;
        iVar18 = 1;
      }
      else {
        local_c0[uVar22] = uVar15 | (uVar11 | 0x600000) << 4;
        uVar6 = func_0x00018020c810(iVar18,uVar8,1,lVar10,0,0);
        local_c0[extraout_x15 + (ulonglong)(extraout_w14 + 1)] = uVar6;
        local_c0[extraout_x15 + (ulonglong)(extraout_w14 + 2)] = extraout_w13 & 0xff;
        iVar18 = 3;
        uVar17 = extraout_x11;
        uVar14 = extraout_w14;
        uVar6 = extraout_w12;
      }
      uVar22 = (ulonglong)(iVar18 + uVar14 + (int)uVar22);
    }
    uVar12 = uVar12 + 1;
    param_4 = lVar10;
  } while (uVar12 < (uint)uVar17);
  if (uVar6 != 0) {
    lVar16 = (-lVar10 & 3U | 8) + lVar10;
    uVar12 = *(uint *)((-lVar10 & 3U) + lVar10);
    while (uVar12 != 0) {
      lVar10 = lVar16;
      if (uVar12 != 0xffffffff) {
        uVar19 = -lVar16 & 3;
        uVar6 = *(uint *)(uVar19 + lVar16);
        lVar3 = uVar19 + lVar16;
        uVar17 = (ulonglong)uVar6;
        bVar5 = (uVar6 & 0x100) != 0;
        if ((bVar5) && (uVar15 = uVar24, uVar24 != 0)) {
          do {
            uVar15 = uVar15 - 1;
            uVar11 = (uint)uVar17;
            uVar17 = (ulonglong)(uVar11 & 0xffffff00 | uVar11 & 3 | (uVar11 & 0x3f) << 2);
          } while ((char)uVar15 != '\0');
        }
        uVar15 = uVar6 + uVar24;
        if (!bVar5) {
          uVar15 = uVar6;
        }
        iVar18 = (int)uVar22;
        if ((uVar12 >> 8 & 0x3f) - 8 < 2) {
          uVar21 = -lVar3 - 8U & 3;
          lVar3 = uVar21 + lVar3;
          if ((uVar12 >> 0x1e & 1) == 0) {
            lVar10 = uVar21 + (uVar19 | 0x10) + lVar16;
            uVar8 = 0;
            iVar7 = 0;
          }
          else {
            uVar20 = -lVar3 - 0x10U & 3;
            lVar10 = uVar20 + lVar3;
            iVar7 = *(int *)(lVar10 + 0x10);
            lVar16 = uVar20 + uVar21 + (uVar19 | 0x18) + lVar16;
            if (iVar7 == -1) {
              do {
                piVar2 = (int *)((-lVar16 & 3U) + lVar16);
                iVar7 = *piVar2;
                lVar16 = (-lVar16 & 3U | 8) + lVar16;
              } while (iVar7 == -1);
              uVar19 = -(longlong)piVar2 - 8;
            }
            else {
              uVar19 = -lVar10 - 0x18;
            }
            lVar10 = (uVar19 & 3 | 8) + lVar16;
            uVar8 = *(undefined4 *)((uVar19 & 3) + lVar16);
          }
          if ((uVar12 & 0x10000000) == 0) {
            uVar15 = (uint)uVar17;
          }
          iVar7 = FUN_1800f0018(param_1,local_c0 + uVar22,uVar12,*(undefined4 *)(lVar3 + 8),uVar15,
                                iVar7,uVar8);
        }
        else {
          lVar10 = (uVar19 | 8) + lVar16;
          if ((uVar12 & 0x3f00) == 0x400) {
            uVar19 = 0;
            uVar6 = uVar12 >> 0x14 & 7;
            if (uVar6 != 0) {
              do {
                puVar9 = (uint *)((-lVar10 & 3U) + lVar10);
                lVar10 = (-lVar10 & 3U | 8) + lVar10;
                local_d0[uVar19] =
                     *puVar9 & (~(uVar12 << 4) | 0x7fffffff) ^ (int)uVar12 >> 0x1f & 0x80000000U;
                uVar11 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar11;
              } while (uVar11 < uVar6);
            }
            if ((uVar12 >> 0x16 & 1) == 0) {
              uVar17 = 0;
              uVar15 = 0x4001;
            }
            else {
              uVar11 = uVar12 & 0x700000;
              uVar14 = 2;
              if (uVar11 != 0x400000) {
                uVar14 = (uint)(uVar11 == 0x100000);
              }
              if ((uVar12 >> 0x1c & 1) == 0) {
                uVar12 = 0x4e40;
                if (uVar11 == 0x100000) {
                  uVar12 = 0x4e41;
                }
                uVar15 = 0x4e46;
                if (uVar11 != 0x400000) {
                  uVar15 = uVar12;
                }
              }
              else {
                uVar17 = 0xe4;
                uVar15 = uVar14 | (uVar15 & 3) << 4 | 0x4008;
              }
            }
            local_c0[uVar22] = uVar15;
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                uVar11 = uVar12 & 0x1f;
                uVar15 = uVar12 + iVar18 + 1;
                uVar12 = uVar12 + 1;
                local_c0[uVar15] = local_d0[(uVar17 & 0xff) >> (uVar11 << 1) & 3];
              } while (uVar12 < uVar6);
            }
            uVar22 = (ulonglong)(uVar6 + iVar18 + 1);
            goto LAB_1800f1254;
          }
          if ((uVar12 >> 0x1e & 1) == 0) {
            iVar7 = 0;
            uVar8 = 0;
          }
          else {
            uVar21 = -lVar3 - 8U & 3;
            lVar3 = uVar21 + lVar3;
            iVar7 = *(int *)(lVar3 + 8);
            lVar10 = uVar21 + (uVar19 | 0x10) + lVar16;
            if (iVar7 == -1) {
              do {
                piVar2 = (int *)((-lVar10 & 3U) + lVar10);
                iVar7 = *piVar2;
                lVar10 = (-lVar10 & 3U | 8) + lVar10;
              } while (iVar7 == -1);
              uVar19 = -(longlong)piVar2 - 8;
            }
            else {
              uVar19 = -lVar3 - 0x10;
            }
            uVar8 = *(undefined4 *)((uVar19 & 3) + lVar10);
            lVar10 = (uVar19 & 3 | 8) + lVar10;
          }
          if ((uVar12 & 0x10000000) == 0) {
            uVar15 = (uint)uVar17;
          }
          iVar7 = FUN_1800f04b8(param_1,local_c0 + uVar22,uVar12,uVar15,iVar7,uVar8);
        }
        uVar22 = (ulonglong)(uint)(iVar7 + iVar18);
      }
LAB_1800f1254:
      lVar16 = (-lVar10 & 3U | 8) + lVar10;
      uVar12 = *(uint *)((-lVar10 & 3U) + lVar10);
    }
  }
LAB_1800f1270:
  uVar12 = (uint)uVar22;
  local_c0[0] = param_3 & 0xfffff800 | (uVar12 & 0x7f) << 0x18 | param_3 & 0x7ff;
  if ((uVar12 != 0) && ((char)param_2[3] != '\0')) {
    if ((ulonglong)param_2[2] < (param_2[1] - *param_2) + uVar22 * 4) {
      FUN_1800f1610(param_2,uVar22 << 2);
    }
    puVar23 = (uint *)param_2[1];
    puVar9 = local_c0;
    uVar17 = (ulonglong)(uVar12 >> 1);
    if (uVar12 >> 1 != 0) {
      thunk_FUN_1800013f0(puVar23,puVar9,uVar17 * 8);
      puVar9 = local_c0 + uVar17 * 2;
      puVar23 = puVar23 + uVar17 * 2;
    }
    if ((uVar22 & 1) != 0) {
      *puVar23 = *puVar9;
    }
    param_2[1] = param_2[1] + uVar22 * 4;
  }
  return;
}

