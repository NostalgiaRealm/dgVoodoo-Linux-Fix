/*
 * FUN_1800129e0 at 1800129e0
 * undefined FUN_1800129e0(void)
 * Address ranges: 1800129e0-18001336f;1800133e4-180013487;18001385c-180013b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800129e0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  byte bVar8;
  ushort uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  bool bVar14;
  bool bVar15;
  char cVar16;
  uint uVar17;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar23;
  ulonglong uVar24;
  int iVar25;
  uint uVar27;
  undefined1 *puVar28;
  undefined *puVar29;
  undefined4 uVar30;
  uint *puVar31;
  ulonglong uVar32;
  longlong lVar33;
  undefined4 uVar34;
  int iVar35;
  uint uVar36;
  ulonglong uVar37;
  byte bVar38;
  uint uVar39;
  undefined8 uVar40;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  uint uVar41;
  byte bVar42;
  uint extraout_w15;
  uint extraout_w15_00;
  uint uVar43;
  longlong extraout_x15;
  uint *puVar44;
  byte bVar45;
  ulonglong uVar46;
  undefined4 uVar47;
  uint uVar48;
  undefined1 auVar49 [16];
  int *piVar18;
  uint uVar22;
  undefined8 uVar26;
  
  auVar49 = FUN_1800013c0();
  piVar18 = auVar49._0_8_;
  lVar13 = extraout_x15 * -0x10;
  func_0x00018021cd00(&stack0x00000030 + lVar13,0,0x1328);
  iVar35 = *piVar18;
  puVar44 = (uint *)(piVar18 + 1);
  uVar26 = 1;
  iVar25 = 1;
  (&stack0x0000129e)[lVar13] = (char)iVar35;
  bVar15 = iVar35 + 0xff00U < 5;
  uVar17 = (uint)bVar15;
  (&stack0x0000129d)[lVar13] = (char)((uint)iVar35 >> 8);
  *(undefined8 *)(&stack0x00001254 + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000124c + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001264 + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000125c + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001274 + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000126c + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001284 + lVar13) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000127c + lVar13) = 0xffffffffffffffff;
  if (iVar35 == -0xfefc) {
    uVar30 = 1;
    puVar31 = puVar44;
LAB_180012a98:
    do {
      while( true ) {
        uVar9 = (ushort)*puVar31;
        uVar19 = (uint)uVar9;
        if ((9 < uVar9) || ((0x32cU >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) break;
LAB_180012b44:
        puVar31 = puVar31 + 4;
      }
      if ((uVar19 - 1 < 0x40) &&
         ((0x8000000000000001U >> ((ulonglong)(uVar19 - 1) & 0x3f) & 1) != 0)) {
LAB_180012b2c:
        puVar31 = puVar31 + 3;
        goto LAB_180012a98;
      }
      uVar48 = (uint)uVar9;
      if ((0x12 < uVar48) || ((0x40010U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) {
        if ((uVar19 - 0x41 < 0x17) && ((0x400001U >> (ulonglong)(uVar19 - 0x41 & 0x1f) & 1) != 0)) {
          puVar31 = puVar31 + 2;
          goto LAB_180012a98;
        }
        if ((uVar48 - 0x50 & 0xfffffff7) != 0) {
          if (uVar48 == 0x51) {
            puVar31 = puVar31 + 6;
            goto LAB_180012a98;
          }
          if (uVar48 == 0x59) goto LAB_180012b44;
          if (uVar48 == 0xfffd) break;
          if (uVar48 == 0xfffe) {
            puVar31 = puVar31 + *(ushort *)((longlong)puVar31 + 2);
          }
          else {
            if (uVar48 == 0xffff) goto LAB_180012b60;
            if (uVar19 != 0) {
              if (uVar19 == 0x42) goto LAB_180012b2c;
              goto LAB_180012b60;
            }
          }
          puVar31 = puVar31 + 1;
          goto LAB_180012a98;
        }
      }
      puVar31 = puVar31 + 5;
    } while( true );
  }
  uVar30 = 0;
LAB_180012b60:
  if (bVar15) {
    puVar29 = &DAT_18022ba40;
    cVar16 = (&stack0x00001354)[lVar13];
    *(undefined4 *)(&stack0xffffffffffffffc0 + lVar13) = 0;
    uVar40 = 0xa000000;
    uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
    *(undefined4 *)(&stack0xffffffffffffffa4 + lVar13) = uVar30;
    uVar48 = *(uint *)(&stack0x00001334 + lVar13);
    *(undefined8 *)(&stack0xffffffffffffffd0 + lVar13) = 0;
    uVar30 = *(undefined4 *)(&stack0x00001330 + lVar13);
    *(longlong *)(&stack0x00000008 + lVar13) = auVar49._8_8_;
    *(undefined4 **)(&stack0x00000010 + lVar13) = param_3;
    uVar34 = *(undefined4 *)(&stack0x0000132c + lVar13);
    *(int **)(&stack0xffffffffffffffe0 + lVar13) = piVar18;
    bVar42 = (&stack0x00001328)[lVar13];
    uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
    uVar24 = 1;
    do {
      uVar17 = (uint)uVar24;
      iVar25 = (int)uVar26;
      if (*(int *)(&stack0xffffffffffffffc0 + lVar13) != 0) break;
      uVar4 = *puVar44;
      *(uint **)(&stack0xfffffffffffffff8 + lVar13) = puVar44;
      *(uint **)(&stack0x00000000 + lVar13) = puVar44;
      *(undefined8 *)(&stack0xffffffffffffffa8 + lVar13) = 0;
      uVar47 = 0;
      *(undefined4 *)(&stack0xffffffffffffffb0 + lVar13) = 0;
      *(uint *)(&stack0xffffffffffffffbc + lVar13) = uVar4;
      uVar43 = uVar4 & 0xffff0000;
      uVar3 = uVar4 & 0xffff;
      if (uVar3 == 0) {
        if ((uVar43 == 0) && (cVar16 == '\0')) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
LAB_180013aa0:
        puVar44 = puVar44 + 1;
        puVar31 = puVar44;
LAB_180013aa8:
        *(uint *)(&stack0x00001338 + lVar13) = uVar48;
        *(undefined4 *)(&stack0x00001340 + lVar13) = uVar20;
        uVar48 = *puVar31;
        *(undefined4 *)(&stack0x00001330 + lVar13) = uVar34;
        uVar5 = **(undefined4 **)(&stack0xfffffffffffffff8 + lVar13);
        uVar20 = *(undefined4 *)(*(longlong *)(&stack0x00000000 + lVar13) + 8);
        *(uint *)(&stack0x00001334 + lVar13) = uVar48;
        *(undefined4 *)(&stack0x0000132c + lVar13) = uVar5;
        *(undefined4 *)(&stack0x0000133c + lVar13) = uVar20;
        uVar30 = uVar34;
      }
      else {
        uVar17 = uVar17 & 0xff & ~uVar4 >> 0x1f;
        uVar24 = (ulonglong)uVar17;
        if (uVar3 == 0x51) {
          puVar31 = puVar44 + 1;
          uVar4 = *puVar31;
          uVar3 = 0;
          if (uVar19 == 0 && uVar43 == 0) {
            uVar3 = uVar17 & uVar4 >> 0x1f;
          }
          uVar24 = (ulonglong)(byte)uVar3;
          if (uVar3 != 0) {
            if ((uVar4 & 0x7f8) != 0) {
              uVar3 = 0;
            }
            uVar17 = (uint)((uVar4 & 0xf0000) == 0xf0000 || (uVar4 & 0xf0000) == 0);
            if ((uVar4 & 0xf00000) != 0) {
              uVar17 = 0;
            }
            uVar3 = (uVar4 & 0x1800 | uVar4 >> 0x14 & 0x7ff) >> 8 == 2 & uVar17 & uVar3;
            uVar24 = (ulonglong)uVar3;
            if (uVar3 != 0) {
              uVar48 = puVar44[2];
              uVar19 = puVar44[3];
              (&stack0x00000361)[(ulonglong)(uVar4 & 0x7ff) + lVar13] = (char)uVar26;
              uVar17 = (uVar4 & 0x7ff) * 4;
              *(uint *)(&stack0x00000444 + (ulonglong)uVar17 * 4 + lVar13) = uVar48;
              *(uint *)(&stack0x00000444 + (ulonglong)(uVar17 + 1) * 4 + lVar13) = uVar19;
              puVar1 = puVar44 + 4;
              uVar19 = puVar44[5];
              puVar44 = puVar44 + 6;
              *(uint *)(&stack0x00000444 + (ulonglong)(uVar17 + 2) * 4 + lVar13) = *puVar1;
              *(uint *)(&stack0x00000444 + (ulonglong)(uVar17 + 3) * 4 + lVar13) = uVar19;
              cVar16 = (&stack0x00001354)[lVar13];
              uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
              uVar48 = *(uint *)(&stack0x00001334 + lVar13);
              uVar34 = *(undefined4 *)(&stack0x0000132c + lVar13);
              bVar42 = (&stack0x00001328)[lVar13];
              uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
            }
          }
          goto LAB_180013aa8;
        }
        if (uVar3 == 0xfffd) {
          if (((&stack0x0000129e)[lVar13] != '\x04') ||
             (*(int *)(&stack0xffffffffffffffa4 + lVar13) != 0 || uVar43 != 0)) {
            uVar24 = 0;
          }
          lVar33 = 0;
          do {
            (&stack0x0000003a)[lVar33 + lVar13] = (&stack0x0000003a)[lVar33 + lVar13] & 7;
            lVar33 = lVar33 + 1;
          } while (lVar33 != 6);
          bVar42 = 0;
          uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
          (&stack0x00001328)[lVar13] = 0;
          uVar19 = 0;
          uVar48 = *(uint *)(&stack0x00001334 + lVar13);
          *(undefined2 *)(&stack0x00001326 + lVar13) = 0;
          uVar34 = *(undefined4 *)(&stack0x0000132c + lVar13);
          *(int *)(&stack0xffffffffffffffa4 + lVar13) =
               *(int *)(&stack0xffffffffffffffa4 + lVar13) + 1;
          cVar16 = (&stack0x00001354)[lVar13];
          goto LAB_180013aa0;
        }
        uVar5 = uVar34;
        if (uVar3 == 0xfffe) {
          puVar44 = puVar44 + ((uVar4 >> 0x10) + 1);
        }
        else {
          if (uVar3 != 0xffff) {
            cVar10 = (&DAT_180222fc0)[uVar3];
            uVar46 = (ulonglong)cVar10;
            *(uint **)(&stack0xfffffffffffffff0 + lVar13) = puVar44;
            uVar24 = (ulonglong)(cVar10 != -1);
            if (cVar10 != -1) {
              uVar48 = puVar44[1];
              *(undefined4 *)(&stack0xffffffffffffffc8 + lVar13) = 0x8040201;
              (&stack0xffffffffffffffcc)[lVar13] = 0x10;
              iVar35 = (int)cVar10;
              pcVar2 = puVar29 + ((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 |
                                  (uVar46 & 0xffffffff) << 3) - (longlong)iVar35) * 4;
              bVar8 = (&stack0x0000129e)[lVar13];
              uVar37 = (ulonglong)bVar8;
              bVar45 = pcVar2[4];
              *(char **)(&stack0xffffffffffffffe8 + lVar13) = pcVar2;
              uVar17 = (uint)((bVar45 & (&stack0xffffffffffffffc8)[uVar37 + lVar13]) != 0 &&
                             cVar10 != -1);
              bVar45 = (&stack0x00001327)[lVar13];
              if (uVar43 == 0) {
                if (*pcVar2 == '\0') {
                  if (pcVar2[1] != '\0') {
                    bVar14 = bVar42 <= (byte)(&DAT_18022ba29)[uVar37 * 3];
                    bVar15 = (&DAT_18022ba29)[uVar37 * 3] == bVar42;
                    goto LAB_180012cc8;
                  }
                }
                else {
                  bVar14 = bVar45 <= (byte)(&DAT_18022ba28)[uVar37 * 3];
                  bVar15 = (&DAT_18022ba28)[uVar37 * 3] == bVar45;
LAB_180012cc8:
                  if (!bVar14 || bVar15) {
                    uVar17 = 0;
                  }
                }
                if ((byte)(&DAT_18022ba2a)[uVar37 * 3] <= uVar19) {
                  uVar17 = 0;
                }
                if (*pcVar2 == '\0') {
                  if (pcVar2[1] != '\0') {
                    (&stack0x00001328)[lVar13] = bVar42 + 1;
                    *(int *)(&stack0x00001248 + lVar13) = *(int *)(&stack0x00001248 + lVar13) + 1;
                    uVar17 = bVar45 == 0 & uVar17;
                  }
                }
                else {
                  bVar45 = bVar45 + 1;
                  (&stack0x00001327)[lVar13] = bVar45;
                }
                uVar19 = uVar19 + 1;
                (&stack0x00001326)[lVar13] = (char)uVar19;
              }
              *(undefined8 *)(&stack0xffffffffffffffd8 + lVar13) = 0x18020104;
              uVar36 = (uVar48 & 0x1800 | uVar48 >> 0x14 & 0x7ff) >> 8;
              uVar4 = uVar48 & 0x7ff;
              bVar42 = 0;
              uVar23 = (uint)((uVar48 & 0xe00000) == 0);
              if ((byte)(&DAT_18022ba10)[uVar36 * 5 + (uint)bVar8] <= uVar4) {
                uVar23 = 0;
              }
              if ((0xe00fU >> (ulonglong)(uVar48 >> 0x18 & 0xf) & 1) == 0) {
                uVar24 = 0;
              }
              else {
                uVar23 = uVar23 & uVar17;
                uVar24 = (ulonglong)(byte)uVar23;
                if (uVar23 != 0) {
                  (&stack0xffffffffffffffa9)[lVar13] = (char)uVar4;
                  bVar42 = (&stack0xffffffffffffffd8)[(ulonglong)uVar36 + lVar13];
                  (&stack0xffffffffffffffa8)[lVar13] = bVar42;
                  if (bVar42 == 0x18) {
                    if (((&stack0x00000062)[(ulonglong)uVar4 + lVar13] == '\0') &&
                       (puVar29[((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 |
                                 (uVar46 & 0xffffffff) << 3) - (longlong)iVar35) * 4] == '\0')) {
                      bVar42 = 0x10;
                    }
                    else {
                      bVar42 = 8;
                    }
                  }
                  if ((puVar29[uVar37 + ((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 |
                                         (uVar46 & 0xffffffff) << 3) - (longlong)(int)cVar10) * 4 +
                               5] & bVar42) == 0) {
                    uVar23 = 0;
                  }
                  uVar24 = (ulonglong)uVar23;
                }
              }
              uVar17 = uVar48 & 0xf0000;
              if (bVar8 != 4) {
                uVar24 = (ulonglong)
                         ((uint)(((uVar17 == 0x80000 || uVar17 == 0x70000) || uVar17 == 0xf0000) ||
                                uVar17 == 0) & (uint)uVar24);
              }
              if (puVar29[((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 | (uVar46 & 0xffffffff) << 3)
                          - (longlong)(int)cVar10) * 4 + 1] != '\0') {
                uVar23 = (uint)uVar24;
                if (uVar17 != 0xf0000) {
                  uVar23 = 0;
                }
                uVar36 = (uint)uVar24;
                if (bVar42 == 0x10) {
                  uVar36 = uVar23;
                }
                uVar24 = (ulonglong)uVar36;
              }
              uVar23 = uVar17;
              if (uVar17 == 0) {
                uVar23 = 0xf0000;
              }
              lVar33 = ((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 | (uVar46 & 0xffffffff) << 3) -
                       (longlong)iVar35) * 4 +
                       (ulonglong)(*(int *)(&stack0xffffffffffffffa4 + lVar13) + (uint)bVar8);
              bVar8 = (byte)(uVar23 >> 0x10);
              (&stack0xffffffffffffffaa)[lVar13] = bVar8;
              (&stack0xffffffffffffffa0)[lVar13] = puVar29[lVar33 + 10];
              uVar7 = puVar29[lVar33 + 0x16];
              (&stack0xffffffffffffffa1)[lVar13] = puVar29[lVar33 + 0x10];
              (&stack0xffffffffffffffa2)[lVar13] = uVar7;
              if ((int)uVar24 != 0) {
                *(uint *)(&stack0xffffffffffffffb8 + lVar13) = uVar23;
                uVar32 = 0;
                pcVar2 = puVar29 + ((-(uVar46 >> 0x1f & 1) & 0xfffffff800000000 |
                                    (uVar46 & 0xffffffff) << 3) - (longlong)iVar35) * 4;
                do {
                  uVar19 = (uint)uVar32;
                  if ((2 < uVar19) ||
                     (bVar45 = (&stack0xffffffffffffffa0)[uVar32 + lVar13], bVar45 == 0)) break;
                  uVar6 = puVar44[uVar19 + 2];
                  uVar39 = (uVar6 & 0x1800 | uVar6 >> 0x14 & 0x7ff) >> 8;
                  uVar36 = uVar6 & 0x7ff;
                  iVar35 = (int)uVar37;
                  uVar27 = uVar6 >> 0x1f;
                  if ((byte)(&DAT_18022ba10)[uVar39 * 5 + iVar35] <= uVar36) {
                    uVar27 = 0;
                  }
                  uVar27 = uVar27 & (uint)uVar24;
                  uVar22 = 0;
                  uVar21 = 0;
                  uVar41 = 0;
                  if (uVar27 != 0) {
                    bVar38 = (&stack0xffffffffffffffd8)[(ulonglong)uVar39 + lVar13];
                    lVar33 = uVar32 * 3;
                    (&stack0xffffffffffffffab)[lVar33 + lVar13] = bVar38;
                    (&stack0xffffffffffffffac)[lVar33 + lVar13] = (char)uVar36;
                    if ((bVar38 == 0x18) &&
                       (bVar38 = 8, (&stack0x00000062)[(ulonglong)uVar36 + lVar13] == '\0')) {
                      bVar38 = 0x10;
                    }
                    if ((bVar45 & bVar38) == 0) {
                      uVar27 = 0;
                    }
                    uVar39 = uVar6 & 0xff0000;
                    uVar41 = uVar27;
                    if (uVar3 == 0x42) {
                      if (iVar35 == 4) {
                        if ((uVar39 == 0xe40000) || (uVar39 == 0xa40000)) {
                          bVar15 = (uVar6 & 0xf000000) == 0x9000000;
                        }
                        else {
LAB_180012fb4:
                          if (uVar39 != 0xf40000) {
                            uVar41 = 0;
                            uVar21 = 0;
                            goto LAB_180013034;
                          }
                          bVar15 = (uVar6 & 0xf000000) == (uint)uVar40;
                        }
                        uVar41 = 0;
                        uVar21 = 0;
                        if (bVar15 || (uVar6 & 0xf000000) == 0) {
                          uVar41 = uVar27;
                          uVar21 = uVar27;
                        }
                      }
                      else {
LAB_180012fec:
                        uVar21 = uVar22;
                        if ((((uVar39 != 0xff0000 && uVar39 != 0xe40000) &&
                             ((uVar39 != 0xaa0000 || (iVar35 == 0)))) &&
                            ((uVar39 != 0x550000 || (iVar35 != 4)))) &&
                           ((uVar39 != 0 || (iVar35 != 4)))) {
                          uVar41 = 0;
                        }
                      }
                    }
                    else {
                      if ((uVar3 != 0x40) || (iVar35 != 4)) goto LAB_180012fec;
                      if ((uVar39 - 0xa40000 & 0xffbfffff) != 0) goto LAB_180012fb4;
                      uVar41 = (uVar6 & 0xf000000) == 0 & uVar27;
                      uVar21 = uVar41;
                    }
LAB_180013034:
                    uVar27 = (uint)(byte)pcVar2[3];
                    if (pcVar2[2] != '\0') {
                      uVar27 = (uint)(byte)pcVar2[3] & uVar23 >> 0x10;
                    }
                    uVar22 = iVar25 << (ulonglong)(uVar39 >> 0x14 & 3);
                    if ((uVar27 & 4) == 0) {
                      uVar22 = 0;
                    }
                    uVar11 = iVar25 << (ulonglong)(uVar39 >> 0x12 & 3);
                    if ((uVar27 & 2) == 0) {
                      uVar11 = 0;
                    }
                    uVar12 = iVar25 << (ulonglong)(uVar39 >> 0x10 & 3);
                    if ((uVar27 & 1) == 0) {
                      uVar12 = 0;
                    }
                    uVar39 = iVar25 << (ulonglong)(uVar39 >> 0x16);
                    if ((uVar27 & 8) == 0) {
                      uVar39 = 0;
                    }
                    uVar39 = uVar22 | uVar11 | uVar12 | uVar39;
                    uVar27 = uVar39 & 0xff;
                    bVar45 = (byte)uVar39;
                    if (bVar38 == 1) {
                      puVar28 = &stack0x00000030 + lVar13;
LAB_18001310c:
                      uVar39 = 0xf;
                      puVar28[uVar36] = puVar28[uVar36] | bVar45;
                      uVar37 = (ulonglong)(byte)(&stack0x0000129e)[lVar13];
                    }
                    else {
                      if (bVar38 == 2) {
                        puVar28 = &stack0x00000068 + lVar13;
                        goto LAB_18001310c;
                      }
                      if (bVar38 == 4) {
                        uVar39 = (uint)(byte)(&stack0x0000003a)[(ulonglong)uVar36 + lVar13];
                      }
                      else if (bVar38 == 8) {
                        uVar39 = (uint)(byte)(&stack0x00000062)[(ulonglong)uVar36 + lVar13];
                        uVar41 = (&stack0x000012a0)[(ulonglong)uVar36 + lVar13] == '\0' & uVar41;
                      }
                      else {
                        if (bVar38 == 0x10) {
                          puVar28 = &stack0x0000005a + lVar13;
                          goto LAB_18001310c;
                        }
                        uVar39 = 0;
                      }
                    }
                    uVar41 = uVar27 == (uVar27 & uVar39) & uVar41;
                    (&stack0xffffffffffffffad)[lVar33 + lVar13] = bVar45;
                  }
                  *(undefined8 *)(&stack0x00000028 + lVar13) = 0x10101;
                  *(undefined8 *)(&stack0x00000020 + lVar13) = 0x101010101010101;
                  if ((((uVar6 & 0xb000000) == 0) || (uVar21 != 0)) || (*pcVar2 != '\0')) {
                    uVar24 = (ulonglong)
                             ((byte)(&stack0x00000020)
                                    [(ulonglong)((uVar6 & 0xf000000) >> 0x18) + lVar13] & uVar41);
                  }
                  else {
                    uVar24 = 0;
                  }
                  uVar32 = (ulonglong)(uVar19 + 1);
                } while ((int)uVar24 != 0);
                puVar29 = &DAT_18022ba40;
                uVar47 = *(undefined4 *)(&stack0xffffffffffffffb0 + lVar13);
                uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
                bVar45 = (&stack0x00001327)[lVar13];
                uVar30 = *(undefined4 *)(&stack0x00001330 + lVar13);
                uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
                cVar16 = (&stack0x00001354)[lVar13];
                uVar23 = *(uint *)(&stack0xffffffffffffffb8 + lVar13);
              }
              uVar36 = (uint)uVar37;
              if (bVar42 == 4) {
                puVar28 = &stack0x0000003a;
LAB_1800131fc:
                puVar28[(ulonglong)uVar4 + lVar13] = puVar28[(ulonglong)uVar4 + lVar13] | bVar8;
                uVar36 = (uint)(byte)(&stack0x0000129e)[lVar13];
                uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
                bVar45 = (&stack0x00001327)[lVar13];
                uVar30 = *(undefined4 *)(&stack0x00001330 + lVar13);
                uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
                cVar16 = (&stack0x00001354)[lVar13];
              }
              else if (bVar42 == 8) {
                if ((**(char **)(&stack0xffffffffffffffe8 + lVar13) != '\0') &&
                   ((&stack0x000012a0)[(ulonglong)uVar4 + lVar13] != '\0')) {
                  (&stack0x000012a0)[(ulonglong)uVar4 + lVar13] = 0;
                  (&stack0x00000062)[(ulonglong)uVar4 + lVar13] = 0;
                }
                puVar28 = &stack0x00000062;
                goto LAB_1800131fc;
              }
              if (uVar43 == 0x40000000) {
                *(int *)(&stack0x0000124c + (ulonglong)(byte)(&stack0x00001329)[lVar13] * 4 + lVar13
                        ) = (int)(*(longlong *)(&stack0xffffffffffffffd0 + lVar13) -
                                  *(longlong *)(&stack0xffffffffffffffe0 + lVar13) >> 2);
                uVar19 = *(uint *)(&stack0x00001334 + lVar13) & 0xf0000;
                if (uVar19 == 0) {
                  uVar19 = 0xf0000;
                }
                if ((uVar19 & 0x80000) == 0 && uVar23 == 0x80000) {
LAB_1800132a4:
                  uVar17 = 1;
                }
                else {
                  uVar43 = uVar48 & 0x80000;
                  if (uVar17 == 0) {
                    uVar43 = 0x80000;
                  }
                  uVar17 = 0;
                  if (uVar19 == 0x80000 && uVar43 == 0) goto LAB_1800132a4;
                }
                uVar24 = (ulonglong)(uVar17 & (uint)uVar24);
                uVar17 = func_0x00018011b860(&stack0xffffffffffffffa8 + lVar13,
                                             &stack0x00001344 + lVar13,uVar20);
                uVar19 = uVar17 & 0xff;
                uVar40 = extraout_x12;
                uVar43 = extraout_w15;
                if (((uVar17 & 0xff) != 0) &&
                   (cVar16 = func_0x00018011b860(&stack0x00001344 + lVar13,
                                                 &stack0xffffffffffffffa8 + lVar13),
                   uVar40 = extraout_x12_00, uVar43 = extraout_w15_00, cVar16 != '\0')) {
                  uVar19 = 2;
                }
                (&stack0x0000128c)[(ulonglong)(byte)(&stack0x00001329)[lVar13] + lVar13] =
                     (byte)*(undefined4 *)(&stack0x00001350 + lVar13) | (byte)(uVar19 << 4);
                uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
                uVar30 = *(undefined4 *)(&stack0x00001330 + lVar13);
                (&stack0x00001329)[lVar13] = (&stack0x00001329)[lVar13] + '\x01';
                bVar45 = (&stack0x00001327)[lVar13];
                cVar16 = (&stack0x00001354)[lVar13];
                uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
                uVar36 = (uint)(byte)(&stack0x0000129e)[lVar13];
              }
              if ((*(uint *)(&stack0xffffffffffffffbc + lVar13) & 0xffc0) == 0) {
                if (((((uVar3 == 1) || (uVar3 == 2)) || (uVar3 == 3)) ||
                    ((uVar3 == 4 || (uVar3 == 5)))) || (uVar3 == 8)) {
LAB_1800133e4:
                  uVar24 = (ulonglong)((uint)(cVar16 == '\0') & (uint)uVar24);
                }
                else if (uVar3 == 9) {
                  uVar17 = (uint)(uVar43 == 0) & (uint)uVar24;
                  if ((uVar36 - 2 & 0xff) < 2) {
                    (&stack0x00001327)[lVar13] = bVar45 + 1;
                    if (((uVar48 & 0x70001800) == (puVar44[2] & 0x70001800)) ||
                       ((uVar48 & 0x70001800) == (puVar44[3] & 0x70001800))) {
                      uVar17 = 0;
                    }
                  }
                  if (cVar16 != '\0') {
                    uVar17 = 0;
                  }
                  uVar24 = (ulonglong)uVar17;
                }
                else if (uVar3 == 0x12) goto LAB_1800133e4;
              }
              else if (uVar3 < 0x5a) {
                    /* WARNING: Could not emulate address calculation at 0x000180013360 */
                    /* WARNING: Treating indirect jump as call */
                uVar24 = (*(code *)(&UNK_1800136a8 +
                                   (longlong)
                                   *(int *)(&DAT_180013b6c + (ulonglong)(uVar3 - 0x40) * 4) * 4))
                                   (uVar30,uVar19,uVar20);
                return uVar24;
              }
              *(uint **)(&stack0xffffffffffffffd0 + lVar13) = puVar44;
              uVar46 = 0;
              do {
                if ((&stack0xffffffffffffffa0)[uVar46 + lVar13] == '\0') break;
                uVar17 = (int)uVar46 + 1;
                uVar46 = (ulonglong)uVar17;
                puVar44 = puVar44 + 1;
              } while (uVar17 < 3);
              puVar44 = puVar44 + 2;
              *(int *)(&stack0x00001350 + lVar13) =
                   (int)((longlong)puVar44 - *(longlong *)(&stack0xffffffffffffffd0 + lVar13) >> 2);
              *(undefined8 *)(&stack0x00001344 + lVar13) =
                   *(undefined8 *)(&stack0xffffffffffffffa8 + lVar13);
              *(undefined4 *)(&stack0x0000134c + lVar13) = uVar47;
              if ((int)uVar24 != 0) {
                (&stack0x000012a6)
                [(ulonglong)*(ushort *)(&stack0xffffffffffffffbc + lVar13) + lVar13] =
                     (&stack0x000012a6)
                     [(ulonglong)*(ushort *)(&stack0xffffffffffffffbc + lVar13) + lVar13] + '\x01';
              }
              uVar19 = (uint)(byte)(&stack0x00001326)[lVar13];
              bVar42 = (&stack0x00001328)[lVar13];
              uVar34 = *(undefined4 *)(&stack0x0000132c + lVar13);
              uVar48 = *(uint *)(&stack0x00001334 + lVar13);
              uVar20 = *(undefined4 *)(&stack0x0000133c + lVar13);
              cVar16 = (&stack0x00001354)[lVar13];
            }
            puVar31 = (uint *)(*(longlong *)(&stack0xfffffffffffffff0 + lVar13) + 4);
            goto LAB_180013aa8;
          }
          if ((uVar43 == 0) && (cVar16 == '\0')) {
            uVar24 = 1;
          }
          else {
            uVar24 = 0;
          }
          *(undefined4 *)(&stack0xffffffffffffffc0 + lVar13) = 1;
          puVar44 = puVar44 + 1;
        }
      }
      uVar34 = uVar5;
      iVar25 = (int)uVar26;
      uVar17 = 0;
    } while ((int)uVar24 != 0);
    auVar49._8_8_ = *(undefined8 *)(&stack0x00000008 + lVar13);
    auVar49._0_8_ = *(undefined8 *)(&stack0xffffffffffffffe0 + lVar13);
    param_3 = *(undefined4 **)(&stack0x00000010 + lVar13);
  }
  uVar19 = (uint)(byte)(&stack0x0000129c)[lVar13];
  uVar24 = 0;
  do {
    if ((&stack0x0000005a)[uVar24 + lVar13] != '\0') {
      uVar19 = iVar25 << (ulonglong)((uint)uVar24 & 0x1f) | uVar19;
      (&stack0x0000129c)[lVar13] = (char)uVar19;
    }
    uVar48 = (uint)uVar24 + 1;
    uVar24 = (ulonglong)uVar48;
  } while (uVar48 < 8);
  uVar17 = ((&stack0x0000003a)[lVar13] & 0xf) == 0xf & uVar17;
  if (uVar17 != 0) {
    thunk_FUN_1800013f0(auVar49._8_8_,&stack0x00000030 + lVar13,0x1270);
    *param_3 = (int)((longlong)puVar44 - auVar49._0_8_ >> 2);
  }
  return (ulonglong)uVar17;
}

