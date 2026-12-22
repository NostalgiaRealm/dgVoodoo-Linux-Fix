/*
 * FUN_18001973c at 18001973c
 * byte __fastcall FUN_18001973c(int * param_1, undefined8 * param_2, undefined4 * param_3)
 * Address ranges: 18001973c-18001a976
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

byte FUN_18001973c(int *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  bool bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint *puVar17;
  char cVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  byte local_res20 [8];
  byte local_1408;
  byte bStack_1407;
  undefined1 auStack_1405 [2];
  byte abStack_1403 [3];
  undefined4 local_1400;
  int local_13f8;
  uint local_13f4;
  byte local_13f0 [16];
  byte local_13e0 [16];
  undefined4 local_13d0;
  uint local_13c8;
  uint local_13c4;
  int local_13c0;
  char *local_13b8;
  ulonglong local_13b0;
  uint *local_13a8;
  int *local_1390;
  longlong local_1388;
  longlong local_1380;
  byte local_1378 [10];
  byte local_136e [32];
  byte abStack_134e [8];
  byte abStack_1346 [6];
  byte abStack_1340 [760];
  undefined1 local_1048;
  undefined1 auStack_1047 [227];
  undefined8 auStack_f64 [448];
  uint local_164;
  int local_160;
  undefined4 local_15c [16];
  byte abStack_11c [16];
  byte local_10c;
  undefined1 local_10b;
  byte local_10a;
  char acStack_108 [6];
  char acStack_102 [89];
  char local_a9;
  byte local_82;
  undefined2 local_81;
  byte local_7f;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  byte local_64;
  byte local_63;
  byte local_62;
  undefined8 local_61;
  undefined1 local_59;
  undefined4 local_58;
  char local_54;
  undefined8 uStack_48;
  
  uStack_48 = 0x180019764;
  FUN_1800fa68c(local_1378,0,0x1328);
  local_1390 = param_1;
  local_13a8 = (uint *)0x0;
  iVar11 = *param_1;
  local_10a = (byte)iVar11;
  puVar17 = (uint *)(param_1 + 1);
  local_15c[0] = 0xffffffff;
  local_15c[1] = 0xffffffff;
  local_15c[2] = 0xffffffff;
  local_15c[3] = 0xffffffff;
  bVar13 = iVar11 + 0xff00U < 5;
  local_10b = (undefined1)((uint)iVar11 >> 8);
  local_15c[4] = 0xffffffff;
  local_15c[5] = 0xffffffff;
  local_15c[6] = 0xffffffff;
  local_15c[7] = 0xffffffff;
  local_15c[8] = 0xffffffff;
  local_15c[9] = 0xffffffff;
  local_15c[10] = 0xffffffff;
  local_15c[0xb] = 0xffffffff;
  local_15c[0xc] = 0xffffffff;
  local_15c[0xd] = 0xffffffff;
  local_15c[0xe] = 0xffffffff;
  local_15c[0xf] = 0xffffffff;
  if (iVar11 == -0xfefc) {
    local_13f8 = 1;
    puVar9 = puVar17;
LAB_1800197f9:
    do {
      uVar6 = *puVar9 & 0xffff;
      iVar11 = 1;
      if (uVar6 < 0x42) {
        if (uVar6 == 0x41) {
LAB_180019879:
          puVar9 = puVar9 + 2;
        }
        else {
          if (uVar6 < 6) {
            if (uVar6 != 5) {
              if (uVar6 == 0) {
LAB_18001986d:
                puVar9 = puVar9 + 1;
                goto LAB_1800197f9;
              }
              if (uVar6 == 1) goto LAB_180019839;
              if ((uVar6 != 2) && (uVar6 != 3)) {
                iVar11 = 1;
                if (uVar6 == 4) goto LAB_180019820;
                goto LAB_180019891;
              }
            }
          }
          else if ((uVar6 != 8) && (uVar6 != 9)) {
            if (uVar6 == 0x12) goto LAB_180019820;
            if (uVar6 == 0x40) goto LAB_180019839;
            goto LAB_180019891;
          }
LAB_180019873:
          puVar9 = puVar9 + 4;
        }
        goto LAB_1800197f9;
      }
      if (uVar6 != 0x42) {
        if (uVar6 != 0x50) {
          if (uVar6 == 0x51) {
            puVar9 = puVar9 + 6;
            goto LAB_1800197f9;
          }
          if (uVar6 == 0x57) goto LAB_180019879;
          if (uVar6 != 0x58) {
            if (uVar6 == 0x59) goto LAB_180019873;
            if (uVar6 == 0xfffd) break;
            if (uVar6 == 0xfffe) {
              puVar9 = puVar9 + *(ushort *)((longlong)puVar9 + 2);
              goto LAB_18001986d;
            }
            goto LAB_180019891;
          }
        }
LAB_180019820:
        puVar9 = puVar9 + 5;
        goto LAB_1800197f9;
      }
LAB_180019839:
      puVar9 = puVar9 + 3;
    } while( true );
  }
  iVar11 = 0;
  local_13f8 = 0;
LAB_180019891:
  bVar4 = false;
  puVar9 = puVar17;
  cVar18 = local_54;
  if (bVar13) {
    do {
      puVar9 = puVar17;
      if (bVar4) break;
      uVar6 = *puVar17;
      local_1408 = 0;
      bStack_1407 = 0;
      _auStack_1405 = 0;
      local_1400 = 0;
      local_13c4 = uVar6 & 0xffff0000;
      uVar24 = uVar6 & 0xffff;
      local_13b0 = (ulonglong)uVar6;
      bVar13 = (bool)(bVar13 & ((byte)(uVar6 >> 0x1f) ^ 1));
      if ((uVar6 & 0xffff) == 0) {
        if ((local_13c4 == 0) && (cVar18 == '\0')) {
          bVar13 = true;
        }
        else {
          bVar13 = false;
        }
LAB_18001a8a6:
        puVar9 = puVar17 + 1;
LAB_18001a8aa:
        local_78 = local_7c;
        local_70 = local_74;
        local_68 = local_6c;
        local_7c = *puVar17;
        local_74 = puVar17[1];
        local_6c = puVar17[2];
      }
      else {
        uVar19 = uVar6 & 0xffff;
        if (uVar19 == 0x51) {
          if (local_82 == 0 && local_13c4 == 0) {
            uVar6 = puVar17[1];
            bVar16 = (byte)(uVar6 >> 0x18);
            bVar20 = bVar16 >> 7 & bVar13;
            if (bVar20 == 0) {
              bVar13 = false;
            }
            else {
              bVar15 = 0;
              if ((uVar6 & 0x7f8) == 0) {
                bVar15 = bVar20;
              }
              if (((uVar6 & 0xf0000) == 0) || ((uVar6 & 0xf0000) == 0xf0000)) {
                bVar20 = 1;
              }
              else {
                bVar20 = 0;
              }
              bVar21 = 0;
              if ((uVar6 & 0xf00000) == 0) {
                bVar21 = bVar20;
              }
              bVar13 = (bool)((bVar16 >> 4 & 7 | (byte)(uVar6 >> 8) & 0x18) == 2 & bVar21 & bVar15);
              if (bVar13 != false) {
                uVar1 = *(undefined8 *)(puVar17 + 2);
                uVar2 = *(undefined8 *)(puVar17 + 4);
                auStack_1047[uVar6 & 0x7ff] = 1;
                lVar12 = (ulonglong)((uVar6 & 0x7ff) << 2) * 4;
                *(undefined8 *)((longlong)auStack_f64 + lVar12) = uVar1;
                *(undefined8 *)((longlong)auStack_f64 + lVar12 + 8) = uVar2;
                puVar9 = puVar17 + 6;
                cVar18 = local_54;
              }
            }
          }
          else {
            bVar13 = false;
          }
          goto LAB_18001a8aa;
        }
        if (uVar19 == 0xfffd) {
          if ((local_10a != 4) || (iVar11 != 0 || local_13c4 != 0)) {
            bVar13 = false;
          }
          lVar12 = 0;
          do {
            local_136e[lVar12] = local_136e[lVar12] & 7;
            lVar12 = lVar12 + 1;
          } while (lVar12 != 6);
          local_13f8 = iVar11 + 1;
          local_81 = 0;
          local_82 = 0;
          cVar18 = local_54;
          goto LAB_18001a8a6;
        }
        if (uVar19 == 0xfffe) {
          puVar9 = puVar17 + ((uVar6 >> 0x10) + 1);
        }
        else if (uVar19 == 0xffff) {
          if ((local_13c4 == 0) && (cVar18 == '\0')) {
            bVar13 = true;
          }
          else {
            bVar13 = false;
          }
          puVar9 = puVar17 + 1;
          bVar4 = true;
        }
        else {
          bVar13 = false;
          if ((&DAT_1800ff600)[(ushort)uVar6] != -1) {
            uVar10 = (ulonglong)local_10a;
            uVar24 = puVar17[1];
            local_1388 = (longlong)(char)(&DAT_1800ff600)[(ushort)uVar6] * 0x1c;
            local_13f0[8] = 1;
            local_13f0[9] = 2;
            local_13f0[10] = 4;
            local_13f0[0xb] = 8;
            local_13f0[0xc] = 0x10;
            bVar13 = (local_13f0[uVar10 + 8] & (&DAT_1800fdd54)[local_1388]) != 0;
            if (local_13c4 == 0) {
              if ((&DAT_1800fdd50)[local_1388] == '\0') {
                if ((&DAT_1800fdd51)[local_1388] != '\0') {
                  bVar26 = local_81._1_1_ < (byte)(&DAT_1800fdd39)[uVar10 * 3];
                  goto LAB_1800199bb;
                }
              }
              else {
                bVar26 = (byte)local_81 < (byte)(&DAT_1800fdd38)[uVar10 * 3];
LAB_1800199bb:
                bVar13 = (bool)(-bVar26 & bVar13);
              }
              bVar13 = (bool)(-(local_82 < (byte)(&DAT_1800fdd3a)[uVar10 * 3]) & bVar13);
              if ((&DAT_1800fdd50)[local_1388] == '\0') {
                if ((&DAT_1800fdd51)[local_1388] != '\0') {
                  local_81 = CONCAT11(local_81._1_1_ + 1,(byte)local_81);
                  local_160 = local_160 + 1;
                  bVar13 = (bool)(bVar13 & (byte)local_81 == 0);
                }
              }
              else {
                local_81 = CONCAT11(local_81._1_1_,(byte)local_81 + 1);
              }
              local_82 = local_82 + 1;
            }
            local_13f0[0] = 4;
            local_13f0[1] = 1;
            local_13f0[2] = 2;
            local_13f0[3] = 0x18;
            local_13f0[4] = 0;
            local_13f0[5] = 0;
            local_13f0[6] = 0;
            local_13f0[7] = 0;
            local_13f4 = 0;
            uVar19 = uVar24 & 0x7ff;
            uVar22 = (uVar24 >> 0x14 & 0x700 | uVar24 & 0x1800) >> 8;
            uVar6 = uVar24 >> 0x18 & 0xf;
            bVar16 = (byte)uVar19;
            if ((((((uVar6 == 0) || (uVar6 == 1)) || (uVar6 == 2)) ||
                 ((uVar6 == 3 || (uVar6 == 0xd)))) || ((uVar6 == 0xe || (uVar6 == 0xf)))) &&
               (bVar20 = bVar13 & -(uVar19 < (byte)(&DAT_1800fdd20)[(uint)local_10a + uVar22 * 5]) &
                                  (uVar24 & 0xe00000) == 0, bVar20 != 0)) {
              local_1408 = local_13f0[uVar22];
              if (local_1408 == 0x18) {
                if ((abStack_1346[uVar19] == 0) && ((&DAT_1800fdd50)[local_1388] == '\0')) {
                  local_13f4 = 0x10;
                }
                else {
                  local_13f4 = 8;
                }
              }
              else {
                local_13f4 = (uint)local_1408;
              }
              bVar26 = (bool)(-(((&DAT_1800fdd55)[local_1388 + uVar10] & (byte)local_13f4) != 0) &
                             bVar20);
              bStack_1407 = bVar16;
            }
            else {
              bVar26 = false;
            }
            uVar24 = uVar24 & 0xf0000;
            if (local_10a != 4) {
              if ((((uVar24 == 0x80000) || (uVar24 == 0x70000)) || (uVar24 == 0xf0000)) ||
                 (uVar24 == 0)) {
                bVar20 = 1;
              }
              else {
                bVar20 = 0;
              }
              bVar26 = (bool)(bVar26 & bVar20);
            }
            bVar13 = bVar26;
            if ((((&DAT_1800fdd51)[local_1388] != '\0') && (local_13f4 == 0x10)) &&
               (bVar13 = false, uVar24 == 0xf0000)) {
              bVar13 = bVar26;
            }
            uVar10 = 0xf0000;
            if (uVar24 != 0) {
              uVar10 = (ulonglong)uVar24;
            }
            lVar12 = (ulonglong)(local_13f8 + (uint)local_10a) + local_1388;
            local_13c0 = (int)uVar10;
            bVar20 = (byte)(uVar10 >> 0x10);
            local_13d0 = (int)(uVar10 >> 0x10);
            local_res20[0] = (&DAT_1800fdd5a)[lVar12];
            local_res20[1] = (&DAT_1800fdd60)[lVar12];
            local_res20[2] = (&DAT_1800fdd66)[lVar12];
            local_13b8 = &DAT_1800fdd50 + local_1388;
            bVar15 = bVar20;
            if (bVar13 != false) {
              uVar10 = 0;
              local_13c8 = 0;
              do {
                if ((2 < (uint)uVar10) || (bVar15 = local_res20[uVar10], bVar15 == 0)) {
                  cVar18 = local_54;
                  bVar15 = (byte)local_13d0;
                  goto LAB_180019f04;
                }
                uVar6 = puVar17[(uint)uVar10 + 2];
                uVar25 = uVar6 & 0x7ff;
                uVar22 = (uVar6 >> 0x14 & 0x700 | uVar6 & 0x1800) >> 8;
                bVar21 = -(uVar25 < (byte)(&DAT_1800fdd20)[(uint)local_10a + uVar22 * 5]) &
                         (byte)(uVar6 >> 0x1f) & bVar13;
                bVar14 = 0;
                bVar8 = 0;
                if (bVar21 == 0) {
                  bVar21 = 0;
                }
                else {
                  bVar14 = local_13f0[uVar22];
                  lVar12 = uVar10 * 3;
                  local_1380 = lVar12;
                  auStack_1405[lVar12] = bVar14;
                  auStack_1405[lVar12 + 1] = (char)uVar25;
                  if (bVar14 == 0x18) {
                    uVar22 = (-(uint)(abStack_1346[uVar25] != 0) & 0xfffffff8) + 0x10;
                  }
                  else {
                    uVar22 = (uint)bVar14;
                  }
                  uVar7 = (uint)local_13b0 & 0xffff;
                  bVar21 = -((bVar15 & (byte)uVar22) != 0) & bVar21;
                  uVar23 = uVar6 & 0xff0000;
                  bVar14 = bVar21;
                  if (uVar7 == 0x42) {
                    if (local_10a == 4) {
                      if (uVar23 == 0xe40000) {
                        if ((uVar6 & 0xf000000) != 0) {
                          bVar13 = (uVar6 & 0xf000000) == 0x9000000;
LAB_180019d33:
                          if (!bVar13) {
LAB_180019d35:
                            bVar21 = 0;
                            bVar14 = bVar21;
                          }
                        }
                      }
                      else {
                        if (uVar23 != 0xa40000) goto LAB_180019d1b;
                        if (((uVar6 & 0xf000000) != 0) && ((uVar6 & 0xf000000) != 0x9000000))
                        goto LAB_180019d35;
                      }
                    }
                    else {
LAB_180019d4c:
                      bVar14 = bVar8;
                      if (((((uVar23 != 0xff0000) && (uVar23 != 0xe40000)) &&
                           ((uVar23 != 0xaa0000 || (local_10a == 0)))) &&
                          ((uVar23 != 0x550000 || (local_10a != 4)))) &&
                         ((uVar23 != 0 || (local_10a != 4)))) {
                        bVar21 = 0;
                      }
                    }
                  }
                  else {
                    if ((uVar7 != 0x40) || (local_10a != 4)) goto LAB_180019d4c;
                    if ((uVar23 - 0xa40000 & 0xffbfffff) == 0) {
                      bVar21 = bVar21 & (uVar6 & 0xf000000) == 0;
                      bVar14 = bVar21;
                    }
                    else {
LAB_180019d1b:
                      if (uVar23 != 0xf40000) goto LAB_180019d35;
                      if ((uVar6 & 0xf000000) != 0) {
                        bVar13 = (uVar6 & 0xf000000) == 0xa000000;
                        goto LAB_180019d33;
                      }
                    }
                  }
                  bVar15 = (&DAT_1800fdd53)[local_1388] & (byte)local_13d0;
                  if ((&DAT_1800fdd52)[local_1388] == '\0') {
                    bVar15 = (&DAT_1800fdd53)[local_1388];
                  }
                  bVar8 = 0;
                  bVar15 = -((bVar15 & 4) != 0) & '\x01' << ((byte)(uVar23 >> 0x14) & 3) |
                           -((bVar15 & 2) != 0) & '\x01' << ((byte)(uVar23 >> 0x12) & 3) |
                           -((bVar15 & 1) != 0) & '\x01' << ((byte)(uVar23 >> 0x10) & 3) |
                           -((bVar15 & 8) != 0) & '\x01' << (sbyte)(uVar23 >> 0x16);
                  if (uVar22 == 1) {
                    local_1378[uVar25] = local_1378[uVar25] | bVar15;
LAB_180019e7a:
                    bVar8 = 0xf;
                  }
                  else {
                    if (uVar22 == 2) {
                      abStack_1340[uVar25] = abStack_1340[uVar25] | bVar15;
                      goto LAB_180019e7a;
                    }
                    if (uVar22 == 4) {
                      bVar8 = local_136e[uVar25];
                    }
                    else if (uVar22 == 8) {
                      bVar8 = abStack_1346[uVar25];
                      bVar21 = bVar21 & acStack_108[uVar25] == '\0';
                    }
                    else if (uVar22 == 0x10) {
                      abStack_134e[uVar25] = abStack_134e[uVar25] | bVar15;
                      goto LAB_180019e7a;
                    }
                  }
                  uVar10 = (ulonglong)local_13c8;
                  bVar21 = bVar21 & (bVar8 & bVar15) == bVar15;
                  abStack_1403[local_1380] = bVar15;
                }
                bVar13 = false;
                local_13e0[0] = 1;
                local_13e0[1] = 1;
                local_13e0[2] = 1;
                local_13e0[3] = 1;
                local_13e0[4] = 1;
                local_13e0[5] = 1;
                local_13e0[6] = 1;
                local_13e0[7] = 1;
                local_13e0[8] = 1;
                local_13e0[9] = 1;
                local_13e0[10] = 1;
                local_13e0[0xb] = 0;
                local_13e0[0xc] = 0;
                local_13e0[0xd] = 0;
                local_13e0[0xe] = 0;
                local_13e0[0xf] = 0;
                if ((((uVar6 & 0xb000000) == 0) || (bVar14 != 0)) || (*local_13b8 != '\0')) {
                  bVar13 = (bool)(local_13e0[(uVar6 & 0xf000000) >> 0x18] & bVar21);
                }
                local_13c8 = (int)uVar10 + 1;
                uVar10 = (ulonglong)local_13c8;
              } while (bVar13 != false);
              bVar15 = (byte)local_13d0;
              cVar18 = local_54;
            }
LAB_180019f04:
            if (local_13f4 == 4) {
              local_136e[uVar19] = local_136e[uVar19] | bVar15;
              cVar18 = local_54;
            }
            else if (local_13f4 == 8) {
              if ((*local_13b8 != '\0') && (acStack_108[uVar19] != '\0')) {
                acStack_108[uVar19] = '\0';
                abStack_1346[uVar19] = 0;
              }
              abStack_1346[uVar19] = abStack_1346[uVar19] | bVar15;
              cVar18 = local_54;
            }
            if (local_13c4 == 0x40000000) {
              local_15c[local_7f] = (int)((longlong)local_13a8 - (longlong)local_1390 >> 2);
              uVar22 = 0xf0000;
              if ((local_74 & 0xf0000) != 0) {
                uVar22 = local_74 & 0xf0000;
              }
              if (((uVar22 & 0x80000) == 0) && (local_13c0 == 0x80000)) {
                uVar6 = puVar17[1];
LAB_18001a007:
                bVar15 = 1;
              }
              else {
                uVar6 = puVar17[1];
                uVar25 = 0x80000;
                if (uVar24 != 0) {
                  uVar25 = uVar6 & 0x80000;
                }
                if ((uVar25 == 0) && (uVar22 == 0x80000)) goto LAB_18001a007;
                bVar15 = 0;
              }
              bVar13 = (bool)(bVar13 & bVar15);
              bVar26 = false;
              uVar10 = 0;
              do {
                bVar27 = !bVar26;
                if (!bVar27) goto LAB_18001a01e;
                lVar12 = uVar10 * 3;
                if (((auStack_1405[lVar12] != local_64) || (auStack_1405[lVar12 + 1] != local_63))
                   || (bVar26 = true, (abStack_1403[lVar12] & local_62) == 0)) {
                  bVar26 = false;
                }
                uVar24 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar24;
              } while (uVar24 < 3);
              bVar27 = !bVar26;
LAB_18001a01e:
              cVar18 = !bVar27;
              if (bVar26) {
                bVar26 = false;
                uVar10 = 0;
                do {
                  bVar3 = true;
                  if (bVar26) break;
                  lVar12 = uVar10 * 3;
                  if (((*(byte *)((longlong)&local_61 + lVar12) != local_1408) ||
                      (*(byte *)((longlong)&local_61 + lVar12 + 1) != bStack_1407)) ||
                     (bVar26 = true, (*(byte *)((longlong)&local_61 + lVar12 + 2) & bVar20) == 0)) {
                    bVar26 = false;
                  }
                  uVar24 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar24;
                  bVar3 = bVar26;
                } while (uVar24 < 3);
                cVar18 = '\x02';
                if (!bVar3) {
                  cVar18 = !bVar27;
                }
              }
              abStack_11c[local_7f] = cVar18 << 4 | (byte)local_58;
              local_7f = local_7f + 1;
              cVar18 = local_54;
            }
            else {
              uVar6 = puVar17[1];
            }
            uVar24 = (uint)local_13b0 & 0xffff;
            if (uVar24 < 0x48) {
              if (uVar24 == 0x47) {
                bVar26 = (bool)(-((puVar17[2] & 0x7ff) < uVar19) &
                               (local_7c - 0x47 & 0xfffffffd) != 0);
LAB_18001a37e:
                bVar13 = (bool)(bVar13 & bVar26);
LAB_18001a380:
                abStack_1346[uVar19] = 0xf;
                cVar18 = '\x01';
                abStack_134e[uVar19] = 0xf;
                local_54 = '\x01';
              }
              else if (uVar24 < 0x13) {
                if ((((uVar24 == 0x12) || (uVar24 == 1)) || (uVar24 == 2)) || (uVar24 == 3)) {
LAB_18001a2c6:
                  bVar13 = (bool)(bVar13 & cVar18 == '\0');
                }
                else {
                  if (((uVar24 == 4) || (uVar24 == 5)) || (uVar24 == 8)) goto LAB_18001a34e;
                  if (uVar24 != 9) goto LAB_18001a6c8;
                  bVar26 = (bool)(local_13c4 == 0 & bVar13);
                  if (local_10a == 2 || local_10a == 3) {
                    local_81 = CONCAT11(local_81._1_1_,(byte)local_81 + '\x01');
                    if (((uVar6 & 0x70001800) == (puVar17[2] & 0x70001800)) ||
                       ((uVar6 & 0x70001800) == (puVar17[3] & 0x70001800))) {
                      bVar26 = false;
                    }
                  }
LAB_18001a15f:
                  bVar13 = false;
                  if (cVar18 == '\0') {
                    bVar13 = bVar26;
                  }
                }
              }
              else {
                if (uVar24 != 0x40) {
                  if (uVar24 == 0x41) {
                    abStack_1346[uVar19] = 0xf;
                    abStack_134e[uVar19] = 0xf;
                    acStack_108[uVar19] = '\x01';
                    cVar18 = local_54;
                  }
                  else {
                    if (uVar24 != 0x42) {
                      if (uVar24 == 0x43) {
                        bVar13 = (bool)((puVar17[2] & 0x7ff) < uVar19 & bVar13);
                        bVar26 = bVar13;
                        if ((local_10a < 2) && (bVar26 = false, (puVar17[2] & 0xf000000) == 0)) {
                          bVar26 = bVar13;
                        }
                        abStack_1346[uVar19] = 0xf;
                        abStack_134e[uVar19] = 0xf;
                      }
                      else {
                        if (uVar24 != 0x44) {
                          if ((uVar24 == 0x45) || (uVar24 == 0x46)) goto LAB_18001a1a8;
                          goto LAB_18001a6c8;
                        }
                        bVar13 = (bool)((puVar17[2] & 0x7ff) < uVar19 & bVar13);
                        bVar26 = bVar13;
                        if ((local_10a < 2) && (bVar26 = false, (puVar17[2] & 0xf000000) == 0)) {
                          bVar26 = bVar13;
                        }
                        abStack_1346[uVar19] = 0xf;
                        abStack_134e[uVar19] = 0xf;
                      }
                      local_164 = local_164 | 1 << (bVar16 & 0x1f);
                      cVar18 = local_54;
                      goto LAB_18001a15f;
                    }
                    if ((local_10a != 4) && (abStack_1346[uVar19] = 0xf, local_10a == 0)) {
                      local_82 = local_82 - 1;
                    }
                    abStack_134e[uVar19] = 0xf;
                    local_164 = local_164 | 1 << (bVar16 & 0x1f);
                    cVar18 = local_54;
                  }
                  goto LAB_18001a2c6;
                }
                if (local_10a == 4) {
                  uVar6 = puVar17[2] & 0xf000000;
                  if (((local_13c0 == 0x70000) && (uVar6 == 0)) ||
                     ((local_13c0 == 0x30000 && (uVar6 == 0xa000000)))) {
                    bVar13 = true;
                  }
                  else {
                    bVar13 = false;
                  }
                  bVar16 = 7;
                  if (uVar6 == 0xa000000) {
                    bVar16 = 3;
                  }
                  local_136e[uVar19] = local_136e[uVar19] & bVar16;
                }
                else {
                  abStack_1346[uVar19] = 0xf;
                }
                abStack_134e[uVar19] = 0xf;
                cVar18 = local_54;
LAB_18001a34e:
                bVar13 = (bool)(bVar13 & cVar18 == '\0');
              }
            }
            else {
              if (uVar24 < 0x54) {
                if (uVar24 == 0x53) {
LAB_18001a1a8:
                  abStack_1346[uVar19] = 0xf;
                  abStack_134e[uVar19] = 0xf;
                  local_164 = local_164 | 1 << (bVar16 & 0x1f);
LAB_18001a1c2:
                  cVar18 = local_54;
                  bVar13 = (bool)(bVar13 & ((puVar17[2] & 0x7ff) < uVar19 && local_54 == '\0'));
                  goto LAB_18001a6c8;
                }
                if (uVar24 == 0x48) {
                  bVar26 = local_7c == 0x47 &&
                           (uVar19 - 1 == (local_74 & 0x7ff) &&
                           ((local_6c ^ puVar17[2]) & 0x7ff) == 0);
                }
                else {
                  if (uVar24 == 0x49) {
                    if (local_7c != 0x47) {
                      if (local_7c != 0x49) {
                        bVar26 = (puVar17[2] & 0x7ff) < uVar19;
                        goto LAB_18001a37e;
                      }
                      if ((local_78 - 0x47 & 0xfffffffd) != 0) {
                        bVar13 = (bool)(bVar13 & (uVar19 - 1 == (local_74 & 0x7ff) &&
                                                 ((local_6c ^ puVar17[2]) & 0x7ff) == 0));
                        goto LAB_18001a380;
                      }
                    }
                    bVar13 = false;
                    goto LAB_18001a380;
                  }
                  if (((uVar24 != 0x4a) && (uVar24 != 0x4c)) && (uVar24 != 0x4d)) {
                    if (uVar24 == 0x50) {
                      if (local_10a != 4) {
                        if (((puVar17[2] & 0x7ff) == 0) && ((puVar17[2] & 0xff0000) == 0xff0000)) {
                          bVar16 = 1;
                        }
                        else {
                          bVar16 = 0;
                        }
                        bVar13 = (bool)(bVar13 & bVar16);
                      }
                      goto LAB_18001a34e;
                    }
                    if (uVar24 == 0x52) {
                      abStack_1346[uVar19] = abStack_1346[uVar19] | 7;
                      abStack_134e[uVar19] = 0xf;
                      local_164 = local_164 | 1 << (bVar16 & 0x1f);
                      cVar18 = local_54;
                      bVar13 = (bool)(bVar13 & ((puVar17[2] & 0x7ff) < uVar19 && local_54 == '\0'));
                    }
                    goto LAB_18001a6c8;
                  }
                  if ((local_7c == 0x49) && (local_78 == 0x49)) {
                    bVar15 = 1;
                  }
                  else {
                    bVar15 = 0;
                  }
                  bVar21 = 0;
                  if (((local_6c ^ puVar17[2]) & 0x7ff) == 0) {
                    bVar21 = bVar15;
                  }
                  bVar26 = (bool)(uVar19 - 1 == (local_74 & 0x7ff) & bVar21);
                }
                bVar13 = (bool)(bVar13 & bVar26);
                abStack_1346[uVar19] = 0xf;
                abStack_134e[uVar19] = 0xf;
                local_164 = local_164 | 1 << (bVar16 & 0x1f);
              }
              else if (uVar24 == 0x54) {
                uVar22 = local_74 & 0x7ff;
                uVar6 = local_6c ^ puVar17[2];
                bVar26 = local_7c == 0x47;
                abStack_134e[uVar19] = 0xf;
                acStack_108[uVar19] = '\x01';
                bVar13 = (bool)(bVar13 & (bVar26 && (uVar19 - 1 == uVar22 && (uVar6 & 0x7ff) == 0)))
                ;
                local_1048 = 1;
              }
              else {
                if (uVar24 == 0x55) {
                  abStack_1346[uVar19] = 0xf;
                  abStack_134e[uVar19] = 0xf;
                  goto LAB_18001a1c2;
                }
                if (uVar24 != 0x56) {
                  if (uVar24 == 0x57) {
                    local_1048 = 1;
                    bVar13 = (bool)(bVar13 & (uVar19 == 5 && cVar18 == '\0'));
                  }
                  else {
                    if (uVar24 == 0x58) goto LAB_18001a2c6;
                    if (uVar24 == 0x59) {
                      local_81 = CONCAT11(local_81._1_1_,(byte)local_81 + '\x01');
                      local_82 = local_82 + 1;
                      bVar26 = local_a9 == '\0';
                      local_a9 = local_a9 + '\x01';
                      bVar13 = (bool)(bVar13 & (cVar18 == '\0' && (local_13c0 == 0x30000 && bVar26))
                                     );
                    }
                  }
                  goto LAB_18001a6c8;
                }
                if ((local_7c == 0x49) && (local_78 == 0x49)) {
                  bVar16 = 1;
                }
                else {
                  bVar16 = 0;
                }
                abStack_1346[uVar19] = 0xf;
                abStack_134e[uVar19] = 0xf;
                bVar15 = 0;
                if (((local_6c ^ puVar17[2]) & 0x7ff) == 0) {
                  bVar15 = bVar16;
                }
                bVar13 = (bool)(bVar13 & uVar19 - 1 == (local_74 & 0x7ff) & bVar15);
              }
              cVar18 = '\0';
              local_54 = '\0';
            }
LAB_18001a6c8:
            local_13a8 = puVar17;
            uVar10 = 0;
            do {
              if (local_res20[uVar10] == 0) break;
              puVar9 = puVar9 + 1;
              uVar6 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar6;
            } while (uVar6 < 3);
            puVar9 = puVar9 + 2;
            local_62 = bVar20;
            local_61 = CONCAT35((undefined3)local_1400,_auStack_1405);
            local_58 = (int)((longlong)puVar9 - (longlong)puVar17 >> 2);
            local_64 = local_1408;
            local_63 = bStack_1407;
            local_59 = local_1400._3_1_;
            if (bVar13 != false) {
              acStack_102[local_13b0 & 0xffff] = acStack_102[local_13b0 & 0xffff] + '\x01';
              cVar18 = local_54;
            }
          }
          if (1 < uVar24 - 0xfffe) goto LAB_18001a8aa;
        }
      }
      puVar17 = puVar9;
      iVar11 = local_13f8;
    } while (bVar13 != false);
  }
  piVar5 = local_1390;
  uVar6 = (uint)local_10c;
  uVar10 = 0;
  do {
    if (abStack_134e[uVar10] != 0) {
      uVar6 = uVar6 & 0xff | 1 << ((uint)uVar10 & 0x1f);
      local_10c = (byte)uVar6;
    }
    uVar24 = (uint)uVar10 + 1;
    uVar10 = (ulonglong)uVar24;
  } while (uVar24 < 8);
  bVar16 = bVar13 & (local_136e[0] & 0xf) == 0xf;
  if (bVar16 != 0) {
    FUN_1800fa6b0(param_2,(undefined8 *)local_1378,0x1270);
    *param_3 = (int)((longlong)puVar9 - (longlong)piVar5 >> 2);
  }
  return bVar16;
}

