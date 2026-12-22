/*
 * FUN_10025800 at 10025800
 * undefined FUN_10025800(void)
 * Address ranges: 10025800-100262f3;10026380-100263ff;1002685c-10026bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Exceeded maximum restarts with more pending */

uint FUN_10025800(undefined8 param_1,undefined8 param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  char cVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong extraout_x1;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  uint uVar30;
  byte bVar31;
  uint uVar32;
  byte bVar33;
  int extraout_w15;
  uint *puVar34;
  uint *puVar35;
  int iVar36;
  int iVar37;
  ulonglong uVar38;
  byte bVar39;
  char *pcVar40;
  uint *puVar41;
  undefined4 local_50;
  byte abStack_4c [4];
  uint auStack_48 [2];
  undefined8 uVar21;
  
  piVar14 = (int *)FUN_100013c0();
  iVar11 = extraout_w15 * -0x10;
  uVar38 = extraout_x1 & 0xffffffff;
  FUN_10156570(&stack0x00000018 + iVar11,0,0x1328);
  iVar36 = *piVar14;
  puVar41 = (uint *)0x0;
  puVar34 = (uint *)(piVar14 + 1);
  uVar21 = 1;
  iVar20 = 1;
  (&stack0x00001286)[iVar11] = (char)iVar36;
  bVar12 = iVar36 + 0xff00U < 5;
  uVar17 = (uint)bVar12;
  (&stack0x00001285)[iVar11] = (char)((uint)iVar36 >> 8);
  *(undefined8 *)(&stack0x0000123c + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001234 + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000124c + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001244 + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000125c + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001254 + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x0000126c + iVar11) = 0xffffffffffffffff;
  *(undefined8 *)(&stack0x00001264 + iVar11) = 0xffffffffffffffff;
  if (iVar36 == -0xfefc) {
    uVar32 = 1;
    puVar35 = puVar34;
LAB_100258bc:
    do {
      while( true ) {
        uVar22 = *puVar35;
        uVar24 = uVar22 & 0xffff;
        if ((9 < uVar24) || ((0x32cU >> (ulonglong)(uVar22 & 0x1f) & 1) == 0)) break;
LAB_1002596c:
        puVar35 = puVar35 + 4;
      }
      if ((uVar24 - 1 < 0x40) &&
         ((0x8000000000000001U >> ((ulonglong)(uVar24 - 1) & 0x3f) & 1) != 0)) {
LAB_10025954:
        puVar35 = puVar35 + 3;
        goto LAB_100258bc;
      }
      if ((uVar24 < 0x13) && ((0x40010U >> (ulonglong)(uVar22 & 0x1f) & 1) != 0)) {
LAB_1002597c:
        puVar35 = puVar35 + 5;
        goto LAB_100258bc;
      }
      if ((0x16 < uVar24 - 0x41) || ((0x400001U >> (ulonglong)(uVar24 - 0x41 & 0x1f) & 1) == 0)) {
        if ((uVar24 - 0x50 & 0xfffffff7) == 0) goto LAB_1002597c;
        if (uVar24 == 0x51) {
          puVar35 = puVar35 + 6;
          goto LAB_100258bc;
        }
        if (uVar24 == 0x59) goto LAB_1002596c;
        if (uVar24 != 0xfffd) {
          if (uVar24 == 0xfffe) {
            puVar35 = puVar35 + (uVar22 >> 0x10);
          }
          else {
            if (uVar24 == 0xffff) goto LAB_10025994;
            if (uVar24 != 0) {
              if (uVar24 == 0x42) goto LAB_10025954;
              goto LAB_10025994;
            }
          }
          puVar35 = puVar35 + 1;
          goto LAB_100258bc;
        }
        uVar32 = 0;
        goto LAB_10025994;
      }
      puVar35 = puVar35 + 2;
    } while( true );
  }
  uVar32 = 0;
LAB_10025994:
  if (bVar12) {
    cVar13 = (&stack0x0000133c)[iVar11];
    uVar29 = *(undefined4 *)(&stack0x00001324 + iVar11);
    auStack_48[extraout_w15 * -4 + 1] = uVar32;
    uVar28 = *(undefined4 *)(&stack0x0000131c + iVar11);
    *(int *)(&stack0xfffffff8 + iVar11) = (int)extraout_x1;
    *(int **)(&stack0xfffffffc + iVar11) = param_3;
    uVar18 = *(undefined4 *)(&stack0x00001318 + iVar11);
    *(undefined4 *)(&stack0xffffffe0 + iVar11) = 0;
    *(int **)(&stack0xffffffe4 + iVar11) = piVar14;
    uVar23 = *(undefined4 *)(&stack0x00001314 + iVar11);
    bVar33 = (&stack0x00001310)[iVar11];
    bVar31 = (&stack0x0000130e)[iVar11];
    uVar38 = 1;
    do {
      uVar17 = (uint)uVar38;
      iVar20 = (int)uVar21;
      if (*(int *)(&stack0xffffffe0 + iVar11) != 0) break;
      *(undefined8 *)(&stack0xffffffc0 + iVar11) = 0;
      uVar22 = *puVar34;
      (&local_50)[extraout_w15 * -4] = 0;
      *(undefined4 *)(&stack0xffffffc8 + iVar11) = 0;
      uVar24 = uVar22 & 0xffff;
      *(uint *)(&stack0xfffffff0 + iVar11) = uVar22;
      *(uint **)(&stack0xfffffff4 + iVar11) = puVar34;
      *(uint *)(abStack_4c + iVar11 + 4) = uVar24;
      uVar32 = uVar22 & 0xffff0000;
      if (uVar24 == 0) {
        if ((uVar32 == 0) && (cVar13 == '\0')) {
          uVar38 = 1;
        }
        else {
          uVar38 = 0;
        }
        puVar34 = puVar34 + 1;
        goto LAB_10026af4;
      }
      uVar17 = uVar17 & 0xff & ~uVar22 >> 0x1f;
      uVar38 = (ulonglong)uVar17;
      if (uVar24 == 0x51) {
        uVar24 = puVar34[1];
        if (bVar31 == 0 && uVar32 == 0) {
          uVar17 = uVar17 & uVar24 >> 0x1f;
        }
        else {
          uVar17 = 0;
        }
        if (uVar17 == 0) {
          uVar38 = 0;
        }
        else {
          if ((uVar24 & 0x7f8) != 0) {
            uVar17 = 0;
          }
          uVar32 = (uint)((uVar24 & 0xf0000) == 0xf0000 || (uVar24 & 0xf0000) == 0);
          if ((uVar24 & 0xf00000) != 0) {
            uVar32 = 0;
          }
          uVar17 = (uVar24 & 0x1800 | uVar24 >> 0x14 & 0x7ff) >> 8 == 2 & uVar32 & uVar17;
          uVar38 = (ulonglong)uVar17;
          if (uVar17 != 0) {
            uVar24 = uVar24 & 0x7ff;
            (&stack0x00000349)[uVar24 + iVar11] = (char)uVar21;
            *(uint *)(&stack0x0000042c + uVar24 * 0x10 + iVar11) = puVar34[2];
            *(uint *)(&stack0x00000430 + uVar24 * 0x10 + iVar11) = puVar34[3];
            *(uint *)(&stack0x00000434 + uVar24 * 0x10 + iVar11) = puVar34[4];
            *(uint *)(&stack0x00000438 + uVar24 * 0x10 + iVar11) = puVar34[5];
            puVar35 = puVar34 + 6;
LAB_10026aa4:
            puVar34 = puVar35;
            cVar13 = (&stack0x0000133c)[iVar11];
            uVar29 = *(undefined4 *)(&stack0x00001324 + iVar11);
            uVar28 = *(undefined4 *)(&stack0x0000131c + iVar11);
            uVar23 = *(undefined4 *)(&stack0x00001314 + iVar11);
            bVar33 = (&stack0x00001310)[iVar11];
            bVar31 = (&stack0x0000130e)[iVar11];
          }
        }
LAB_10026af4:
        *(undefined4 *)(&stack0x00001328 + iVar11) = uVar29;
        puVar5 = *(undefined4 **)(&stack0xfffffff4 + iVar11);
        *(undefined4 *)(&stack0x00001320 + iVar11) = uVar28;
        *(undefined4 *)(&stack0x00001318 + iVar11) = uVar23;
        uVar6 = *puVar5;
        uVar28 = puVar5[1];
        uVar29 = puVar5[2];
        *(undefined4 *)(&stack0x00001314 + iVar11) = uVar6;
        *(undefined4 *)(&stack0x0000131c + iVar11) = uVar28;
        *(undefined4 *)(&stack0x00001324 + iVar11) = uVar29;
        uVar18 = uVar23;
      }
      else {
        if (uVar24 == 0xfffd) {
          if (((&stack0x00001286)[iVar11] != '\x04') ||
             (auStack_48[extraout_w15 * -4 + 1] != 0 || uVar32 != 0)) {
            uVar38 = 0;
          }
          pbVar1 = &stack0x00000022 + iVar11;
          iVar36 = 6;
          do {
            iVar36 = iVar36 + -1;
            *pbVar1 = *pbVar1 & 7;
            pbVar1 = pbVar1 + 1;
          } while (iVar36 != 0);
          uVar17 = auStack_48[extraout_w15 * -4 + 1];
          bVar33 = 0;
          uVar29 = *(undefined4 *)(&stack0x00001324 + iVar11);
          (&stack0x00001310)[iVar11] = 0;
          puVar34 = puVar34 + 1;
          uVar28 = *(undefined4 *)(&stack0x0000131c + iVar11);
          *(undefined2 *)(&stack0x0000130e + iVar11) = 0;
          bVar31 = 0;
          uVar23 = *(undefined4 *)(&stack0x00001314 + iVar11);
          auStack_48[extraout_w15 * -4 + 1] = uVar17 + 1;
          cVar13 = (&stack0x0000133c)[iVar11];
          goto LAB_10026af4;
        }
        uVar6 = uVar23;
        if (uVar24 == 0xfffe) {
          puVar34 = puVar34 + (uVar22 >> 0x10) + 1;
        }
        else {
          if (uVar24 != 0xffff) {
            cVar8 = *(char *)(uVar24 + 0x10185ba0);
            uVar38 = (ulonglong)(cVar8 != -1);
            if (cVar8 == -1) goto LAB_10026af4;
            bVar39 = (&stack0x0000130f)[iVar11];
            uVar24 = puVar34[1];
            *(undefined4 *)(&stack0xffffffe8 + iVar11) = 0x8040201;
            (&stack0xffffffec)[iVar11] = 0x10;
            iVar36 = (int)cVar8;
            bVar7 = (&stack0x00001286)[iVar11];
            uVar25 = (uint)bVar7;
            uVar17 = (uint)(((&DAT_10185c04)[iVar36 * 0x1c] &
                            (&stack0xffffffe8)[(uint)bVar7 + iVar11]) != 0 && cVar8 != -1);
            uVar26 = (uint)bVar7;
            uVar22 = (uint)bVar7;
            if (uVar32 == 0) {
              if ((&DAT_10185c00)[iVar36 * 0x1c] == '\0') {
                if (((&DAT_10185c01)[iVar36 * 0x1c] != '\0') &&
                   (*(byte *)(uVar22 + (uint)bVar7 * 2 + 0x10185f69) <= bVar33)) {
                  uVar17 = 0;
                }
              }
              else if (*(byte *)(uVar26 + uVar22 * 2 + 0x10185f68) <= bVar39) {
                uVar17 = 0;
              }
              if (*(byte *)(uVar26 * 3 + 0x10185f6a) <= bVar31) {
                uVar17 = 0;
              }
              if ((&DAT_10185c00)[iVar36 * 0x1c] == '\0') {
                if ((&DAT_10185c01)[iVar36 * 0x1c] != '\0') {
                  (&stack0x00001310)[iVar11] = bVar33 + 1;
                  *(int *)(&stack0x00001230 + iVar11) = *(int *)(&stack0x00001230 + iVar11) + 1;
                  uVar17 = bVar39 == 0 & uVar17;
                }
              }
              else {
                bVar39 = bVar39 + 1;
                (&stack0x0000130f)[iVar11] = bVar39;
              }
              (&stack0x0000130e)[iVar11] = bVar31 + 1;
            }
            *(undefined8 *)(&stack0x00000000 + iVar11) = 0x18020104;
            uVar16 = (uVar24 & 0x1800 | uVar24 >> 0x14 & 0x7ff) >> 8;
            uVar3 = uVar24 & 0x7ff;
            uVar15 = 0;
            uVar19 = (uint)((uVar24 & 0xe00000) == 0);
            if (*(byte *)(uVar16 * 5 + uVar26 + 0x10185f80) <= uVar3) {
              uVar19 = 0;
            }
            iVar37 = (int)cVar8;
            if (((((((uVar24 & 0xf000000) == 0) || ((uVar24 & 0xf000000) == 0x1000000)) ||
                  ((uVar24 & 0xf000000) == 0x2000000)) ||
                 (((uVar24 & 0xf000000) == 0x3000000 || ((uVar24 & 0xf000000) == 0xd000000)))) ||
                ((uVar24 & 0xf000000) == 0xe000000)) || ((uVar24 & 0xf000000) == 0xf000000)) {
              uVar19 = uVar19 & uVar17;
              if (uVar19 != 0) {
                (&stack0xffffffc1)[iVar11] = (char)uVar3;
                bVar33 = (&stack0x00000000)[uVar16 + iVar11];
                uVar15 = (uint)bVar33;
                (&stack0xffffffc0)[iVar11] = bVar33;
                if (bVar33 == 0x18) {
                  if (((&stack0x0000004a)[uVar3 + iVar11] == '\0') &&
                     ((&DAT_10185c00)[iVar36 * 0x1c] == '\0')) {
                    uVar15 = 0x10;
                  }
                  else {
                    uVar15 = 8;
                  }
                }
                if ((*(byte *)(uVar26 + iVar37 * 0x1c + 0x10185c05) & uVar15) == 0) {
                  uVar19 = 0;
                }
              }
            }
            else {
              uVar19 = 0;
            }
            uVar17 = uVar24 & 0xf0000;
            if (uVar26 != 4) {
              uVar19 = (((uVar17 == 0x80000 || uVar17 == 0x70000) || uVar17 == 0xf0000) ||
                       uVar17 == 0) & uVar19;
            }
            if ((&DAT_10185c01)[iVar37 * 0x1c] != '\0') {
              uVar26 = uVar19;
              if (uVar17 != 0xf0000) {
                uVar26 = 0;
              }
              if (uVar15 == 0x10) {
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar17;
            if (uVar17 == 0) {
              uVar26 = 0xf0000;
            }
            iVar2 = uVar22 + iVar37 * 0x1c + auStack_48[extraout_w15 * -4 + 1];
            bVar31 = (byte)(uVar26 >> 0x10);
            (&stack0xffffffc2)[iVar11] = bVar31;
            abStack_4c[iVar11] = *(byte *)(iVar2 + 0x10185c0a);
            bVar33 = *(byte *)(iVar2 + 0x10185c16);
            abStack_4c[iVar11 + 1] = *(byte *)(iVar2 + 0x10185c10);
            abStack_4c[iVar11 + 2] = bVar33;
            if (uVar19 == 0) {
              uVar38 = 0;
              pcVar40 = &DAT_10185c00 + iVar36 * 0x1c;
            }
            else {
              (&local_50)[extraout_w15 * -4] = puVar41;
              iVar36 = *(int *)(abStack_4c + iVar11 + 4);
              *(uint *)(&stack0xffffffd8 + iVar11) = uVar17;
              *(uint *)(&stack0xffffffdc + iVar11) = uVar26;
              uVar17 = 0;
              *(uint *)(&stack0xffffffd0 + iVar11) = uVar32;
              *(uint *)(&stack0xffffffd4 + iVar11) = uVar15;
              pcVar40 = &DAT_10185c00 + iVar37 * 0x1c;
              uVar38 = (ulonglong)uVar19;
              do {
                if ((2 < uVar17) || (bVar33 = abStack_4c[uVar17 + iVar11], bVar33 == 0)) break;
                uVar30 = 0;
                uVar16 = 0;
                uVar19 = puVar34[uVar17 + 2];
                uVar15 = (uVar19 & 0x1800 | uVar19 >> 0x14 & 0x7ff) >> 8;
                uVar32 = uVar19 & 0x7ff;
                uVar22 = uVar19 >> 0x1f;
                if (*(byte *)(uVar15 * 5 + uVar25 + 0x10185f80) <= uVar32) {
                  uVar22 = 0;
                }
                uVar22 = uVar22 & (uint)uVar38;
                if (uVar22 == 0) {
                  uVar15 = 0;
                }
                else {
                  iVar2 = uVar17 * 3;
                  bVar39 = (&stack0x00000000)[uVar15 + iVar11];
                  (&stack0xffffffc3)[iVar2 + iVar11] = bVar39;
                  (&stack0xffffffc4)[iVar2 + iVar11] = (char)uVar32;
                  if ((bVar39 == 0x18) && (bVar39 = 8, (&stack0x0000004a)[uVar32 + iVar11] == '\0'))
                  {
                    bVar39 = 0x10;
                  }
                  if ((bVar33 & bVar39) == 0) {
                    uVar22 = 0;
                  }
                  uVar4 = uVar19 & 0xff0000;
                  uVar15 = uVar22;
                  if (iVar36 == 0x42) {
                    if (uVar25 == 4) {
                      if ((uVar4 == 0xe40000) || (uVar4 == 0xa40000)) {
                        bVar12 = (uVar19 & 0xf000000) == 0x9000000;
                      }
                      else {
LAB_10025edc:
                        if (uVar4 != 0xf40000) {
                          uVar15 = 0;
                          uVar16 = 0;
                          goto LAB_10025f68;
                        }
                        bVar12 = (uVar19 & 0xf000000) == 0xa000000;
                      }
                      uVar15 = 0;
                      uVar16 = 0;
                      if (bVar12 || (uVar19 & 0xf000000) == 0) {
                        uVar15 = uVar22;
                        uVar16 = uVar22;
                      }
                    }
                    else {
LAB_10025f14:
                      uVar16 = uVar30;
                      if ((((uVar4 != 0xff0000 && uVar4 != 0xe40000) &&
                           ((uVar4 != 0xaa0000 || (uVar25 == 0)))) &&
                          ((uVar4 != 0x550000 || (uVar25 != 4)))) && ((uVar4 != 0 || (uVar25 != 4)))
                         ) {
                        uVar15 = 0;
                      }
                    }
                  }
                  else {
                    if ((iVar36 != 0x40) || (uVar25 != 4)) goto LAB_10025f14;
                    if ((uVar4 - 0xa40000 & 0xffbfffff) != 0) goto LAB_10025edc;
                    uVar15 = (uVar19 & 0xf000000) == 0 & uVar22;
                    uVar16 = uVar15;
                  }
LAB_10025f68:
                  uVar22 = (uint)(byte)(&DAT_10185c03)[iVar37 * 0x1c];
                  if ((&DAT_10185c02)[iVar37 * 0x1c] != '\0') {
                    uVar22 = (uint)(byte)(&DAT_10185c03)[iVar37 * 0x1c] & uVar26 >> 0x10;
                  }
                  uVar30 = iVar20 << (ulonglong)(uVar4 >> 0x14 & 3);
                  if ((uVar22 & 4) == 0) {
                    uVar30 = 0;
                  }
                  uVar9 = iVar20 << (ulonglong)(uVar4 >> 0x12 & 3);
                  if ((uVar22 & 2) == 0) {
                    uVar9 = 0;
                  }
                  uVar10 = iVar20 << (ulonglong)(uVar4 >> 0x10 & 3);
                  if ((uVar22 & 1) == 0) {
                    uVar10 = 0;
                  }
                  uVar4 = iVar20 << (ulonglong)(uVar4 >> 0x16);
                  if ((uVar22 & 8) == 0) {
                    uVar4 = 0;
                  }
                  uVar4 = uVar30 | uVar9 | uVar10 | uVar4;
                  uVar22 = uVar4 & 0xff;
                  bVar33 = (byte)uVar4;
                  if (bVar39 == 1) {
                    puVar27 = &stack0x00000018 + iVar11;
LAB_1002604c:
                    uVar30 = 0xf;
                    puVar27[uVar32] = puVar27[uVar32] | bVar33;
                    uVar25 = (uint)(byte)(&stack0x00001286)[iVar11];
                  }
                  else {
                    if (bVar39 == 2) {
                      puVar27 = &stack0x00000050 + iVar11;
                      goto LAB_1002604c;
                    }
                    if (bVar39 == 4) {
                      uVar30 = (uint)(byte)(&stack0x00000022)[uVar32 + iVar11];
                    }
                    else if (bVar39 == 8) {
                      uVar30 = (uint)(byte)(&stack0x0000004a)[uVar32 + iVar11];
                      uVar15 = (&stack0x00001288)[uVar32 + iVar11] == '\0' & uVar15;
                    }
                    else {
                      if (bVar39 == 0x10) {
                        puVar27 = &stack0x00000042 + iVar11;
                        goto LAB_1002604c;
                      }
                      uVar30 = 0;
                    }
                  }
                  uVar15 = uVar22 == (uVar22 & uVar30) & uVar15;
                  (&stack0xffffffc5)[iVar2 + iVar11] = bVar33;
                }
                *(undefined8 *)(&stack0x00000008 + iVar11) = 0x101010101010101;
                *(undefined8 *)(&stack0x00000010 + iVar11) = 0x10101;
                if ((((uVar19 & 0xb000000) == 0) || (uVar16 != 0)) || (*pcVar40 != '\0')) {
                  uVar15 = (byte)(&stack0x00000008)[((uVar19 & 0xf000000) >> 0x18) + iVar11] &
                           uVar15;
                }
                else {
                  uVar15 = 0;
                }
                uVar38 = (ulonglong)uVar15;
                uVar17 = uVar17 + 1;
              } while (uVar15 != 0);
              puVar41 = (uint *)(&local_50)[extraout_w15 * -4];
              uVar17 = *(uint *)(&stack0xffffffd8 + iVar11);
              uVar26 = *(uint *)(&stack0xffffffdc + iVar11);
              uVar32 = *(uint *)(&stack0xffffffd0 + iVar11);
              uVar15 = *(uint *)(&stack0xffffffd4 + iVar11);
              cVar13 = (&stack0x0000133c)[iVar11];
              (&local_50)[extraout_w15 * -4] = *(undefined4 *)(&stack0xffffffc8 + iVar11);
              uVar18 = *(undefined4 *)(&stack0x00001318 + iVar11);
              bVar39 = (&stack0x0000130f)[iVar11];
            }
            if (uVar15 == 4) {
              puVar27 = &stack0x00000022;
LAB_10026170:
              puVar27[uVar3 + iVar11] = puVar27[uVar3 + iVar11] | bVar31;
              uVar25 = (uint)(byte)(&stack0x00001286)[iVar11];
              bVar39 = (&stack0x0000130f)[iVar11];
              uVar18 = *(undefined4 *)(&stack0x00001318 + iVar11);
              cVar13 = (&stack0x0000133c)[iVar11];
            }
            else if (uVar15 == 8) {
              if ((*pcVar40 != '\0') && ((&stack0x00001288)[uVar3 + iVar11] != '\0')) {
                (&stack0x00001288)[uVar3 + iVar11] = '\0';
                (&stack0x0000004a)[uVar3 + iVar11] = 0;
              }
              puVar27 = &stack0x0000004a;
              goto LAB_10026170;
            }
            if (uVar32 == 0x40000000) {
              *(int *)(&stack0x00001234 + (uint)(byte)(&stack0x00001311)[iVar11] * 4 + iVar11) =
                   (int)puVar41 - *(int *)(&stack0xffffffe4 + iVar11) >> 2;
              uVar22 = *(uint *)(&stack0x0000131c + iVar11) & 0xf0000;
              if (uVar22 == 0) {
                uVar22 = 0xf0000;
              }
              if ((uVar22 & 0x80000) == 0 && uVar26 == 0x80000) {
LAB_1002621c:
                uVar17 = 1;
              }
              else {
                uVar26 = uVar24 & 0x80000;
                if (uVar17 == 0) {
                  uVar26 = 0x80000;
                }
                uVar17 = 0;
                if (uVar22 == 0x80000 && uVar26 == 0) goto LAB_1002621c;
              }
              uVar38 = (ulonglong)(uVar17 & (uint)uVar38);
              uVar17 = FUN_10025780(&stack0xffffffc0 + iVar11,&stack0x0000132c + iVar11,uVar18);
              uVar22 = uVar17 & 0xff;
              if ((uVar17 & 0xff) == 0) {
                uVar22 = 0;
              }
              else {
                cVar13 = FUN_10025780(&stack0x0000132c + iVar11,&stack0xffffffc0 + iVar11);
                if (cVar13 != '\0') {
                  uVar22 = 2;
                }
              }
              (&stack0x00001274)[(uint)(byte)(&stack0x00001311)[iVar11] + iVar11] =
                   (byte)*(undefined4 *)(&stack0x00001338 + iVar11) | (byte)(uVar22 << 4);
              (&stack0x00001311)[iVar11] = (&stack0x00001311)[iVar11] + '\x01';
              bVar39 = (&stack0x0000130f)[iVar11];
              cVar13 = (&stack0x0000133c)[iVar11];
              uVar25 = (uint)(byte)(&stack0x00001286)[iVar11];
            }
            if ((*(uint *)(&stack0xfffffff0 + iVar11) & 0xffc0) == 0) {
              iVar36 = *(int *)(abStack_4c + iVar11 + 4);
              if (((iVar36 == 1) || (iVar36 == 2)) ||
                 ((iVar36 == 3 || (((iVar36 == 4 || (iVar36 == 5)) || (iVar36 == 8)))))) {
LAB_10026380:
                uVar38 = (ulonglong)((uint)(cVar13 == '\0') & (uint)uVar38);
              }
              else if (iVar36 == 9) {
                uVar17 = (uint)(uVar32 == 0) & (uint)uVar38;
                if ((uVar25 - 2 & 0xff) < 2) {
                  (&stack0x0000130f)[iVar11] = bVar39 + 1;
                  if (((uVar24 & 0x70001800) == (puVar34[2] & 0x70001800)) ||
                     ((uVar24 & 0x70001800) == (puVar34[3] & 0x70001800))) {
                    uVar17 = 0;
                  }
                }
                if (cVar13 != '\0') {
                  uVar17 = 0;
                }
                uVar38 = (ulonglong)uVar17;
              }
              else if (iVar36 == 0x12) goto LAB_10026380;
            }
            else {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
              switch(*(undefined4 *)(abStack_4c + iVar11 + 4)) {
              case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
            }
            uVar17 = 0;
            puVar35 = puVar34;
            do {
              if (abStack_4c[uVar17 + iVar11] == 0) break;
              uVar17 = uVar17 + 1;
              puVar35 = puVar35 + 1;
            } while (uVar17 < 3);
            puVar35 = puVar35 + 2;
            *(int *)(&stack0x00001338 + iVar11) = (int)puVar35 - (int)puVar34 >> 2;
            *(undefined8 *)(&stack0x0000132c + iVar11) = *(undefined8 *)(&stack0xffffffc0 + iVar11);
            *(undefined4 *)(&stack0x00001334 + iVar11) = (&local_50)[extraout_w15 * -4];
            puVar41 = puVar34;
            if ((int)uVar38 != 0) {
              (&stack0x0000128e)[*(int *)(abStack_4c + iVar11 + 4) + iVar11] =
                   (&stack0x0000128e)[*(int *)(abStack_4c + iVar11 + 4) + iVar11] + '\x01';
            }
            goto LAB_10026aa4;
          }
          if ((uVar32 == 0) && (cVar13 == '\0')) {
            uVar38 = 1;
          }
          else {
            uVar38 = 0;
          }
          *(undefined4 *)(&stack0xffffffe0 + iVar11) = 1;
          puVar34 = puVar34 + 1;
        }
      }
      uVar23 = uVar6;
      iVar20 = (int)uVar21;
      uVar17 = 0;
    } while ((int)uVar38 != 0);
    piVar14 = *(int **)(&stack0xffffffe4 + iVar11);
    uVar38 = (ulonglong)*(uint *)(&stack0xfffffff8 + iVar11);
    param_3 = *(int **)(&stack0xfffffffc + iVar11);
  }
  uVar24 = (uint)(byte)(&stack0x00001284)[iVar11];
  uVar32 = 0;
  do {
    if ((&stack0x00000042)[uVar32 + iVar11] != '\0') {
      uVar24 = iVar20 << (ulonglong)(uVar32 & 0x1f) | uVar24;
      (&stack0x00001284)[iVar11] = (char)uVar24;
    }
    uVar32 = uVar32 + 1;
  } while (uVar32 < 8);
  uVar17 = ((&stack0x00000022)[iVar11] & 0xf) == 0xf & uVar17;
  if (uVar17 != 0) {
    FUN_10156540(uVar38,&stack0x00000018 + iVar11,0x1270);
    *param_3 = (int)puVar34 - (int)piVar14 >> 2;
  }
  return uVar17;
}

