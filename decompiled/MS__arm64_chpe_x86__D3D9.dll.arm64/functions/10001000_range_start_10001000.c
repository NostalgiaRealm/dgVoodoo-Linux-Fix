/*
 * range_start_10001000 at 10001000
 * undefined range_start_10001000(void)
 * Address ranges: 10001000-10001003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

void range_start_10001000(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar14;
  int in_w3;
  ulonglong uVar15;
  uint in_w4;
  int in_w5;
  ulonglong uVar16;
  uint in_w6;
  int *in_w7;
  int iVar17;
  uint in_w8;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int in_w9;
  int iVar21;
  int in_w10;
  uint uVar22;
  int in_w11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar23;
  int iVar24;
  int in_w12;
  int in_w13;
  int iVar25;
  int in_w14;
  int *in_w15;
  uint unaff_w19;
  uint uVar26;
  uint uVar27;
  int in_stack_00000010;
  uint *in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  int *in_stack_00000034;
  int in_stack_0000003c;
  int in_stack_00000040;
  int *in_stack_00000058;
  uint in_stack_0000005c;
  int *in_stack_00000060;
  undefined4 in_stack_00000064;
  code *in_stack_0000006c;
  int *in_stack_00000070;
  uint *in_stack_00000074;
  undefined4 in_stack_00000078;
  int *in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 in_stack_00000084;
  uint in_stack_00000088;
  int *in_stack_0000008c;
  int *in_stack_00000090;
  int *in_stack_00000094;
  int in_stack_00000098;
  int in_stack_000000f0;
  int in_stack_00000100;
  char in_stack_00000108;
  char in_stack_00000110;
  undefined1 in_stack_00000118;
  undefined1 in_stack_00000120;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    if (in_w14 != 0) {
      in_w5 = in_w5 + in_w6 * 4;
      do {
        uVar26 = 0;
        if (in_w4 != 0) {
          do {
            iVar18 = uVar26 * 4;
            iVar3 = uVar26 * 4;
            uVar26 = uVar26 + 1;
            *(undefined4 *)(in_w5 + iVar3) = *(undefined4 *)(in_w13 + iVar18);
          } while (uVar26 < in_w4);
        }
        in_w10 = in_w10 + 1;
        in_w5 = in_w5 + in_w9;
        if (in_w10 == in_w15[2]) {
          in_w10 = 0;
          in_w13 = *in_w7 + in_w13;
        }
        in_w14 = in_w14 + -1;
      } while (in_w14 != 0);
    }
    do {
      in_w8 = in_w8 + 1;
      if (*in_stack_00000074 <= in_w8) {
LAB_10089620:
        *(int *)(in_stack_00000010 + 0x4c) =
             *(int *)(in_stack_00000010 + 0x4c) + in_w9 * in_stack_00000028;
        in_stack_00000028 = *in_stack_00000034 + in_stack_00000028;
        do {
          *in_stack_00000034 = in_stack_00000028;
          do {
            do {
              while( true ) {
                in_stack_0000001c = in_stack_0000001c - in_stack_00000018;
                in_stack_00000040 = in_stack_00000018 + in_stack_00000040;
                *in_stack_00000070 = *in_stack_00000060 + in_stack_00000018 * 4;
                iVar18 = *in_stack_00000080;
                *in_stack_00000090 = iVar18 + in_stack_00000018;
                if (in_stack_0000001c == 0) {
                  return;
                }
                if (((uint)((0x1000 - *in_stack_0000008c) - *in_stack_00000094) < 0x10) ||
                   (iVar18 = iVar18 + in_stack_00000018 + *(int *)(in_stack_00000010 + 0x68),
                   0x1000U - iVar18 < 0x10)) {
                  uVar14 = (*in_stack_0000006c)();
                  (*extraout_w11)(uVar14,1);
                  iVar18 = 0;
                }
                if (in_stack_00000088 == 0) {
                    /* WARNING: Does not return */
                  uVar13 = SoftwareBreakpoint(0xf004,0x10089168);
                  (*(code *)uVar13)();
                }
                uVar26 = 0;
                if (in_stack_00000088 != 0) {
                  uVar26 = (0x1000U - iVar18) / in_stack_00000088;
                }
                in_stack_00000018 =
                     (0x1000 - ((0x1000U - iVar18) - uVar26 * in_stack_00000088)) - iVar18;
                if (in_stack_0000001c < in_stack_00000018) {
                  in_stack_00000018 = in_stack_0000001c;
                }
                uVar16 = (ulonglong)in_stack_00000018;
                uVar15 = (ulonglong)*in_stack_00000014;
                if (in_stack_00000098 == 0) {
                  (*in_stack_0000006c)();
                  (*extraout_w11_01)(in_stack_00000010,in_stack_00000078,in_stack_00000084,
                                     uVar15 & 0xffffffff,uVar16 & 0xffffffff,uVar16 & 0xffffffff,
                                     in_stack_00000120);
                }
                else {
                  (*in_stack_0000006c)();
                  (*extraout_w11_00)(in_stack_00000010,in_stack_00000078,in_stack_0000003c,
                                     in_stack_00000084,uVar15 & 0xffffffff,uVar16 & 0xffffffff,
                                     uVar16 & 0xffffffff,in_stack_00000118);
                }
                unaff_w19 = 0;
                uVar26 = 0;
                uVar27 = 0;
                iVar18 = *in_stack_00000058;
                if (in_stack_00000110 == '\0') break;
                if (in_stack_00000018 != 0) {
                  do {
                    if (in_stack_00000108 == '\0') {
                      uVar22 = (uint)*(ushort *)
                                      (in_stack_000000f0 + (uVar27 + in_stack_00000040) * 2) +
                               in_stack_00000100;
                    }
                    else {
                      uVar22 = *(int *)(in_stack_000000f0 + (uVar27 + in_stack_00000040) * 4) +
                               in_stack_00000100;
                      if (uVar22 >> 0x10 != *(uint *)(in_stack_00000010 + 0x40)) {
                        FUN_1017c040(in_stack_00000064,0,8);
                        *(uint *)(in_stack_00000010 + 0x40) = uVar22 >> 0x10;
                      }
                    }
                    uVar8 = uVar22 & 0xffff;
                    pcVar4 = (char *)((uVar8 >> 0xb) + in_stack_00000010 + 0x20);
                    if (*pcVar4 == '\0') {
                      *pcVar4 = '\x01';
                      puVar5 = (undefined8 *)
                               (*(int *)(in_stack_00000010 + 0x1c) + (uVar8 >> 0xb) * 0x100);
                      puVar5[1] = 0;
                      *puVar5 = 0;
                      puVar5[3] = 0;
                      puVar5[2] = 0;
                      puVar5[5] = 0;
                      puVar5[4] = 0;
                      puVar5[7] = 0;
                      puVar5[6] = 0;
                      puVar5[9] = 0;
                      puVar5[8] = 0;
                      puVar5[0xb] = 0;
                      puVar5[10] = 0;
                      puVar5[0xd] = 0;
                      puVar5[0xc] = 0;
                      puVar5[0xf] = 0;
                      puVar5[0xe] = 0;
                      puVar5[0x11] = 0;
                      puVar5[0x10] = 0;
                      puVar5[0x13] = 0;
                      puVar5[0x12] = 0;
                      puVar5[0x15] = 0;
                      puVar5[0x14] = 0;
                      puVar5[0x17] = 0;
                      puVar5[0x16] = 0;
                      puVar5[0x19] = 0;
                      puVar5[0x18] = 0;
                      puVar5[0x1b] = 0;
                      puVar5[0x1a] = 0;
                      puVar5[0x1d] = 0;
                      puVar5[0x1c] = 0;
                      puVar5[0x1f] = 0;
                      puVar5[0x1e] = 0;
                    }
                    bVar9 = *(byte *)((uVar22 & 7) + 0x101933a0);
                    pbVar6 = (byte *)(*(int *)(in_stack_00000010 + 0x1c) + (uVar8 >> 3));
                    bVar10 = *pbVar6;
                    if ((bVar10 & bVar9) == 0) {
                      *pbVar6 = bVar10 | bVar9;
                      *(short *)(*(int *)(in_stack_00000010 + 0x18) + uVar8 * 2) = (short)iVar18;
                      iVar18 = iVar18 + 1;
                      if (unaff_w19 == uVar26) {
                        uVar26 = uVar22 + 1;
                        unaff_w19 = uVar22;
                      }
                      else if (uVar22 == uVar26) {
                        uVar26 = uVar26 + 1;
                      }
                      else if (uVar22 < unaff_w19 || uVar26 < uVar22) {
                        iVar3 = *(int *)(in_stack_00000010 + 0xfc8);
                        iVar24 = uVar26 - unaff_w19;
                        uVar26 = 0;
                        if (*(uint *)(in_stack_0000003c + 8) != 0) {
                          do {
                            piVar7 = (int *)(in_stack_00000024 + uVar26 * 0xc);
                            if (*piVar7 != 0) {
                              iVar23 = *piVar7 + piVar7[1] * unaff_w19;
                              iVar17 = in_stack_0000003c +
                                       (uint)*(byte *)(uVar26 + in_stack_0000003c + 0x214) * 8;
                              bVar9 = *(byte *)(iVar17 + 0x16) >> 2;
                              iVar21 = 0;
                              if (iVar24 != 0) {
                                iVar17 = *(int *)(in_stack_00000010 + 0x4c) +
                                         (uint)*(byte *)(iVar17 + 0x17) * 4;
                                iVar25 = iVar24;
                                do {
                                  uVar19 = 0;
                                  if (bVar9 != 0) {
                                    do {
                                      iVar1 = uVar19 * 4;
                                      iVar2 = uVar19 * 4;
                                      uVar19 = uVar19 + 1;
                                      *(undefined4 *)(iVar17 + iVar2) =
                                           *(undefined4 *)(iVar23 + iVar1);
                                    } while (uVar19 < bVar9);
                                  }
                                  iVar21 = iVar21 + 1;
                                  iVar17 = iVar17 + iVar3;
                                  if (iVar21 == piVar7[2]) {
                                    iVar21 = 0;
                                    iVar23 = piVar7[1] + iVar23;
                                  }
                                  iVar25 = iVar25 + -1;
                                } while (iVar25 != 0);
                              }
                            }
                            uVar26 = uVar26 + 1;
                          } while (uVar26 < *(uint *)(in_stack_0000003c + 8));
                        }
                        uVar26 = uVar22 + 1;
                        *(int *)(in_stack_00000010 + 0x4c) =
                             *(int *)(in_stack_00000010 + 0x4c) + iVar24 * iVar3;
                        *in_stack_00000034 = *in_stack_00000034 + iVar24;
                        unaff_w19 = uVar22;
                      }
                    }
                    iVar3 = uVar27 * 4;
                    uVar27 = uVar27 + 1;
                    *(uint *)(*in_stack_0000007c + iVar3) =
                         (uint)*(ushort *)(*(int *)(in_stack_00000010 + 0x18) + uVar8 * 2);
                  } while (uVar27 < in_stack_00000018);
                  if (uVar26 != unaff_w19) {
                    in_stack_00000028 = uVar26 - unaff_w19;
                    in_stack_00000074 = (uint *)(in_stack_0000003c + 8);
                    in_w9 = *(int *)(in_stack_00000010 + 0xfc8);
                    in_w8 = 0;
                    in_w3 = in_stack_00000024;
                    in_w12 = in_stack_00000010;
                    in_w11 = in_stack_0000003c;
                    if (*in_stack_00000074 != 0) goto LAB_10089550;
                    goto LAB_10089620;
                  }
                }
              }
            } while (in_stack_00000018 == 0);
            do {
              if (in_stack_00000108 == '\0') {
                uVar22 = (uint)*(ushort *)(in_stack_000000f0 + (uVar27 + in_stack_00000040) * 2) +
                         in_stack_00000100;
              }
              else {
                uVar22 = *(int *)(in_stack_000000f0 + (uVar27 + in_stack_00000040) * 4) +
                         in_stack_00000100;
                if (uVar22 >> 0x10 != *(uint *)(in_stack_00000010 + 0x40)) {
                  FUN_1017c040(in_stack_00000064,0,8);
                  *(uint *)(in_stack_00000010 + 0x40) = uVar22 >> 0x10;
                }
              }
              uVar8 = uVar22 & 0xffff;
              pcVar4 = (char *)((uVar8 >> 0xb) + in_stack_00000010 + 0x20);
              if (*pcVar4 == '\0') {
                *pcVar4 = '\x01';
                puVar5 = (undefined8 *)(*(int *)(in_stack_00000010 + 0x1c) + (uVar8 >> 0xb) * 0x100)
                ;
                puVar5[1] = 0;
                *puVar5 = 0;
                puVar5[3] = 0;
                puVar5[2] = 0;
                puVar5[5] = 0;
                puVar5[4] = 0;
                puVar5[7] = 0;
                puVar5[6] = 0;
                puVar5[9] = 0;
                puVar5[8] = 0;
                puVar5[0xb] = 0;
                puVar5[10] = 0;
                puVar5[0xd] = 0;
                puVar5[0xc] = 0;
                puVar5[0xf] = 0;
                puVar5[0xe] = 0;
                puVar5[0x11] = 0;
                puVar5[0x10] = 0;
                puVar5[0x13] = 0;
                puVar5[0x12] = 0;
                puVar5[0x15] = 0;
                puVar5[0x14] = 0;
                puVar5[0x17] = 0;
                puVar5[0x16] = 0;
                puVar5[0x19] = 0;
                puVar5[0x18] = 0;
                puVar5[0x1b] = 0;
                puVar5[0x1a] = 0;
                puVar5[0x1d] = 0;
                puVar5[0x1c] = 0;
                puVar5[0x1f] = 0;
                puVar5[0x1e] = 0;
              }
              bVar9 = *(byte *)((uVar22 & 7) + 0x101933a8);
              pbVar6 = (byte *)(*(int *)(in_stack_00000010 + 0x1c) + (uVar8 >> 3));
              bVar10 = *pbVar6;
              if ((bVar10 & bVar9) == 0) {
                *pbVar6 = bVar10 | bVar9;
                *(short *)(*(int *)(in_stack_00000010 + 0x18) + uVar8 * 2) = (short)iVar18;
                iVar18 = iVar18 + 1;
                if (unaff_w19 == uVar26) {
                  uVar26 = uVar22 + 1;
                  unaff_w19 = uVar22;
                }
                else if (uVar22 == uVar26) {
                  uVar26 = uVar26 + 1;
                }
                else if (uVar22 < unaff_w19 || uVar26 < uVar22) {
                  uVar19 = *(uint *)(in_stack_00000010 + 0xfc8);
                  iVar3 = uVar26 - unaff_w19;
                  if (in_stack_0000005c == uVar19) {
                    uVar20 = iVar3 * uVar19;
                    piVar7 = (int *)(in_stack_00000010 + 0x4c);
                    puVar5 = (undefined8 *)(in_stack_00000024 + unaff_w19 * uVar19);
                    puVar12 = (undefined8 *)*piVar7;
                    for (uVar26 = uVar20 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                      puVar11 = puVar5 + 1;
                      uVar13 = *puVar5;
                      puVar5 = puVar5 + 2;
                      puVar12[1] = *puVar11;
                      *puVar12 = uVar13;
                      puVar12 = puVar12 + 2;
                    }
                    uVar19 = uVar20 >> 2 & 3;
                    uVar26 = 0;
                    if (uVar19 != 0) {
                      do {
                        iVar24 = uVar26 * 4;
                        iVar21 = uVar26 * 4;
                        uVar26 = uVar26 + 1;
                        *(undefined4 *)((int)puVar12 + iVar21) =
                             *(undefined4 *)((int)puVar5 + iVar24);
                      } while (uVar26 < uVar19);
                    }
                    *piVar7 = *piVar7 + uVar20;
                  }
                  else if (iVar3 != 0) {
                    piVar7 = (int *)(in_stack_00000010 + 0x4c);
                    uVar26 = uVar19 >> 2 & 3;
                    iVar24 = iVar3;
                    do {
                      puVar5 = (undefined8 *)(in_stack_00000024 + unaff_w19 * in_stack_0000005c);
                      puVar12 = (undefined8 *)*piVar7;
                      for (uVar20 = uVar19 >> 4; uVar20 != 0; uVar20 = uVar20 - 1) {
                        puVar11 = puVar5 + 1;
                        uVar13 = *puVar5;
                        puVar5 = puVar5 + 2;
                        puVar12[1] = *puVar11;
                        *puVar12 = uVar13;
                        puVar12 = puVar12 + 2;
                      }
                      uVar20 = 0;
                      if (uVar26 != 0) {
                        do {
                          iVar21 = uVar20 * 4;
                          iVar17 = uVar20 * 4;
                          uVar20 = uVar20 + 1;
                          *(undefined4 *)((int)puVar12 + iVar17) =
                               *(undefined4 *)((int)puVar5 + iVar21);
                        } while (uVar20 < uVar26);
                      }
                      unaff_w19 = unaff_w19 + 1;
                      iVar24 = iVar24 + -1;
                      *piVar7 = *piVar7 + uVar19;
                    } while (iVar24 != 0);
                  }
                  uVar26 = uVar22 + 1;
                  *in_stack_00000034 = *in_stack_00000034 + iVar3;
                  unaff_w19 = uVar22;
                }
              }
              iVar3 = uVar27 * 4;
              uVar27 = uVar27 + 1;
              *(uint *)(*in_stack_0000007c + iVar3) =
                   (uint)*(ushort *)(*(int *)(in_stack_00000010 + 0x18) + uVar8 * 2);
            } while (uVar27 < in_stack_00000018);
          } while (uVar26 == unaff_w19);
          in_stack_00000028 = uVar26 - unaff_w19;
          uVar26 = *(uint *)(in_stack_00000010 + 0xfc8);
          if (in_stack_0000005c == uVar26) {
            uVar27 = uVar26 * in_stack_00000028;
            puVar5 = (undefined8 *)(in_stack_00000024 + unaff_w19 * uVar26);
            piVar7 = (int *)(in_stack_00000010 + 0x4c);
            puVar12 = (undefined8 *)*piVar7;
            for (uVar26 = uVar27 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
              puVar11 = puVar5 + 1;
              uVar13 = *puVar5;
              puVar5 = puVar5 + 2;
              puVar12[1] = *puVar11;
              *puVar12 = uVar13;
              puVar12 = puVar12 + 2;
            }
            uVar22 = uVar27 >> 2 & 3;
            uVar26 = 0;
            if (uVar22 != 0) {
              do {
                iVar18 = uVar26 * 4;
                iVar3 = uVar26 * 4;
                uVar26 = uVar26 + 1;
                *(undefined4 *)((int)puVar12 + iVar3) = *(undefined4 *)((int)puVar5 + iVar18);
              } while (uVar26 < uVar22);
            }
            *piVar7 = *piVar7 + uVar27;
          }
          else if (in_stack_00000028 != 0) {
            piVar7 = (int *)(in_stack_00000010 + 0x4c);
            uVar27 = uVar26 >> 2 & 3;
            iVar18 = in_stack_00000028;
            do {
              puVar5 = (undefined8 *)(in_stack_00000024 + unaff_w19 * in_stack_0000005c);
              puVar12 = (undefined8 *)*piVar7;
              for (uVar22 = uVar26 >> 4; uVar22 != 0; uVar22 = uVar22 - 1) {
                puVar11 = puVar5 + 1;
                uVar13 = *puVar5;
                puVar5 = puVar5 + 2;
                puVar12[1] = *puVar11;
                *puVar12 = uVar13;
                puVar12 = puVar12 + 2;
              }
              uVar22 = 0;
              if (uVar27 != 0) {
                do {
                  iVar3 = uVar22 * 4;
                  iVar24 = uVar22 * 4;
                  uVar22 = uVar22 + 1;
                  *(undefined4 *)((int)puVar12 + iVar24) = *(undefined4 *)((int)puVar5 + iVar3);
                } while (uVar22 < uVar27);
              }
              unaff_w19 = unaff_w19 + 1;
              iVar18 = iVar18 + -1;
              *piVar7 = *piVar7 + uVar26;
            } while (iVar18 != 0);
          }
          in_stack_00000028 = *in_stack_00000034 + in_stack_00000028;
        } while( true );
      }
LAB_10089550:
      in_w15 = (int *)(in_w3 + in_w8 * 0xc);
    } while (*in_w15 == 0);
    in_w7 = in_w15 + 1;
    in_w5 = *(int *)(in_w12 + 0x4c);
    in_w13 = *in_w15 + *in_w7 * unaff_w19;
    iVar18 = in_w11 + (uint)*(byte *)(in_w8 + in_w11 + 0x214) * 8;
    in_w6 = (uint)*(byte *)(iVar18 + 0x17);
    in_w4 = (uint)(*(byte *)(iVar18 + 0x16) >> 2);
    in_w10 = 0;
    in_w14 = in_stack_00000028;
  } while( true );
}

