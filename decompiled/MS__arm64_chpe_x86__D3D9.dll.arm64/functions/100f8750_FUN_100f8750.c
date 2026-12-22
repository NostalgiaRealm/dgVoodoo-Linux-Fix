/*
 * FUN_100f8750 at 100f8750
 * undefined FUN_100f8750(void)
 * Address ranges: 100f8750-100f94bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_100f8750(undefined8 param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  ulonglong uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong extraout_x1;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  undefined1 uVar23;
  ulonglong uVar24;
  uint *puVar25;
  int iVar26;
  code *extraout_w11;
  uint uVar27;
  undefined2 uVar28;
  int extraout_w15;
  undefined8 uVar29;
  byte bVar30;
  uint uVar31;
  uint *puVar32;
  ulonglong uVar33;
  uint uVar34;
  longlong lVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint local_50 [4];
  
  iVar11 = FUN_100013c0();
  iVar6 = extraout_w15 * -0x10;
  puVar4 = local_50 + extraout_w15 * -4;
  *(int *)(&stack0x00000024 + iVar6) = param_3;
  *(undefined4 *)(&stack0xfffffffc + iVar6) = 0x8876086c;
  uVar33 = extraout_x1 & 0xffffffff;
  puVar32 = (uint *)extraout_x1;
  if ((puVar32 == (uint *)0x0) || (param_3 == 0)) goto LAB_100f949c;
  if (((*(uint *)(iVar11 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    uVar16 = 0;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
LAB_100f87cc:
    *(undefined4 *)(&stack0xfffffff8 + iVar6) = uVar16;
  }
  else {
    uVar16 = 1;
    iVar26 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar26 != 0) goto LAB_100f87cc;
    FUN_10007af0(0);
    *(undefined4 *)(&stack0xfffffff8 + iVar6) = 1;
  }
  uVar17 = *puVar32;
  if ((uVar17 + 0x1ff00 < 2) || (uVar17 + 0x1fe00 < 2 || uVar17 == 0xfffe0300)) {
    FUN_10156570(&stack0x000008b8 + iVar6,0,0x4aa4);
    local_50[extraout_w15 * -4 + 2] = 0;
    uVar34 = *(uint *)(*(int *)(iVar11 + 0x50) + 0xc4);
    if (uVar34 < uVar17) {
      uVar16 = 0x7fffffff;
    }
    else {
      uVar16 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x128);
    }
    if ((uVar17 & 0xff00) == 0x100) {
      uVar28 = *(undefined2 *)(iVar11 + -0x58e0);
      *(undefined8 *)(&stack0x0000003c + iVar6) = 0x8000800020002;
      *(undefined8 *)(&stack0x00000034 + iVar6) = 0x3000300010000;
      *(undefined8 *)(&stack0x00000028 + iVar6) = 0x100010000c000c;
      uVar23 = uVar17 + 0x1ff00 < 2;
      *(undefined2 *)(&stack0x00000030 + iVar6) = uVar28;
      bVar9 = uVar17 != 0xfffe0100;
      *(undefined2 *)(&stack0x00000032 + iVar6) = uVar28;
      *(undefined8 *)(&stack0xffffffe8 + iVar6) = 0;
      *(undefined8 *)(&stack0xffffffe0 + iVar6) = 0;
      *(undefined4 *)(&stack0xfffffff0 + iVar6) = 0;
      uVar36 = 0;
      puVar25 = puVar32 + 1;
      uVar15 = 0;
      (&stack0x00005359)[iVar6] = (char)uVar17;
      (&stack0x00005358)[iVar6] = 1;
      if ((bool)uVar23) {
        *(uint *)(&stack0x00000008 + iVar6) = uVar17;
        *(undefined1 **)(&stack0xffffffc4 + iVar6) = &stack0x000048b8 + iVar6;
        *puVar4 = 0;
        local_50[extraout_w15 * -4 + 1] = 0;
        *(uint *)(&stack0x00000000 + iVar6) = uVar34;
        *(int *)(&stack0x0000001c + iVar6) = iVar11;
        *(uint **)(&stack0x00000020 + iVar6) = puVar32;
LAB_100f8958:
        if (uVar15 != 0) goto LAB_100f9000;
        *(undefined8 *)(&stack0xffffffe8 + iVar6) = 0x100000000;
        *(undefined2 *)(&stack0xfffffff0 + iVar6) = 0xf0f;
        uVar36 = *puVar25;
        bVar7 = true;
        uVar17 = uVar36 & 0xffff;
        *(int *)(*(int *)(&stack0xffffffc4 + iVar6) + 0xa9c) =
             *(int *)(*(int *)(&stack0xffffffc4 + iVar6) + 0xa9c) + 1;
        uVar34 = uVar36 & 0xffff0000;
        switch(uVar17) {
        case 0:
LAB_100f8a60:
          puVar25 = puVar25 + 1;
          bVar7 = true;
          goto LAB_100f8ff8;
        case 1:
          goto switchD_100f89a8_caseD_1;
        case 2:
        case 5:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
          goto switchD_100f89a8_caseD_2;
        case 3:
        case 0x12:
switchD_100f89a8_caseD_3:
          bVar10 = (&stack0xfffffff0)[iVar6];
          uVar23 = false;
          uVar36 = *(uint *)(&stack0xffffffe8 + iVar6);
          break;
        case 4:
          uVar36 = 3;
          goto LAB_100f8bac;
        case 6:
        case 7:
        case 0xe:
        case 0xf:
switchD_100f89a8_caseD_6:
          *(undefined2 *)(&stack0xfffffff1 + iVar6) = 8;
          goto LAB_100f8ba4;
        case 8:
          uVar28 = 7;
          goto LAB_100f89c0;
        case 9:
          goto switchD_100f89a8_caseD_9;
        case 0x10:
          *(undefined2 *)(&stack0xfffffff1 + iVar6) = 0xb;
LAB_100f8ba4:
          bVar7 = false;
switchD_100f89a8_caseD_1:
          uVar36 = 1;
          goto LAB_100f8bac;
        case 0x11:
          uVar28 = 0xe;
LAB_100f89c0:
          *(undefined2 *)(&stack0xfffffff1 + iVar6) = uVar28;
          bVar7 = false;
          uVar36 = 2;
          goto LAB_100f8bac;
        case 0x13:
          *(undefined2 *)(&stack0xfffffff0 + iVar6) = 0x303;
          bVar10 = 3;
          uVar36 = 1;
          break;
        case 0x14:
          *(undefined8 *)(&stack0xffffffe8 + iVar6) = 0x400000002;
          bVar7 = false;
          goto switchD_100f89a8_caseD_2;
        case 0x15:
          goto LAB_100f8a0c;
        case 0x16:
          *(undefined2 *)(&stack0xfffffff1 + iVar6) = 7;
          *(undefined8 *)(&stack0xffffffe8 + iVar6) = 0x400000002;
          goto switchD_100f89a8_caseD_9;
        case 0x17:
          *(undefined2 *)(&stack0xfffffff0 + iVar6) = 0x707;
LAB_100f8a0c:
          bVar10 = 7;
          uVar29 = 0x300000002;
LAB_100f8a10:
          *(undefined8 *)(&stack0xffffffe8 + iVar6) = uVar29;
          bVar7 = false;
          uVar36 = 2;
          break;
        case 0x18:
          *(undefined2 *)(&stack0xfffffff0 + iVar6) = 0x703;
          bVar10 = 3;
          uVar29 = 0x200000002;
          goto LAB_100f8a10;
        default:
          if (uVar17 == 0x1f) {
            if ((((((uVar34 == 0) && (uVar17 = puVar25[2], (int)uVar17 < 0)) &&
                  ((uVar17 & 0x70000000) == 0x10000000)) &&
                 (((uVar17 & 0xf000000) == 0 && ((uVar17 & 0xf0000) == 0xf0000)))) &&
                ((uVar17 & 0xf00000) == 0)) &&
               ((((uVar17 & 0x7ff) <
                  (uint)*(ushort *)
                         (&stack0x00000028 + ((uint)bVar9 | (uVar17 >> 0x1c & 7) << 1) * 2 + iVar6)
                 && (uVar34 = puVar25[1], (uVar34 & 0xfff0fff0) == 0x80000000)) &&
                ((uVar34 & 0xf) < 0xe)))) {
              (&stack0x000008b8)[(uVar17 & 0x7ff) + iVar6] =
                   (byte)((uVar34 & 0xf) << 4) | (byte)(uVar34 >> 0x10) & 0xf;
              bVar7 = true;
              *puVar4 = 1 << (ulonglong)(uVar17 & 0x1f) | *puVar4;
            }
            else {
              bVar7 = false;
            }
            puVar25 = puVar25 + 3;
          }
          else {
            if ((uVar17 == 0x4e) || (uVar17 == 0x4f)) goto switchD_100f89a8_caseD_6;
            if (uVar17 == 0x51) {
              if (((((uVar34 == 0) && (uVar17 = puVar25[1], (int)uVar17 < 0)) &&
                   ((uVar17 & 0x70000000) == 0x20000000)) &&
                  (((uVar17 & 0xf000000) == 0 && ((uVar17 & 0xf0000) == 0xf0000)))) &&
                 (((uVar17 & 0xf00000) == 0 &&
                  (uVar34 = uVar17 & 0x7ff,
                  uVar34 < *(ushort *)
                            (&stack0x00000028 +
                            ((uint)bVar9 | (uVar17 >> 0x1c & 7) << 1) * 2 + iVar6))))) {
                uVar38 = puVar25[2];
                uVar37 = puVar25[3];
                uVar36 = puVar25[4];
                uVar17 = puVar25[5];
                (&stack0x00000d07)[uVar34 + iVar6] = 1;
                iVar11 = uVar34 * 0x10 + iVar6;
                bVar7 = true;
                *(uint *)(&stack0x000008b8 + (uVar34 + 0x85) * 0x10 + iVar6) = uVar38;
                *(uint *)(&stack0x0000110c + iVar11) = uVar37;
                *(uint *)(&stack0x00001110 + iVar11) = uVar36;
                *(uint *)(&stack0x00001114 + iVar11) = uVar17;
              }
              else {
                bVar7 = false;
              }
              puVar25 = puVar25 + 6;
            }
            else {
              if (uVar17 == 0xfffe) {
                puVar25 = puVar25 + (uVar36 >> 0x10);
                goto LAB_100f8a60;
              }
              if (uVar17 != 0xffff) goto switchD_100f89a8_caseD_3;
              bVar7 = uVar34 == 0;
              puVar25 = puVar25 + 1;
              uVar15 = 1;
              uVar23 = bVar7;
            }
          }
LAB_100f8ff8:
          uVar23 = uVar23 & bVar7;
          goto LAB_100f8ffc;
        }
LAB_100f8bb4:
        uVar22 = local_50[extraout_w15 * -4 + 1];
        uVar1 = puVar25[1];
        bVar8 = uVar34 == 0;
        local_50[extraout_w15 * -4 + 1] = uVar22 + 1;
        uVar20 = uVar1 & 0x1800 | uVar1 >> 0x14 & 0x700;
        uVar27 = uVar20 >> 8;
        uVar37 = uVar1 & 0x7ff;
        uVar38 = uVar1 >> 0x10 & 0xf;
        if ((uVar34 == 0) && (uVar22 + 1 < 0x81 && (int)uVar1 < 0)) {
          if ((uVar20 < 0x100) || (uVar34 = 0, uVar27 - 3 < 4)) {
            uVar34 = 1;
          }
          uVar22 = uVar1 & 0xf0000;
          if ((uVar22 == 0) || (bVar30 = 1, uVar22 != 0x10000 && uVar27 == 3)) {
            bVar30 = 0;
          }
          if ((uVar17 != 0x13) || (bVar18 = 0, (uVar22 - 0x20000 & 0xfffeffff) == 0)) {
            bVar18 = 1;
          }
          if ((((uVar34 == 0) || (!(bool)(bVar18 & bVar30))) ||
              ((uVar1 & 0xf000000) != 0 || (uVar1 & 0xf00000) != 0)) ||
             (*(ushort *)(&stack0x00000028 + ((uint)bVar9 | uVar27 << 1) * 2 + iVar6) <= uVar37))
          goto LAB_100f8cbc;
          if (0xff < uVar20) {
            uVar38 = uVar38 & bVar10;
          }
          if (bVar7) {
            uVar17 = uVar38 & (byte)(&stack0xfffffff1)[iVar6];
          }
          else {
            uVar17 = (uint)(byte)(&stack0xfffffff1)[iVar6];
          }
          bVar8 = true;
        }
        else {
LAB_100f8cbc:
          uVar17 = (uint)(byte)(&stack0xfffffff1)[iVar6];
        }
        if (uVar36 != 0) {
          uVar15 = *(uint *)(&stack0xffffffec + iVar6);
          uVar34 = 0;
          *(uint *)(&stack0x00000018 + iVar6) = uVar38;
          *(uint *)(&stack0x00000010 + iVar6) = uVar27;
          *(uint *)(&stack0x00000014 + iVar6) = uVar37;
          local_50[extraout_w15 * -4 + 3] = 0;
          *(uint *)(&stack0xffffffc0 + iVar6) = uVar20;
          do {
            if (bVar8 == false) {
              uVar15 = local_50[extraout_w15 * -4 + 3];
              bVar8 = false;
              goto LAB_100f8f2c;
            }
            bVar8 = false;
            uVar37 = puVar25[uVar34 + 2];
            if ((int)uVar37 < 0) {
              uVar38 = uVar37 & 0x1800 | uVar37 >> 0x14 & 0x700;
              uVar20 = uVar38 >> 8;
              if ((uVar38 < 0x100) || (uVar20 - 1 < 3)) {
                bVar10 = 1;
                if (uVar20 != 2) goto LAB_100f8d30;
LAB_100f8d3c:
                bVar7 = true;
              }
              else {
                bVar10 = 0;
LAB_100f8d30:
                if ((uVar37 >> 0xd & 1) == 0) goto LAB_100f8d3c;
                bVar7 = false;
              }
              uVar27 = uVar37 & 0xff0000;
              uVar22 = 1 << (ulonglong)(uVar27 >> 0x14 & 3);
              if ((uVar17 & 4) == 0) {
                uVar22 = 0;
              }
              uVar1 = 1 << (ulonglong)(uVar27 >> 0x12 & 3);
              if ((uVar17 & 2) == 0) {
                uVar1 = 0;
              }
              uVar31 = 1 << (ulonglong)(uVar27 >> 0x10 & 3);
              if ((uVar17 & 1) == 0) {
                uVar31 = 0;
              }
              uVar3 = 1 << (ulonglong)(uVar27 >> 0x16);
              if ((uVar17 & 8) == 0) {
                uVar3 = 0;
              }
              if ((((bool)((uVar20 != 3 || uVar27 == 0) & bVar10)) && (bVar7)) &&
                 (((uVar37 & 0xe000000) == 0 &&
                  (uVar27 = uVar37 & 0x7ff,
                  uVar27 < *(ushort *)(&stack0x00000028 + ((uint)bVar9 | uVar20 << 1) * 2 + iVar6)))
                 )) {
                uVar3 = uVar22 | uVar1 | uVar31 | uVar3;
                uVar22 = 0xff;
                uVar31 = uVar3 & 0xff;
                uVar1 = 1;
                if ((uVar34 != uVar36 - 1) || (uVar1 = uVar15, uVar15 != 0)) {
                  uVar19 = 0;
                  do {
                    if (uVar38 < 0x100) {
                      pbVar21 = &stack0x000008d8 + uVar19 + uVar27 + iVar6;
LAB_100f8e64:
                      uVar22 = *pbVar21 & uVar22;
                    }
                    else {
                      if (uVar20 == 1) {
                        pbVar21 = &stack0x000008c8 + uVar19 + uVar27 + iVar6;
                      }
                      else {
                        if (uVar20 != 2) {
                          if (uVar20 == 3) {
                            pbVar21 = &stack0x000008f8 + uVar19 + uVar27 + iVar6;
                            goto LAB_100f8e64;
                          }
                          goto LAB_100f8e6c;
                        }
                        pbVar21 = &stack0x000008f9 + uVar19 + uVar27 + iVar6;
                      }
                      uVar22 = uVar22 & 0xf;
                      *pbVar21 = *pbVar21 | (byte)uVar3;
                    }
LAB_100f8e6c:
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < uVar1);
                }
                if (uVar31 == (uVar31 & uVar22)) {
                  if ((uVar37 >> 0xd & 1) != 0) {
                    (&stack0x00000d06)[iVar6] = 1;
                  }
                  bVar8 = true;
                }
              }
            }
            uVar34 = uVar34 + 1;
          } while (uVar34 < uVar36);
          uVar15 = local_50[extraout_w15 * -4 + 3];
          uVar20 = *(uint *)(&stack0xffffffc0 + iVar6);
          uVar27 = *(uint *)(&stack0x00000010 + iVar6);
          uVar37 = *(uint *)(&stack0x00000014 + iVar6);
          uVar38 = *(uint *)(&stack0x00000018 + iVar6);
        }
        if (bVar8 != false) {
          if (uVar20 < 0x100) {
            pbVar21 = &stack0x000008d8 + uVar37 + iVar6;
          }
          else if (uVar27 == 3) {
            pbVar21 = &stack0x000008f8 + uVar37 + iVar6;
          }
          else if (uVar27 == 4) {
            pbVar21 = &stack0x00000cf9 + uVar37 + iVar6;
          }
          else if (uVar27 == 5) {
            pbVar21 = &stack0x00000cfc + uVar37 + iVar6;
          }
          else {
            if (uVar27 != 6) goto LAB_100f8f2c;
            pbVar21 = &stack0x00000cfe + uVar37 + iVar6;
          }
          *pbVar21 = *pbVar21 | (byte)uVar38;
        }
LAB_100f8f2c:
        puVar25 = puVar25 + uVar36 + 2;
        uVar23 = uVar23 & bVar8;
LAB_100f8ffc:
        if ((bool)uVar23 == false) goto LAB_100f9000;
        goto LAB_100f8958;
      }
      goto LAB_100f9014;
    }
    if ((uVar17 & 0xff00) == 0x200) {
      bVar10 = FUN_1010e170(extraout_x1 & 0xffffffff,*(undefined4 *)(iVar11 + -0x58e0),
                            &stack0x000008b8 + iVar6,local_50 + extraout_w15 * -4 + 2);
    }
    else {
      if ((uVar17 & 0xff00) != 0x300) goto LAB_100f9474;
      bVar10 = FUN_1010f570(extraout_x1 & 0xffffffff,*(undefined4 *)(iVar11 + -0x58e0),uVar16,
                            &stack0x000008b8 + iVar6,local_50 + extraout_w15 * -4 + 2);
    }
    goto LAB_100f90b8;
  }
LAB_100f9474:
  if (*(int *)(&stack0xfffffff8 + iVar6) == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
LAB_100f949c:
  return *(undefined4 *)(&stack0xfffffffc + iVar6);
switchD_100f89a8_caseD_9:
  bVar7 = false;
switchD_100f89a8_caseD_2:
  uVar36 = 2;
LAB_100f8bac:
  bVar10 = (&stack0xfffffff0)[iVar6];
  goto LAB_100f8bb4;
LAB_100f9000:
  iVar11 = *(int *)(&stack0x0000001c + iVar6);
  uVar33 = (ulonglong)*(uint *)(&stack0x00000020 + iVar6);
  uVar17 = *(uint *)(&stack0x00000008 + iVar6);
  uVar34 = *(uint *)(&stack0x00000000 + iVar6);
  uVar36 = *puVar4;
LAB_100f9014:
  uVar15 = 0;
  if (uVar36 == 0) {
    do {
      if ((&stack0x000008c8)[uVar15 + iVar6] != '\0') {
        (&stack0x000008b8)[uVar15 + iVar6] = (&DAT_10187548)[uVar15];
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x10);
  }
  else {
    for (; ((bool)uVar23 != false && (uVar15 < 0x10)); uVar15 = uVar15 + 1) {
      if (((&stack0x000008c8)[uVar15 + iVar6] == '\0') ||
         (bVar10 = 0, (1 << (ulonglong)(uVar15 & 0x1f) & uVar36) != 0)) {
        bVar10 = 1;
      }
      uVar23 = bVar10 & uVar23;
    }
  }
  bVar10 = ((&stack0x00000cf9)[iVar6] & 3) == 3 & uVar23;
  if (bVar10 != 0) {
    local_50[extraout_w15 * -4 + 2] = (int)puVar25 - (int)uVar33 >> 2;
  }
LAB_100f90b8:
  if ((bVar10 != 0 && uVar17 <= uVar34) &&
     (puVar12 = (undefined4 *)FUN_10156160(0x1c), puVar12 != (undefined4 *)0x0)) {
    *(undefined4 **)(&stack0xffffffc0 + iVar6) = puVar12;
    *(undefined8 *)(puVar12 + 1) = 0;
    puVar12[3] = puVar12;
    *puVar12 = &PTR_FUN_10184dd0;
    puVar12[4] = iVar11 + -0x66b4;
    *(undefined8 *)(puVar12 + 5) = 0;
    uVar17 = 0;
    uVar34 = local_50[extraout_w15 * -4 + 2];
    uVar24 = 0;
    lVar35 = 0;
    if (uVar34 != 0) {
      do {
        iVar26 = (int)uVar24;
        uVar5 = uVar24 & 1;
        uVar15 = iVar26 + 1;
        uVar24 = (ulonglong)uVar15;
        lVar35 = ((ulonglong)*(uint *)((int)uVar33 + iVar26 * 4) << (uVar5 << 5)) + lVar35;
      } while (uVar15 < uVar34);
    }
    *(longlong *)(&stack0x00000000 + iVar6) = lVar35;
    piVar13 = (int *)FUN_100ff440(iVar11 + 100,&stack0x00000000 + iVar6);
    *(int **)(&stack0x00000000 + iVar6) = piVar13;
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)*piVar13;
      uVar15 = piVar13[1];
      if (uVar15 != 0) {
        *(longlong *)(&stack0x00000008 + iVar6) = lVar35;
        iVar26 = *piVar13;
        *puVar4 = (uint)puVar12;
        local_50[extraout_w15 * -4 + 1] = 0;
        uVar36 = 0;
LAB_100f9188:
        puVar32 = (uint *)(iVar26 + uVar36 * 0x870);
        if ((puVar32[0x216] != uVar34) ||
           (iVar14 = FUN_101564f0(uVar33,puVar32[0x217],((ulonglong)uVar34 & 0x3fffffff) << 2),
           iVar14 != 0)) goto LAB_100f91b4;
        puVar12 = (undefined4 *)*puVar4;
        lVar35 = *(longlong *)(&stack0x00000008 + iVar6);
        *puVar32 = (uint)puVar12;
        iVar26 = FUN_100ff648(iVar11 + 0x78,&stack0xffffffc0 + iVar6,puVar32);
        uVar17 = iVar26 + 8;
        piVar13 = (int *)**(int **)(&stack0x00000000 + iVar6);
        puVar32 = (uint *)(piVar13 + 1);
        uVar15 = *puVar32;
        if (uVar36 < uVar15) {
          uVar36 = uVar36 + 1;
          if (uVar36 < uVar15) {
            *puVar4 = (uint)puVar12;
            local_50[extraout_w15 * -4 + 1] = uVar17;
            *(longlong *)(&stack0x00000008 + iVar6) = lVar35;
            do {
              iVar26 = *piVar13 + uVar36 * 0x870;
              FUN_10156540(iVar26 + -0x870,iVar26,0x870);
              uVar15 = *puVar32;
              uVar36 = uVar36 + 1;
            } while (uVar36 < uVar15);
            puVar12 = (undefined4 *)*puVar4;
            uVar17 = local_50[extraout_w15 * -4 + 1];
            lVar35 = *(longlong *)(&stack0x00000008 + iVar6);
          }
          *puVar32 = uVar15 - 1;
        }
        if (uVar17 == 0) goto LAB_100f91cc;
        goto LAB_100f9418;
      }
    }
    goto LAB_100f91cc;
  }
  goto LAB_100f9474;
LAB_100f91b4:
  uVar36 = uVar36 + 1;
  if (uVar15 <= uVar36) goto code_r0x100f91c0;
  goto LAB_100f9188;
code_r0x100f91c0:
  puVar12 = (undefined4 *)*puVar4;
  uVar17 = local_50[extraout_w15 * -4 + 1];
  lVar35 = *(longlong *)(&stack0x00000008 + iVar6);
LAB_100f91cc:
  local_50[extraout_w15 * -4 + 3] = 0;
  iVar26 = uVar34 * 4;
  if (uVar34 >> 0x1e != 0) {
    iVar26 = -1;
  }
  iVar26 = FUN_10156250(iVar26);
  *(int *)(&stack0xffffffc4 + iVar6) = iVar26;
  uVar15 = FUN_10156160(0x4aa4);
  *puVar4 = uVar15;
  if ((iVar26 == 0) || (uVar15 == 0)) {
    local_50[extraout_w15 * -4 + 1] = 0;
    bVar9 = false;
  }
  else {
    uVar16 = *(undefined4 *)(iVar11 + 0x74);
    *(undefined4 **)(&stack0x00000000 + iVar6) = (undefined4 *)(iVar11 + 0x74);
    uVar15 = FUN_1001c760(uVar16,uVar33,&stack0x000008b8 + iVar6);
    bVar9 = uVar15 != 0;
    local_50[extraout_w15 * -4 + 1] = uVar15;
    if (uVar15 != 0) {
      FUN_10156540(iVar26,uVar33,((ulonglong)uVar34 & 0x3fffffff) << 2);
      FUN_10156540(*puVar4,&stack0x000008b8 + iVar6,0x4aa4);
      uVar16 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar15 = (*extraout_w11)(uVar16,iVar26,*puVar4,0);
      bVar9 = uVar15 != 0;
      local_50[extraout_w15 * -4 + 3] = uVar15;
    }
  }
  if (bVar9) {
    uVar17 = local_50[extraout_w15 * -4 + 3];
    *(longlong *)(&stack0x000008b0 + iVar6) = lVar35;
    *(undefined4 **)(&stack0x00000048 + iVar6) = puVar12;
    *(uint *)(&stack0x0000004c + iVar6) = uVar17;
    uVar17 = *puVar4;
    uVar15 = local_50[extraout_w15 * -4 + 1];
    *(uint *)(&stack0x000008a0 + iVar6) = uVar34;
    *(undefined4 *)(&stack0x000008a4 + iVar6) = *(undefined4 *)(&stack0xffffffc4 + iVar6);
    *(uint *)(&stack0x00000050 + iVar6) = uVar17;
    *(undefined2 *)(&stack0x00000054 + iVar6) = 0xffff;
    uVar16 = *(undefined4 *)(iVar11 + 0x74);
    *(uint *)(&stack0x000008a8 + iVar6) = uVar15;
    *(undefined4 *)(&stack0x000008ac + iVar6) = 0;
    FUN_1000c700(uVar16,&stack0x00000d07 + iVar6,&stack0x00000054 + iVar6,0x400);
    FUN_1000c700(uVar16,&stack0x000051b1 + iVar6,&stack0x00000858 + iVar6,0x10);
    FUN_1000c700(uVar16,&stack0x000052c4 + iVar6,&stack0x0000087c + iVar6,0x10);
    iVar11 = FUN_100ff648(iVar11 + 0x78,&stack0xffffffc0 + iVar6,&stack0x00000048 + iVar6);
    uVar17 = iVar11 + 8;
  }
  if (uVar17 == 0) {
    FUN_10156200(local_50[extraout_w15 * -4 + 1],0);
    FUN_10156270(*(undefined4 *)(&stack0xffffffc4 + iVar6));
    FUN_10156200(*puVar4,0x4aa4);
  }
LAB_100f9418:
  if (uVar17 != 0) {
    uVar16 = *(undefined4 *)(uVar17 + 0x85c);
    uVar2 = *(undefined4 *)(&stack0x00000024 + iVar6);
    puVar12[6] = local_50[extraout_w15 * -4 + 2];
    puVar12[5] = uVar16;
    iVar11 = FUN_10107c30(puVar12,&DAT_10183530,uVar2);
    *(int *)(&stack0xfffffffc + iVar6) = iVar11;
    if (-1 < iVar11) goto LAB_100f9474;
    puVar12[5] = 0;
    puVar12[6] = 0;
  }
  *puVar12 = &PTR_FUN_10184dd0;
  FUN_10156200(puVar12,0x1c);
  goto LAB_100f9474;
}

