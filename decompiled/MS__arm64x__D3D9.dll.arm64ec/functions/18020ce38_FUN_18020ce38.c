/*
 * FUN_18020ce38 at 18020ce38
 * undefined FUN_18020ce38(void)
 * Address ranges: 18020ce38-18020d3bf;18020d3cc-18020d3fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020ce38(undefined8 param_1,longlong *param_2,ulonglong param_3,longlong param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  longlong lVar4;
  byte bVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong extraout_x11;
  uint extraout_w12;
  int iVar21;
  uint extraout_w15;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 local_d8 [2];
  uint local_c8 [34];
  
  uVar24 = (ulonglong)(((uint)(param_3 >> 0x1f) & 1) + 1);
  uVar11 = (uint)param_3;
  if ((int)uVar11 < 0) {
    puVar1 = (undefined4 *)((-param_4 & 3U) + param_4);
    param_4 = (-param_4 & 3U | 8) + param_4;
    local_c8[1] = *puVar1;
  }
  local_d8[0] = param_1;
  uVar16 = 1;
  uVar15 = 1;
  if ((uVar11 & 0x7ff) == 0x26 || (uVar11 & 0x7ff) == 0x4d) {
    uVar15 = 2;
  }
  uVar20 = (ulonglong)uVar15;
  uVar25 = 0;
  uVar15 = 0;
  do {
    uVar22 = -param_4 & 3;
    uVar8 = *(uint *)(uVar22 + param_4);
    puVar2 = (uint *)(uVar22 + param_4);
    if (uVar8 == 0) goto LAB_18020d360;
    lVar12 = (uVar22 | 8) + param_4;
    if (uVar15 == 0) {
      if (uVar8 != 0xffffffff) goto LAB_18020cf14;
    }
    else {
      if (uVar8 == 0xffffffff) {
        do {
          param_4 = lVar12;
          uVar22 = -param_4 & 3;
          puVar2 = (uint *)(uVar22 + param_4);
          lVar12 = (uVar22 | 8) + param_4;
          uVar8 = *puVar2;
        } while (uVar8 == 0xffffffff);
      }
LAB_18020cf14:
      uVar13 = -(longlong)puVar2 - 8U & 3;
      bVar5 = *(byte *)(uVar13 + lVar12);
      if ((uVar8 & 0x40000000) == 0) {
        lVar12 = (uVar13 | 8) + lVar12;
        iVar21 = 0;
        uVar10 = 0;
      }
      else {
        uVar23 = -(uVar13 + lVar12) - 8 & 3;
        lVar17 = uVar23 + uVar13 + lVar12;
        lVar12 = uVar23 + uVar13 + (uVar22 | 0x18) + param_4;
        iVar21 = *(int *)(lVar17 + 8);
        if (iVar21 == -1) {
          do {
            piVar3 = (int *)((-lVar12 & 3U) + lVar12);
            lVar12 = (-lVar12 & 3U | 8) + lVar12;
            iVar21 = *piVar3;
          } while (iVar21 == -1);
          uVar22 = -(longlong)piVar3 - 8;
        }
        else {
          uVar22 = -lVar17 - 0x10;
        }
        uVar10 = *(undefined4 *)((uVar22 & 3) + lVar12);
        lVar12 = (uVar22 & 3 | 8) + lVar12;
      }
      uVar25 = uVar8 & 0xff;
      if (0x10000 < (uVar8 & 0x30000)) {
        uVar25 = uVar8 >> 0xe & 3;
      }
      local_c8[uVar24 + 1] = uVar25;
      local_c8[uVar24 + 2] = uVar8 & 0xff;
      uVar25 = uVar8 >> 0x12 & 3;
      uVar14 = uVar8 & 0x33f00 |
               (((int)uVar16 << (ulonglong)(uVar8 >> 0x14 & 7)) + 0xffU & (uint)bVar5) <<
               (ulonglong)uVar25 & 0xff;
      uVar18 = uVar8 >> 0x10 & 3;
      uVar19 = ~(uVar8 >> 0x1c) & 2;
      if ((uVar8 & 0x40000000) == 0) {
        local_c8[uVar24] = uVar19 | uVar14 << 4;
        iVar21 = 1;
      }
      else {
        local_c8[uVar24] = uVar19 | (uVar14 | 0x600000) << 4;
        uVar8 = FUN_18020c810(iVar21,uVar10,1,lVar12,0,0);
        local_c8[uVar24 + (uVar18 + 1)] = uVar8;
        local_c8[uVar24 + (uVar18 + 2)] = extraout_w15 & 0xff;
        iVar21 = 3;
        uVar20 = extraout_x11;
        uVar8 = extraout_w12;
      }
      uVar24 = (ulonglong)(iVar21 + uVar18 + (int)uVar24);
    }
    uVar6 = local_d8[0];
    uVar15 = uVar15 + 1;
    param_4 = lVar12;
  } while (uVar15 < (uint)uVar20);
  if (uVar8 != 0) {
    lVar17 = (-lVar12 & 3U | 8) + lVar12;
    uVar15 = *(uint *)((-lVar12 & 3U) + lVar12);
    while (uVar15 != 0) {
      lVar12 = lVar17;
      if (uVar15 != 0xffffffff) {
        uVar22 = -lVar17 & 3;
        uVar8 = *(uint *)(uVar22 + lVar17);
        lVar4 = uVar22 + lVar17;
        uVar20 = (ulonglong)uVar8;
        bVar7 = (uVar8 & 0x100) != 0;
        if ((bVar7) && (uVar19 = uVar25, uVar25 != 0)) {
          do {
            uVar19 = uVar19 - 1;
            uVar14 = (uint)uVar20;
            uVar20 = (ulonglong)(uVar14 & 0xffffff00 | uVar14 & 3 | (uVar14 & 0x3f) << 2);
          } while ((char)uVar19 != '\0');
        }
        uVar19 = uVar8 + uVar25;
        if (!bVar7) {
          uVar19 = uVar8;
        }
        iVar21 = (int)uVar24;
        if ((uVar15 >> 8 & 0x3f) - 8 < 2) {
          uVar13 = -lVar4 - 8U & 3;
          lVar4 = uVar13 + lVar4;
          if ((uVar15 >> 0x1e & 1) == 0) {
            lVar12 = uVar13 + (uVar22 | 0x10) + lVar17;
            uVar10 = 0;
            iVar9 = 0;
          }
          else {
            uVar23 = -lVar4 - 0x10U & 3;
            lVar12 = uVar23 + lVar4;
            iVar9 = *(int *)(lVar12 + 0x10);
            lVar17 = uVar23 + uVar13 + (uVar22 | 0x18) + lVar17;
            if (iVar9 == -1) {
              do {
                piVar3 = (int *)((-lVar17 & 3U) + lVar17);
                iVar9 = *piVar3;
                lVar17 = (-lVar17 & 3U | 8) + lVar17;
              } while (iVar9 == -1);
              uVar22 = -(longlong)piVar3 - 8;
            }
            else {
              uVar22 = -lVar12 - 0x18;
            }
            lVar12 = (uVar22 & 3 | 8) + lVar17;
            uVar10 = *(undefined4 *)((uVar22 & 3) + lVar17);
          }
          if ((uVar15 & 0x10000000) == 0) {
            uVar19 = (uint)uVar20;
          }
          iVar9 = FUN_18020c060(uVar6,local_c8 + uVar24,uVar15,*(undefined4 *)(lVar4 + 8),uVar19,
                                iVar9,uVar10);
        }
        else {
          lVar12 = (uVar22 | 8) + lVar17;
          if ((uVar15 & 0x3f00) == 0x400) {
            uVar22 = 0;
            uVar8 = uVar15 >> 0x14 & 7;
            if (uVar8 != 0) {
              do {
                puVar2 = (uint *)((-lVar12 & 3U) + lVar12);
                lVar12 = (-lVar12 & 3U | 8) + lVar12;
                *(uint *)((longlong)local_d8 + uVar22 * 4) =
                     *puVar2 & (~(uVar15 << 4) | 0x7fffffff) ^ (int)uVar15 >> 0x1f & 0x80000000U;
                uVar14 = (int)uVar22 + 1;
                uVar22 = (ulonglong)uVar14;
              } while (uVar14 < uVar8);
            }
            if ((uVar15 >> 0x16 & 1) == 0) {
              uVar20 = 0;
              uVar19 = 0x4001;
            }
            else {
              uVar14 = uVar15 & 0x700000;
              uVar18 = 2;
              if (uVar14 != 0x400000) {
                uVar18 = (uint)(uVar14 == 0x100000);
              }
              if ((uVar15 >> 0x1c & 1) == 0) {
                uVar15 = 0x4e40;
                if (uVar14 == 0x100000) {
                  uVar15 = 0x4e41;
                }
                uVar19 = 0x4e46;
                if (uVar14 != 0x400000) {
                  uVar19 = uVar15;
                }
              }
              else {
                uVar20 = 0xe4;
                uVar19 = uVar18 | (uVar19 & 3) << 4 | 0x4008;
              }
            }
            local_c8[uVar24] = uVar19;
            uVar15 = 0;
            if (uVar8 != 0) {
              do {
                uVar14 = uVar15 & 0x1f;
                uVar19 = uVar15 + iVar21 + 1;
                uVar15 = uVar15 + 1;
                local_c8[uVar19] =
                     *(uint *)((longlong)local_d8 + ((uVar20 & 0xff) >> (uVar14 << 1) & 3) * 4);
              } while (uVar15 < uVar8);
            }
            uVar24 = (ulonglong)(uVar8 + iVar21 + 1);
            goto LAB_18020d340;
          }
          if ((uVar15 >> 0x1e & 1) == 0) {
            iVar9 = 0;
            uVar10 = 0;
          }
          else {
            uVar13 = -lVar4 - 8U & 3;
            lVar4 = uVar13 + lVar4;
            iVar9 = *(int *)(lVar4 + 8);
            lVar12 = uVar13 + (uVar22 | 0x10) + lVar17;
            if (iVar9 == -1) {
              do {
                piVar3 = (int *)((-lVar12 & 3U) + lVar12);
                iVar9 = *piVar3;
                lVar12 = (-lVar12 & 3U | 8) + lVar12;
              } while (iVar9 == -1);
              uVar22 = -(longlong)piVar3 - 8;
            }
            else {
              uVar22 = -lVar4 - 0x10;
            }
            uVar10 = *(undefined4 *)((uVar22 & 3) + lVar12);
            lVar12 = (uVar22 & 3 | 8) + lVar12;
          }
          if ((uVar15 & 0x10000000) == 0) {
            uVar19 = (uint)uVar20;
          }
          iVar9 = FUN_18020c508(uVar6,local_c8 + uVar24,uVar15,uVar19,iVar9,uVar10);
        }
        uVar24 = (ulonglong)(uint)(iVar9 + iVar21);
      }
LAB_18020d340:
      lVar17 = (-lVar12 & 3U | 8) + lVar12;
      uVar15 = *(uint *)((-lVar12 & 3U) + lVar12);
    }
  }
LAB_18020d360:
  uVar15 = (uint)uVar24;
  local_c8[0] = uVar11 & 0xfffff800 | (uVar15 & 0x7f) << 0x18 | uVar11 & 0x7ff;
  if ((uVar15 != 0) && ((char)param_2[3] != '\0')) {
    if ((ulonglong)param_2[2] < (param_2[1] - *param_2) + uVar24 * 4) {
      FUN_18020d708(param_2,uVar24 << 2);
    }
    if (uVar15 >> 1 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48((uint *)param_2[1],local_c8,(ulonglong)(uVar15 >> 1) << 3);
    }
    if ((uVar24 & 1) != 0) {
      *(uint *)param_2[1] = local_c8[0];
    }
    param_2[1] = param_2[1] + uVar24 * 4;
  }
  return;
}

