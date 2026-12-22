/*
 * FUN_18011b8c8 at 18011b8c8
 * undefined FUN_18011b8c8(void)
 * Address ranges: 18011b8c8-18011c2ab;18011c32c-18011c3d3;18011c7ac-18011ca8f;18011ca9c-18011cabb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18011b8c8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  ushort uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  char cVar15;
  uint uVar16;
  int *piVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  ulonglong uVar23;
  int iVar24;
  byte bVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  uint uVar29;
  uint *puVar31;
  ulonglong uVar32;
  longlong lVar33;
  undefined4 uVar34;
  int iVar35;
  ulonglong uVar36;
  uint extraout_w12;
  uint extraout_w12_00;
  undefined1 *puVar37;
  longlong extraout_x15;
  uint *puVar38;
  uint uVar39;
  uint uVar40;
  ulonglong uVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  byte abStack_8 [8];
  undefined8 uVar25;
  uint uVar30;
  
  auVar43 = FUN_180101f10();
  uVar18 = auVar43._8_8_;
  piVar17 = auVar43._0_8_;
  lVar12 = extraout_x15 * -0x10;
  FUN_18021cd00(&stack0x00000050 + lVar12,0,0x1328);
  iVar35 = *piVar17;
  puVar38 = (uint *)(piVar17 + 1);
  uVar25 = 1;
  iVar24 = 1;
  (&stack0x000012be)[lVar12] = (char)iVar35;
  bVar14 = iVar35 + 0xff00U < 5;
  uVar19 = (uint)bVar14;
  (&stack0x000012bd)[lVar12] = (char)((uint)iVar35 >> 8);
  *(undefined8 *)(&stack0x00001274 + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000126c + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001284 + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000127c + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001294 + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000128c + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x000012a4 + lVar12) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000129c + lVar12) = 0xffffffffffffffff;
  if (iVar35 == -0xfefc) {
    uVar27 = 1;
    puVar31 = puVar38;
LAB_18011b97c:
    do {
      while( true ) {
        uVar8 = (ushort)*puVar31;
        uVar20 = (uint)uVar8;
        if ((9 < uVar8) || ((0x32cU >> (ulonglong)(uVar20 & 0x1f) & 1) == 0)) break;
LAB_18011ba28:
        puVar31 = puVar31 + 4;
      }
      if ((uVar20 - 1 < 0x40) &&
         ((0x8000000000000001U >> ((ulonglong)(uVar20 - 1) & 0x3f) & 1) != 0)) {
LAB_18011ba10:
        puVar31 = puVar31 + 3;
        goto LAB_18011b97c;
      }
      uVar42 = (uint)uVar8;
      if ((0x12 < uVar42) || ((0x40010U >> (ulonglong)(uVar20 & 0x1f) & 1) == 0)) {
        if ((uVar20 - 0x41 < 0x17) && ((0x400001U >> (ulonglong)(uVar20 - 0x41 & 0x1f) & 1) != 0)) {
          puVar31 = puVar31 + 2;
          goto LAB_18011b97c;
        }
        if ((uVar42 - 0x50 & 0xfffffff7) != 0) {
          if (uVar42 == 0x51) {
            puVar31 = puVar31 + 6;
            goto LAB_18011b97c;
          }
          if (uVar42 == 0x59) goto LAB_18011ba28;
          if (uVar42 == 0xfffd) break;
          if (uVar42 == 0xfffe) {
            puVar31 = puVar31 + *(ushort *)((longlong)puVar31 + 2);
          }
          else {
            if (uVar42 == 0xffff) goto LAB_18011ba44;
            if (uVar20 != 0) {
              if (uVar20 == 0x42) goto LAB_18011ba10;
              goto LAB_18011ba44;
            }
          }
          puVar31 = puVar31 + 1;
          goto LAB_18011b97c;
        }
      }
      puVar31 = puVar31 + 5;
    } while( true );
  }
  uVar27 = 0;
LAB_18011ba44:
  if (bVar14) {
    uVar28 = *(undefined4 *)(&stack0x0000135c + lVar12);
    *(undefined4 *)(&stack0xffffffffffffffb8 + lVar12) = uVar27;
    cVar15 = (&stack0x00001374)[lVar12];
    *(undefined4 *)(&stack0xffffffffffffffe4 + lVar12) = 0;
    uVar42 = *(uint *)(&stack0x00001354 + lVar12);
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar12) = 0;
    uVar27 = *(undefined4 *)(&stack0x00001350 + lVar12);
    *(undefined8 *)(&stack0x00000028 + lVar12) = uVar18;
    *(undefined8 *)(&stack0x00000030 + lVar12) = param_3;
    uVar34 = *(undefined4 *)(&stack0x0000134c + lVar12);
    *(int **)(&stack0x00000000 + lVar12) = piVar17;
    bVar26 = (&stack0x00001348)[lVar12];
    uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
    uVar23 = 1;
    do {
      uVar19 = (uint)uVar23;
      iVar24 = (int)uVar25;
      if (*(int *)(&stack0xffffffffffffffe4 + lVar12) != 0) break;
      uVar22 = *puVar38;
      *(uint **)(&stack0x00000018 + lVar12) = puVar38;
      *(uint **)(&stack0x00000020 + lVar12) = puVar38;
      *(undefined8 *)(&stack0xffffffffffffffc0 + lVar12) = 0;
      *(undefined4 *)(&stack0xffffffffffffffb0 + lVar12) = 0;
      *(undefined4 *)(&stack0xffffffffffffffc8 + lVar12) = 0;
      uVar16 = uVar22 & 0xffff0000;
      *(uint *)(abStack_8 + lVar12 + -0x1c) = uVar16;
      *(uint *)(&stack0xffffffffffffffe0 + lVar12) = uVar22;
      uVar3 = uVar22 & 0xffff;
      if (uVar3 == 0) {
        if ((uVar16 == 0) && (cVar15 == '\0')) {
          uVar23 = 1;
        }
        else {
          uVar23 = 0;
        }
LAB_18011c9f4:
        puVar31 = puVar38 + 1;
        puVar38 = puVar31;
LAB_18011c9fc:
        *(uint *)(&stack0x00001358 + lVar12) = uVar42;
        *(undefined4 *)(&stack0x00001360 + lVar12) = uVar28;
        uVar42 = *puVar31;
        *(undefined4 *)(&stack0x00001350 + lVar12) = uVar34;
        uVar4 = **(undefined4 **)(&stack0x00000018 + lVar12);
        uVar28 = *(undefined4 *)(*(longlong *)(&stack0x00000020 + lVar12) + 8);
        *(uint *)(&stack0x00001354 + lVar12) = uVar42;
        *(undefined4 *)(&stack0x0000134c + lVar12) = uVar4;
        *(undefined4 *)(&stack0x0000135c + lVar12) = uVar28;
        uVar27 = uVar34;
      }
      else {
        uVar19 = uVar19 & 0xff & ~uVar22 >> 0x1f;
        uVar23 = (ulonglong)uVar19;
        if (uVar3 == 0x51) {
          puVar31 = puVar38 + 1;
          uVar22 = *puVar31;
          uVar3 = 0;
          if (uVar20 == 0 && uVar16 == 0) {
            uVar3 = uVar19 & uVar22 >> 0x1f;
          }
          uVar23 = (ulonglong)(byte)uVar3;
          if (uVar3 != 0) {
            if ((uVar22 & 0x7f8) != 0) {
              uVar3 = 0;
            }
            uVar19 = (uint)((uVar22 & 0xf0000) == 0xf0000 || (uVar22 & 0xf0000) == 0);
            if ((uVar22 & 0xf00000) != 0) {
              uVar19 = 0;
            }
            uVar3 = (uVar22 & 0x1800 | uVar22 >> 0x14 & 0x7ff) >> 8 == 2 & uVar19 & uVar3;
            uVar23 = (ulonglong)uVar3;
            if (uVar3 != 0) {
              uVar20 = puVar38[2];
              uVar42 = puVar38[3];
              (&stack0x00000381)[(ulonglong)(uVar22 & 0x7ff) + lVar12] = (char)uVar25;
              uVar19 = (uVar22 & 0x7ff) * 4;
              *(uint *)(&stack0x00000464 + (ulonglong)uVar19 * 4 + lVar12) = uVar20;
              *(uint *)(&stack0x00000464 + (ulonglong)(uVar19 + 1) * 4 + lVar12) = uVar42;
              puVar2 = puVar38 + 4;
              uVar20 = puVar38[5];
              puVar38 = puVar38 + 6;
              *(uint *)(&stack0x00000464 + (ulonglong)(uVar19 + 2) * 4 + lVar12) = *puVar2;
              *(uint *)(&stack0x00000464 + (ulonglong)(uVar19 + 3) * 4 + lVar12) = uVar20;
              cVar15 = (&stack0x00001374)[lVar12];
              uVar28 = *(undefined4 *)(&stack0x0000135c + lVar12);
              uVar42 = *(uint *)(&stack0x00001354 + lVar12);
              uVar34 = *(undefined4 *)(&stack0x0000134c + lVar12);
              bVar26 = (&stack0x00001348)[lVar12];
              uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
            }
          }
          goto LAB_18011c9fc;
        }
        if (uVar3 == 0xfffd) {
          if (((&stack0x000012be)[lVar12] != '\x04') ||
             (*(int *)(&stack0xffffffffffffffb8 + lVar12) != 0 || uVar16 != 0)) {
            uVar23 = 0;
          }
          lVar33 = 0;
          do {
            (&stack0x0000005a)[lVar33 + lVar12] = (&stack0x0000005a)[lVar33 + lVar12] & 7;
            lVar33 = lVar33 + 1;
          } while (lVar33 != 6);
          bVar26 = 0;
          uVar28 = *(undefined4 *)(&stack0x0000135c + lVar12);
          (&stack0x00001348)[lVar12] = 0;
          uVar20 = 0;
          uVar42 = *(uint *)(&stack0x00001354 + lVar12);
          *(undefined2 *)(&stack0x00001346 + lVar12) = 0;
          uVar34 = *(undefined4 *)(&stack0x0000134c + lVar12);
          *(int *)(&stack0xffffffffffffffb8 + lVar12) =
               *(int *)(&stack0xffffffffffffffb8 + lVar12) + 1;
          cVar15 = (&stack0x00001374)[lVar12];
          goto LAB_18011c9f4;
        }
        uVar4 = uVar34;
        if (uVar3 == 0xfffe) {
          puVar38 = puVar38 + ((uVar22 >> 0x10) + 1);
        }
        else {
          if (uVar3 != 0xffff) {
            cVar9 = (&DAT_180222fc0)[uVar3];
            uVar41 = (ulonglong)cVar9;
            *(uint **)(&stack0x00000010 + lVar12) = puVar38;
            uVar23 = (ulonglong)(cVar9 != -1);
            if (cVar9 != -1) {
              uVar19 = puVar38[1];
              *(undefined4 *)(&stack0xffffffffffffffe8 + lVar12) = 0x8040201;
              (&stack0xffffffffffffffec)[lVar12] = 0x10;
              iVar35 = (int)cVar9;
              lVar33 = ((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 | (uVar41 & 0xffffffff) << 3) -
                       (longlong)iVar35) * 4;
              bVar21 = (&stack0x000012be)[lVar12];
              uVar36 = (ulonglong)bVar21;
              bVar5 = (&DAT_180223024)[lVar33];
              *(undefined **)(&stack0x00000008 + lVar12) = &DAT_180223020 + lVar33;
              uVar42 = (uint)((bVar5 & (&stack0xffffffffffffffe8)[uVar36 + lVar12]) != 0 &&
                             cVar9 != -1);
              if (uVar16 == 0) {
                cVar6 = (&DAT_180223020)[lVar33];
                bVar5 = (&stack0x00001347)[lVar12];
                uVar16 = (uint)bVar5;
                if (cVar6 == '\0') {
                  if (((&DAT_180223021)[lVar33] != '\0') &&
                     ((byte)(&DAT_180223389)[uVar36 * 3] <= bVar26)) {
                    uVar42 = 0;
                  }
                }
                else if ((uint)(byte)(&DAT_180223388)[uVar36 * 3] <= (uint)bVar5) {
                  uVar42 = 0;
                }
                if ((byte)(&DAT_18022338a)[uVar36 * 3] <= uVar20) {
                  uVar42 = 0;
                }
                if (cVar6 == '\0') {
                  if ((&DAT_180223021)[lVar33] != '\0') {
                    (&stack0x00001348)[lVar12] = bVar26 + 1;
                    *(int *)(&stack0x00001268 + lVar12) = *(int *)(&stack0x00001268 + lVar12) + 1;
                    uVar42 = uVar16 == 0 & uVar42;
                  }
                }
                else {
                  uVar16 = bVar5 + 1;
                  (&stack0x00001347)[lVar12] = (char)uVar16;
                }
                uVar20 = uVar20 + 1;
                (&stack0x00001346)[lVar12] = (char)uVar20;
              }
              else {
                uVar16 = (uint)(byte)(&stack0x00001347)[lVar12];
              }
              pbVar1 = abStack_8 + lVar12;
              pbVar1[0] = 4;
              pbVar1[1] = 1;
              pbVar1[2] = 2;
              pbVar1[3] = 0x18;
              pbVar1[4] = 0;
              pbVar1[5] = 0;
              pbVar1[6] = 0;
              pbVar1[7] = 0;
              uVar29 = (uVar19 & 0x1800 | uVar19 >> 0x14 & 0x7ff) >> 8;
              *(uint *)(&stack0xffffffffffffffbc + lVar12) = uVar29;
              uVar22 = uVar19 & 0x7ff;
              uVar39 = 0;
              uVar40 = (uint)((uVar19 & 0xe00000) == 0);
              if ((byte)(&DAT_1802233a0)[uVar29 * 5 + (uint)bVar21] <= uVar22) {
                uVar40 = 0;
              }
              if ((0xe00fU >> (ulonglong)(uVar19 >> 0x18 & 0xf) & 1) == 0) {
                uVar23 = 0;
              }
              else {
                uVar40 = uVar40 & uVar42;
                uVar23 = (ulonglong)(byte)uVar40;
                if (uVar40 != 0) {
                  (&stack0xffffffffffffffc1)[lVar12] = (char)uVar22;
                  bVar26 = abStack_8[(ulonglong)*(uint *)(&stack0xffffffffffffffbc + lVar12) +
                                     lVar12];
                  uVar39 = (uint)bVar26;
                  (&stack0xffffffffffffffc0)[lVar12] = bVar26;
                  if (bVar26 == 0x18) {
                    if (((&stack0x00000082)[(ulonglong)uVar22 + lVar12] == '\0') &&
                       ((&DAT_180223020)
                        [((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 | (uVar41 & 0xffffffff) << 3)
                         - (longlong)iVar35) * 4] == '\0')) {
                      uVar39 = 0x10;
                    }
                    else {
                      uVar39 = 8;
                    }
                  }
                  if (((byte)(&DAT_180223025)
                             [uVar36 + ((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar41 & 0xffffffff) << 3) - (longlong)(int)cVar9) * 4] &
                      uVar39) == 0) {
                    uVar40 = 0;
                  }
                  uVar23 = (ulonglong)uVar40;
                }
              }
              uVar42 = uVar19 & 0xf0000;
              if (bVar21 != 4) {
                uVar23 = (ulonglong)
                         ((uint)(((uVar42 == 0x80000 || uVar42 == 0x70000) || uVar42 == 0xf0000) ||
                                uVar42 == 0) & (uint)uVar23);
              }
              if ((&DAT_180223021)
                  [((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 | (uVar41 & 0xffffffff) << 3) -
                   (longlong)(int)cVar9) * 4] != '\0') {
                uVar40 = (uint)uVar23;
                if (uVar42 != 0xf0000) {
                  uVar40 = 0;
                }
                uVar29 = (uint)uVar23;
                if (uVar39 == 0x10) {
                  uVar29 = uVar40;
                }
                uVar23 = (ulonglong)uVar29;
              }
              uVar40 = uVar42;
              if (uVar42 == 0) {
                uVar40 = 0xf0000;
              }
              *(uint *)(&stack0xffffffffffffffd0 + lVar12) = uVar40;
              lVar33 = ((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 | (uVar41 & 0xffffffff) << 3) -
                       (longlong)iVar35) * 4 +
                       (ulonglong)(*(int *)(&stack0xffffffffffffffb8 + lVar12) + (uint)bVar21);
              bVar26 = (byte)(uVar40 >> 0x10);
              (&stack0xffffffffffffffc2)[lVar12] = bVar26;
              (&stack0xffffffffffffffb4)[lVar12] = (&DAT_18022302a)[lVar33];
              uVar7 = (&DAT_180223036)[lVar33];
              (&stack0xffffffffffffffb5)[lVar12] = (&DAT_180223030)[lVar33];
              (&stack0xffffffffffffffb6)[lVar12] = uVar7;
              if ((int)uVar23 != 0) {
                *(uint *)(&stack0xffffffffffffffd4 + lVar12) = uVar39;
                *(uint *)(abStack_8 + lVar12 + -0x20) = uVar22;
                *(uint *)(&stack0xffffffffffffffbc + lVar12) = uVar42;
                uVar32 = 0;
                lVar33 = ((-(uVar41 >> 0x1f & 1) & 0xfffffff800000000 | (uVar41 & 0xffffffff) << 3)
                         - (longlong)iVar35) * 4;
                *(uint *)(&stack0xffffffffffffffb0 + lVar12) = uVar19;
                do {
                  uVar19 = (uint)uVar32;
                  if ((2 < uVar19) ||
                     (bVar5 = (&stack0xffffffffffffffb4)[uVar32 + lVar12], bVar5 == 0)) break;
                  uVar16 = puVar38[uVar19 + 2];
                  uVar22 = (uVar16 & 0x1800 | uVar16 >> 0x14 & 0x7ff) >> 8;
                  uVar20 = uVar16 & 0x7ff;
                  iVar35 = (int)uVar36;
                  uVar42 = uVar16 >> 0x1f;
                  if ((byte)(&DAT_1802233a0)[uVar22 * 5 + iVar35] <= uVar20) {
                    uVar42 = 0;
                  }
                  uVar42 = uVar42 & (uint)uVar23;
                  uVar30 = 0;
                  uVar29 = 0;
                  uVar39 = 0;
                  if (uVar42 != 0) {
                    bVar21 = abStack_8[(ulonglong)uVar22 + lVar12];
                    lVar13 = uVar32 * 3;
                    (&stack0xffffffffffffffc3)[lVar13 + lVar12] = bVar21;
                    (&stack0xffffffffffffffc4)[lVar13 + lVar12] = (char)uVar20;
                    if ((bVar21 == 0x18) &&
                       (bVar21 = 8, (&stack0x00000082)[(ulonglong)uVar20 + lVar12] == '\0')) {
                      bVar21 = 0x10;
                    }
                    if ((bVar5 & bVar21) == 0) {
                      uVar42 = 0;
                    }
                    uVar22 = uVar16 & 0xff0000;
                    uVar39 = uVar42;
                    if (uVar3 == 0x42) {
                      if (iVar35 == 4) {
                        if ((uVar22 == 0xe40000) || (uVar22 == 0xa40000)) {
                          bVar14 = (uVar16 & 0xf000000) == 0x9000000;
                        }
                        else {
LAB_18011bee8:
                          if (uVar22 != 0xf40000) {
                            uVar39 = 0;
                            uVar29 = 0;
                            goto LAB_18011bf68;
                          }
                          bVar14 = (uVar16 & 0xf000000) == 0xa000000;
                        }
                        uVar39 = 0;
                        uVar29 = 0;
                        if (bVar14 || (uVar16 & 0xf000000) == 0) {
                          uVar39 = uVar42;
                          uVar29 = uVar42;
                        }
                      }
                      else {
LAB_18011bf20:
                        uVar29 = uVar30;
                        if ((((uVar22 != 0xff0000 && uVar22 != 0xe40000) &&
                             ((uVar22 != 0xaa0000 || (iVar35 == 0)))) &&
                            ((uVar22 != 0x550000 || (iVar35 != 4)))) &&
                           ((uVar22 != 0 || (iVar35 != 4)))) {
                          uVar39 = 0;
                        }
                      }
                    }
                    else {
                      if ((uVar3 != 0x40) || (iVar35 != 4)) goto LAB_18011bf20;
                      if ((uVar22 - 0xa40000 & 0xffbfffff) != 0) goto LAB_18011bee8;
                      uVar39 = (uVar16 & 0xf000000) == 0 & uVar42;
                      uVar29 = uVar39;
                    }
LAB_18011bf68:
                    uVar42 = (uint)(byte)(&DAT_180223023)[lVar33];
                    if ((&DAT_180223022)[lVar33] != '\0') {
                      uVar42 = (uint)(byte)(&DAT_180223023)[lVar33] & uVar40 >> 0x10;
                    }
                    uVar30 = iVar24 << (ulonglong)(uVar22 >> 0x14 & 3);
                    if ((uVar42 & 4) == 0) {
                      uVar30 = 0;
                    }
                    uVar10 = iVar24 << (ulonglong)(uVar22 >> 0x12 & 3);
                    if ((uVar42 & 2) == 0) {
                      uVar10 = 0;
                    }
                    uVar11 = iVar24 << (ulonglong)(uVar22 >> 0x10 & 3);
                    if ((uVar42 & 1) == 0) {
                      uVar11 = 0;
                    }
                    uVar22 = iVar24 << (ulonglong)(uVar22 >> 0x16);
                    if ((uVar42 & 8) == 0) {
                      uVar22 = 0;
                    }
                    uVar22 = uVar30 | uVar10 | uVar11 | uVar22;
                    uVar42 = uVar22 & 0xff;
                    bVar5 = (byte)uVar22;
                    if (bVar21 == 1) {
                      puVar37 = &stack0x00000050 + lVar12;
LAB_18011c040:
                      uVar22 = 0xf;
                      puVar37[uVar20] = puVar37[uVar20] | bVar5;
                      uVar36 = (ulonglong)(byte)(&stack0x000012be)[lVar12];
                    }
                    else {
                      if (bVar21 == 2) {
                        puVar37 = &stack0x00000088 + lVar12;
                        goto LAB_18011c040;
                      }
                      if (bVar21 == 4) {
                        uVar22 = (uint)(byte)(&stack0x0000005a)[(ulonglong)uVar20 + lVar12];
                      }
                      else if (bVar21 == 8) {
                        uVar22 = (uint)(byte)(&stack0x00000082)[(ulonglong)uVar20 + lVar12];
                        uVar39 = (&stack0x000012c0)[(ulonglong)uVar20 + lVar12] == '\0' & uVar39;
                      }
                      else {
                        if (bVar21 == 0x10) {
                          puVar37 = &stack0x0000007a + lVar12;
                          goto LAB_18011c040;
                        }
                        uVar22 = 0;
                      }
                    }
                    uVar39 = uVar42 == (uVar42 & uVar22) & uVar39;
                    (&stack0xffffffffffffffc5)[lVar13 + lVar12] = bVar5;
                  }
                  *(undefined8 *)(&stack0x00000048 + lVar12) = 0x10101;
                  *(undefined8 *)(&stack0x00000040 + lVar12) = 0x101010101010101;
                  if ((((uVar16 & 0xb000000) == 0) || (uVar29 != 0)) ||
                     ((&DAT_180223020)[lVar33] != '\0')) {
                    uVar23 = (ulonglong)
                             ((byte)(&stack0x00000040)
                                    [(ulonglong)((uVar16 & 0xf000000) >> 0x18) + lVar12] & uVar39);
                  }
                  else {
                    uVar23 = 0;
                  }
                  uVar32 = (ulonglong)(uVar19 + 1);
                } while ((int)uVar23 != 0);
                uVar19 = *(uint *)(&stack0xffffffffffffffb0 + lVar12);
                uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
                uVar16 = (uint)(byte)(&stack0x00001347)[lVar12];
                *(undefined4 *)(&stack0xffffffffffffffb0 + lVar12) =
                     *(undefined4 *)(&stack0xffffffffffffffc8 + lVar12);
                uVar27 = *(undefined4 *)(&stack0x00001350 + lVar12);
                cVar15 = (&stack0x00001374)[lVar12];
                uVar42 = *(uint *)(&stack0xffffffffffffffbc + lVar12);
                uVar39 = *(uint *)(&stack0xffffffffffffffd4 + lVar12);
                uVar22 = *(uint *)(abStack_8 + lVar12 + -0x20);
              }
              uVar40 = (uint)uVar36;
              uVar41 = (ulonglong)uVar22;
              if (uVar39 == 4) {
                puVar37 = &stack0x0000005a;
LAB_18011c130:
                puVar37[uVar41 + lVar12] = puVar37[uVar41 + lVar12] | bVar26;
                uVar40 = (uint)(byte)(&stack0x000012be)[lVar12];
                uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
                uVar16 = (uint)(byte)(&stack0x00001347)[lVar12];
                uVar27 = *(undefined4 *)(&stack0x00001350 + lVar12);
                cVar15 = (&stack0x00001374)[lVar12];
              }
              else if (uVar39 == 8) {
                if ((**(char **)(&stack0x00000008 + lVar12) != '\0') &&
                   ((&stack0x000012c0)[uVar41 + lVar12] != '\0')) {
                  (&stack0x000012c0)[uVar41 + lVar12] = 0;
                  (&stack0x00000082)[uVar41 + lVar12] = 0;
                }
                puVar37 = &stack0x00000082;
                goto LAB_18011c130;
              }
              if (*(int *)(abStack_8 + lVar12 + -0x1c) == 0x40000000) {
                *(int *)(&stack0x0000126c + (ulonglong)(byte)(&stack0x00001349)[lVar12] * 4 + lVar12
                        ) = (int)(*(longlong *)(&stack0xfffffffffffffff0 + lVar12) -
                                  *(longlong *)(&stack0x00000000 + lVar12) >> 2);
                uVar16 = *(uint *)(&stack0x00001354 + lVar12) & 0xf0000;
                if (uVar16 == 0) {
                  uVar16 = 0xf0000;
                }
                if ((uVar16 & 0x80000) == 0 &&
                    *(int *)(&stack0xffffffffffffffd0 + lVar12) == 0x80000) {
LAB_18011c1e0:
                  uVar42 = 1;
                }
                else {
                  uVar19 = uVar19 & 0x80000;
                  if (uVar42 == 0) {
                    uVar19 = 0x80000;
                  }
                  uVar42 = 0;
                  if (uVar16 == 0x80000 && uVar19 == 0) goto LAB_18011c1e0;
                }
                uVar23 = (ulonglong)(uVar42 & (uint)uVar23);
                uVar20 = FUN_18011b860(&stack0xffffffffffffffc0 + lVar12,&stack0x00001364 + lVar12,
                                       uVar20);
                uVar42 = uVar20 & 0xff;
                uVar19 = extraout_w12;
                if (((uVar20 & 0xff) != 0) &&
                   (cVar15 = FUN_18011b860(&stack0x00001364 + lVar12,
                                           &stack0xffffffffffffffc0 + lVar12),
                   uVar19 = extraout_w12_00, cVar15 != '\0')) {
                  uVar42 = 2;
                }
                (&stack0x000012ac)[(ulonglong)(byte)(&stack0x00001349)[lVar12] + lVar12] =
                     (byte)*(undefined4 *)(&stack0x00001370 + lVar12) | (byte)(uVar42 << 4);
                uVar27 = *(undefined4 *)(&stack0x00001350 + lVar12);
                (&stack0x00001349)[lVar12] = (&stack0x00001349)[lVar12] + '\x01';
                uVar16 = (uint)(byte)(&stack0x00001347)[lVar12];
                cVar15 = (&stack0x00001374)[lVar12];
                uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
                uVar40 = (uint)(byte)(&stack0x000012be)[lVar12];
              }
              if ((*(uint *)(&stack0xffffffffffffffe0 + lVar12) & 0xffc0) == 0) {
                if (((((uVar3 == 1) || (uVar3 == 2)) || (uVar3 == 3)) ||
                    ((uVar3 == 4 || (uVar3 == 5)))) || (uVar3 == 8)) {
LAB_18011c32c:
                  uVar23 = (ulonglong)((uint)(cVar15 == '\0') & (uint)uVar23);
                }
                else if (uVar3 == 9) {
                  uVar20 = (uint)(*(int *)(abStack_8 + lVar12 + -0x1c) == 0) & (uint)uVar23;
                  if ((uVar40 - 2 & 0xff) < 2) {
                    (&stack0x00001347)[lVar12] = (char)uVar16 + '\x01';
                    if (((uVar19 & 0x70001800) == (puVar38[2] & 0x70001800)) ||
                       ((uVar19 & 0x70001800) == (puVar38[3] & 0x70001800))) {
                      uVar20 = 0;
                    }
                  }
                  if (cVar15 != '\0') {
                    uVar20 = 0;
                  }
                  uVar23 = (ulonglong)uVar20;
                }
                else if (uVar3 == 0x12) goto LAB_18011c32c;
              }
              else if (uVar3 < 0x5a) {
                    /* WARNING: Could not emulate address calculation at 0x00018011c29c */
                    /* WARNING: Treating indirect jump as call */
                uVar18 = (*(code *)(&UNK_18011c5f4 +
                                   (longlong)
                                   *(int *)(&DAT_18011cabc + (ulonglong)(uVar3 - 0x40) * 4) * 4))
                                   (uVar16,uVar27,uVar20);
                return uVar18;
              }
              *(uint **)(&stack0xfffffffffffffff0 + lVar12) = puVar38;
              uVar41 = 0;
              do {
                if ((&stack0xffffffffffffffb4)[uVar41 + lVar12] == '\0') break;
                uVar19 = (int)uVar41 + 1;
                uVar41 = (ulonglong)uVar19;
                puVar38 = puVar38 + 1;
              } while (uVar19 < 3);
              puVar38 = puVar38 + 2;
              *(int *)(&stack0x00001370 + lVar12) =
                   (int)((longlong)puVar38 - *(longlong *)(&stack0xfffffffffffffff0 + lVar12) >> 2);
              *(undefined8 *)(&stack0x00001364 + lVar12) =
                   *(undefined8 *)(&stack0xffffffffffffffc0 + lVar12);
              *(undefined4 *)(&stack0x0000136c + lVar12) =
                   *(undefined4 *)(&stack0xffffffffffffffb0 + lVar12);
              if ((int)uVar23 != 0) {
                (&stack0x000012c6)
                [(ulonglong)*(ushort *)(&stack0xffffffffffffffe0 + lVar12) + lVar12] =
                     (&stack0x000012c6)
                     [(ulonglong)*(ushort *)(&stack0xffffffffffffffe0 + lVar12) + lVar12] + '\x01';
              }
              uVar20 = (uint)(byte)(&stack0x00001346)[lVar12];
              bVar26 = (&stack0x00001348)[lVar12];
              uVar34 = *(undefined4 *)(&stack0x0000134c + lVar12);
              uVar42 = *(uint *)(&stack0x00001354 + lVar12);
              uVar28 = *(undefined4 *)(&stack0x0000135c + lVar12);
              cVar15 = (&stack0x00001374)[lVar12];
            }
            puVar31 = (uint *)(*(longlong *)(&stack0x00000010 + lVar12) + 4);
            goto LAB_18011c9fc;
          }
          if ((uVar16 == 0) && (cVar15 == '\0')) {
            uVar23 = 1;
          }
          else {
            uVar23 = 0;
          }
          *(undefined4 *)(&stack0xffffffffffffffe4 + lVar12) = 1;
          puVar38 = puVar38 + 1;
        }
      }
      uVar34 = uVar4;
      iVar24 = (int)uVar25;
      uVar19 = 0;
    } while ((int)uVar23 != 0);
    uVar18 = *(undefined8 *)(&stack0x00000028 + lVar12);
  }
  uVar20 = (uint)(byte)(&stack0x000012bc)[lVar12];
  uVar23 = 0;
  do {
    if ((&stack0x0000007a)[uVar23 + lVar12] != '\0') {
      uVar20 = iVar24 << (ulonglong)((uint)uVar23 & 0x1f) | uVar20;
      (&stack0x000012bc)[lVar12] = (char)uVar20;
    }
    uVar42 = (uint)uVar23 + 1;
    uVar23 = (ulonglong)uVar42;
  } while (uVar42 < 8);
  if ((((&stack0x0000005a)[lVar12] & 0xf) == 0xf & uVar19) != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(uVar18,&stack0x00000050 + lVar12,0x1270);
  }
  return 0;
}

