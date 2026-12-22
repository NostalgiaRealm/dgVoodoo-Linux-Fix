/*
 * FUN_100cfd80 at 100cfd80
 * undefined FUN_100cfd80(void)
 * Address ranges: 100cfd80-100d1323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Inspection switch repair: indirect branch 100d0764 uses signed 32-bit word displacements from table 100d1388, multiplied by four and added to base 100d0820. Explicit destinations from unchanged bytes: 0 -> 100d0768 (signed 32-bit word -46), 1 -> 100d0794 (signed 32-bit word -35), 2 -> 100d07c0 (signed 32-bit word -24), 3 -> 100d07f0 (signed 32-bit word -12), 4 -> 100d0820 (signed 32-bit word 0), 5 -> 100d0848 (signed 32-bit word 10), 6 -> 100d0874 (signed 32-bit word 21), 7 -> 100d089c (signed 32-bit word 31). This analysis-only jump-table override limits the table to the 8 entries the preceding bounds check allows; without it Ghidra read further words as destinations outside the function; types remain inferred.
 */

/* Inspection switch repair: indirect branch 100d0764 uses signed 32-bit word displacements from
   table 100d1388, multiplied by four and added to base 100d0820. Explicit destinations from
   unchanged bytes: 0 -> 100d0768 (signed 32-bit word -46), 1 -> 100d0794 (signed 32-bit word -35),
   2 -> 100d07c0 (signed 32-bit word -24), 3 -> 100d07f0 (signed 32-bit word -12), 4 -> 100d0820
   (signed 32-bit word 0), 5 -> 100d0848 (signed 32-bit word 10), 6 -> 100d0874 (signed 32-bit word
   21), 7 -> 100d089c (signed 32-bit word 31). This analysis-only jump-table override limits the
   table to the 8 entries the preceding bounds check allows; without it Ghidra read further words as
   destinations outside the function; types remain inferred. */

undefined4
FUN_100cfd80(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,ulonglong param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  bool bVar13;
  undefined2 uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int extraout_w1;
  uint extraout_w1_00;
  byte bVar21;
  byte bVar22;
  int iVar23;
  undefined8 uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  byte *pbVar28;
  undefined8 uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint *puVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  undefined4 uVar36;
  longlong lVar37;
  longlong lVar38;
  undefined1 uVar39;
  uint extraout_w11;
  code *extraout_w11_00;
  uint uVar40;
  uint uVar41;
  int extraout_w15;
  uint uVar42;
  int iVar43;
  ulonglong uVar44;
  uint uVar45;
  uint uVar46;
  uint local_50 [4];
  
  uVar15 = FUN_100013c0();
  iVar12 = extraout_w15 * -0x10;
  puVar8 = local_50 + extraout_w15 * -4;
  local_50[extraout_w15 * -4 + 1] = uVar15;
  *(undefined4 *)(&stack0x00000024 + iVar12) = 0x8876086c;
  *(int *)(&stack0xffffffd4 + iVar12) = extraout_w1;
  *(undefined4 *)(&stack0xffffffc0 + iVar12) = param_3;
  *(int *)(&stack0x0000001c + iVar12) = param_4;
  if ((extraout_w1 == 0) || (param_4 == 0)) goto LAB_100d1300;
  uVar15 = *(uint *)(uVar15 - 0x4dd4);
  *(uint *)(&stack0xffffffe0 + iVar12) = (uint)param_5 & 0xe0;
  if ((((uVar15 >> 6 & 1) == 0) || ((param_5 & 0xe0) != 0)) &&
     ((((uVar15 >> 5 & 1) == 0 || (*(int *)(&stack0xffffffe0 + iVar12) != 0)) &&
      (((uVar15 >> 7 & 1) == 0 || (*(int *)(&stack0xffffffe0 + iVar12) != 0)))))) goto LAB_100d1300;
  if (((uVar15 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    uVar36 = 0;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
LAB_100cfe28:
    *(undefined4 *)(&stack0x00000020 + iVar12) = uVar36;
  }
  else {
    uVar36 = 1;
    iVar34 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar34 != 0) goto LAB_100cfe28;
    FUN_10006d80(0);
    *(undefined4 *)(&stack0x00000020 + iVar12) = 1;
  }
  **(undefined4 **)(&stack0x0000001c + iVar12) = 0;
  FUN_1011ec60(&stack0x00000d70 + iVar12,0,0x4858);
  piVar17 = *(int **)(&stack0xffffffc0 + iVar12);
  *(undefined4 *)(&stack0xffffffc4 + iVar12) = 0;
  if (piVar17 != (int *)0x0) {
    iVar18 = 0;
    uVar14 = FUN_100035e0(*(undefined4 *)(local_50[extraout_w15 * -4 + 1] + 0x10),
                          *(undefined4 *)(local_50[extraout_w15 * -4 + 1] - 0x4ddc));
    iVar34 = *piVar17;
    *(undefined8 *)(&stack0x000001a0 + iVar12) = 0x100010000c000c;
    *(undefined8 *)(&stack0x000001b4 + iVar12) = 0x8000800020002;
    *(undefined8 *)(&stack0x000001ac + iVar12) = 0x3000300010000;
    *(undefined2 *)(&stack0x000001a8 + iVar12) = uVar14;
    *(undefined2 *)(&stack0x000001aa + iVar12) = uVar14;
    (&stack0x000055c5)[iVar12] = (char)iVar34;
    *(undefined8 *)(&stack0x00000008 + iVar12) = 0;
    *(undefined8 *)(&stack0x00000000 + iVar12) = 0;
    bVar13 = iVar34 + 0x1ff00U < 2;
    uVar15 = (uint)bVar13;
    *(undefined4 *)(&stack0x00000010 + iVar12) = 0;
    (&stack0x000055c4)[iVar12] = 1;
    puVar32 = (uint *)(piVar17 + 1);
    if (bVar13) {
      *puVar8 = 0;
      local_50[extraout_w15 * -4 + 3] = 0;
      *(undefined1 **)(&stack0xffffffd0 + iVar12) = &stack0x00004d70 + iVar12;
      *(undefined4 *)(&stack0xffffffd8 + iVar12) = 0;
LAB_100cfef8:
      if (*puVar8 != 0) goto LAB_100d0424;
      *(undefined8 *)(&stack0x00000008 + iVar12) = 0x100000000;
      *(undefined2 *)(&stack0x00000010 + iVar12) = 0xf0f;
      uVar33 = *puVar32;
      bVar13 = true;
      uVar25 = uVar33 & 0xffff;
      *(int *)(*(int *)(&stack0xffffffd0 + iVar12) + 0x850) =
           *(int *)(*(int *)(&stack0xffffffd0 + iVar12) + 0x850) + 1;
      uVar16 = uVar33 & 0xffff0000;
      switch(uVar25) {
      case 0:
LAB_100d0094:
        uVar25 = 1;
        goto LAB_100d0098;
      case 1:
        goto switchD_100cff4c_caseD_1;
      case 2:
      case 5:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        goto switchD_100cff4c_caseD_2;
      case 3:
      case 0x12:
switchD_100cff4c_caseD_3:
        bVar26 = (&stack0x00000010)[iVar12];
        uVar15 = 0;
        uVar33 = *(uint *)(&stack0x00000008 + iVar12);
        break;
      case 4:
        uVar33 = 3;
        goto LAB_100d00ac;
      case 6:
      case 7:
      case 0xe:
      case 0xf:
switchD_100cff4c_caseD_6:
        *(undefined2 *)(&stack0x00000011 + iVar12) = 8;
        goto LAB_100d00a4;
      case 8:
        uVar14 = 7;
        goto LAB_100cff8c;
      case 9:
        goto switchD_100cff4c_caseD_9;
      case 0x10:
        *(undefined2 *)(&stack0x00000011 + iVar12) = 0xb;
LAB_100d00a4:
        bVar13 = false;
switchD_100cff4c_caseD_1:
        uVar33 = 1;
        goto LAB_100d00ac;
      case 0x11:
        uVar14 = 0xe;
LAB_100cff8c:
        *(undefined2 *)(&stack0x00000011 + iVar12) = uVar14;
        bVar13 = false;
        uVar33 = 2;
        goto LAB_100d00ac;
      case 0x13:
        *(undefined2 *)(&stack0x00000010 + iVar12) = 0x303;
        bVar26 = 3;
        uVar33 = 1;
        break;
      case 0x14:
        *(undefined8 *)(&stack0x00000008 + iVar12) = 0x400000002;
        bVar13 = false;
        goto switchD_100cff4c_caseD_2;
      case 0x15:
        goto LAB_100cffe4;
      case 0x16:
        *(undefined2 *)(&stack0x00000011 + iVar12) = 7;
        *(undefined8 *)(&stack0x00000008 + iVar12) = 0x400000002;
        goto switchD_100cff4c_caseD_9;
      case 0x17:
        *(undefined2 *)(&stack0x00000010 + iVar12) = 0x707;
LAB_100cffe4:
        bVar26 = 7;
        uVar24 = 0x300000002;
LAB_100cffe8:
        *(undefined8 *)(&stack0x00000008 + iVar12) = uVar24;
        bVar13 = false;
        uVar33 = 2;
        break;
      case 0x18:
        *(undefined2 *)(&stack0x00000010 + iVar12) = 0x703;
        bVar26 = 3;
        uVar24 = 0x200000002;
        goto LAB_100cffe8;
      default:
        if ((uVar25 == 0x4e) || (uVar25 == 0x4f)) goto switchD_100cff4c_caseD_6;
        if (uVar25 == 0xfffe) {
          puVar32 = puVar32 + (uVar33 >> 0x10);
          goto LAB_100d0094;
        }
        if (uVar25 != 0xffff) goto switchD_100cff4c_caseD_3;
        uVar25 = (uint)(uVar16 == 0);
        *puVar8 = 1;
        uVar15 = (uint)(uVar16 == 0);
LAB_100d0098:
        puVar32 = puVar32 + 1;
        uVar15 = uVar15 & uVar25;
        goto LAB_100d0420;
      }
LAB_100d00b4:
      uVar4 = local_50[extraout_w15 * -4 + 3];
      uVar46 = puVar32[1];
      uVar42 = (uint)(uVar16 == 0);
      local_50[extraout_w15 * -4 + 3] = uVar4 + 1;
      uVar40 = uVar46 & 0x70000000;
      uVar27 = uVar46 & 0x1fff;
      uVar41 = uVar46 >> 0x10 & 0xf;
      if ((uVar16 == 0) && (uVar4 + 1 < 0x81 && (int)uVar46 < 0)) {
        uVar16 = uVar46 & 0xf0000;
        if ((uVar16 == 0) || (bVar22 = 1, uVar16 != 0x10000 && uVar40 == 0x30000000)) {
          bVar22 = 0;
        }
        if ((uVar25 != 0x13) || (bVar21 = 0, (uVar16 - 0x20000 & 0xfffeffff) == 0)) {
          bVar21 = 1;
        }
        if (((((((uVar40 != 0x30000000 && uVar40 != 0) && uVar40 != 0x40000000) &&
               uVar40 != 0x50000000) && uVar40 != 0x60000000) || (!(bool)(bVar21 & bVar22))) ||
            ((uVar46 & 0xf000000) != 0 || (uVar46 & 0xf00000) != 0)) ||
           (*(ushort *)
             (&stack0x000001a0 +
             ((uint)(iVar34 != -0x1ff00) | (uVar46 >> 0x1c & 7) << 1) * 2 + iVar12) <= uVar27))
        goto LAB_100d01b4;
        if (uVar40 != 0) {
          uVar41 = uVar41 & bVar26;
        }
        if (bVar13) {
          uVar25 = uVar41 & (byte)(&stack0x00000011)[iVar12];
        }
        else {
          uVar25 = (uint)(byte)(&stack0x00000011)[iVar12];
        }
        uVar42 = 1;
      }
      else {
LAB_100d01b4:
        uVar25 = (uint)(byte)(&stack0x00000011)[iVar12];
      }
      if (uVar33 != 0) {
        uVar4 = *(uint *)(&stack0x0000000c + iVar12);
        uVar16 = 0;
        *(uint *)(&stack0x00000018 + iVar12) = uVar41;
        *(uint *)(&stack0xffffffc8 + iVar12) = uVar27;
        *(uint *)(&stack0xffffffcc + iVar12) = uVar40;
        local_50[extraout_w15 * -4 + 2] = uVar15;
        do {
          if (uVar42 == 0) {
            uVar15 = local_50[extraout_w15 * -4 + 2];
            uVar42 = 0;
            goto LAB_100d0414;
          }
          uVar42 = 0;
          uVar15 = puVar32[uVar16 + 2];
          if ((int)uVar15 < 0) {
            uVar40 = uVar15 & 0x70000000;
            if ((uVar15 & 0x40000000) == 0) {
              bVar26 = 1;
              if (uVar40 != 0x20000000) goto LAB_100d020c;
LAB_100d0218:
              bVar13 = true;
            }
            else {
              bVar26 = 0;
LAB_100d020c:
              if ((uVar15 >> 0xd & 1) == 0) goto LAB_100d0218;
              bVar13 = false;
            }
            uVar27 = uVar15 & 0xff0000;
            uVar41 = 1 << (ulonglong)(uVar27 >> 0x14 & 3);
            if ((uVar25 & 4) == 0) {
              uVar41 = 0;
            }
            uVar46 = 1 << (ulonglong)(uVar27 >> 0x12 & 3);
            if ((uVar25 & 2) == 0) {
              uVar46 = 0;
            }
            uVar45 = 1 << (ulonglong)(uVar27 >> 0x10 & 3);
            if ((uVar25 & 1) == 0) {
              uVar45 = 0;
            }
            uVar6 = 1 << (ulonglong)(uVar27 >> 0x16);
            if ((uVar25 & 8) == 0) {
              uVar6 = 0;
            }
            if ((((bool)((uVar40 != 0x30000000 || uVar27 == 0) & bVar26)) && (bVar13)) &&
               (((uVar15 & 0xe000000) == 0 &&
                (uVar27 = uVar15 & 0x1fff,
                uVar27 < *(ushort *)
                          (&stack0x000001a0 +
                          ((uint)(iVar34 != -0x1ff00) | (uVar15 >> 0x1c & 7) << 1) * 2 + iVar12)))))
            {
              uVar6 = uVar41 | uVar46 | uVar45 | uVar6;
              uVar41 = 0xff;
              uVar45 = uVar6 & 0xff;
              uVar46 = 1;
              if ((uVar16 != uVar33 - 1) || (uVar46 = uVar4, uVar4 != 0)) {
                uVar30 = 0;
                do {
                  if (uVar40 == 0) {
                    pbVar28 = &stack0x00000d90 + uVar30 + uVar27 + iVar12;
LAB_100d0344:
                    uVar41 = *pbVar28 & uVar41;
                  }
                  else {
                    if (uVar40 == 0x10000000) {
                      pbVar28 = &stack0x00000d80 + uVar30 + uVar27 + iVar12;
                    }
                    else {
                      if (uVar40 != 0x20000000) {
                        if (uVar40 == 0x30000000) {
                          pbVar28 = &stack0x00000db0 + uVar30 + uVar27 + iVar12;
                          goto LAB_100d0344;
                        }
                        goto LAB_100d034c;
                      }
                      pbVar28 = &stack0x00000db1 + uVar30 + uVar27 + iVar12;
                    }
                    uVar41 = uVar41 & 0xf;
                    *pbVar28 = *pbVar28 | (byte)uVar6;
                  }
LAB_100d034c:
                  uVar30 = uVar30 + 1;
                } while (uVar30 < uVar46);
              }
              if (uVar45 == (uVar41 & uVar45)) {
                if ((uVar15 >> 0xd & 1) != 0) {
                  (&stack0x000011be)[iVar12] = 1;
                }
                uVar42 = 1;
              }
            }
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar33);
        uVar15 = local_50[extraout_w15 * -4 + 2];
        uVar27 = *(uint *)(&stack0xffffffc8 + iVar12);
        uVar40 = *(uint *)(&stack0xffffffcc + iVar12);
        uVar41 = *(uint *)(&stack0x00000018 + iVar12);
      }
      if (uVar42 != 0) {
        if (uVar40 == 0) {
          pbVar28 = &stack0x00000d90 + uVar27 + iVar12;
        }
        else if (uVar40 == 0x30000000) {
          pbVar28 = &stack0x00000db0 + uVar27 + iVar12;
        }
        else if (uVar40 == 0x40000000) {
          pbVar28 = &stack0x000011b1 + uVar27 + iVar12;
        }
        else if (uVar40 == 0x50000000) {
          pbVar28 = &stack0x000011b4 + uVar27 + iVar12;
        }
        else {
          if (uVar40 != 0x60000000) goto LAB_100d0414;
          pbVar28 = &stack0x000011b6 + uVar27 + iVar12;
        }
        *pbVar28 = *pbVar28 | (byte)uVar41;
      }
LAB_100d0414:
      puVar32 = puVar32 + uVar33 + 2;
      uVar15 = uVar42 & uVar15;
LAB_100d0420:
      if (uVar15 == 0) goto LAB_100d0424;
      goto LAB_100cfef8;
    }
    goto LAB_100d0428;
  }
  uVar15 = 1;
  iVar18 = 1;
LAB_100d04d0:
  if (uVar15 != 0) {
    puVar32 = *(uint **)(&stack0xffffffd4 + iVar12);
    FUN_1008a1a0(&stack0x00000030 + iVar12);
    uVar33 = local_50[extraout_w15 * -4 + 1];
    uVar25 = *(uint *)(&stack0x00000038 + iVar12);
    *(undefined4 *)(&stack0xffffffc8 + iVar12) = 0;
    iVar43 = 0;
    *(undefined8 *)(&stack0x000000e8 + iVar12) = 0;
    *(undefined8 *)(&stack0x000000e0 + iVar12) = 0;
    uVar16 = 0xffffffff;
    *(uint *)(&stack0xffffffd8 + iVar12) = uVar33 - 0x4dd0;
    iVar34 = 0;
    bVar10 = false;
    bVar11 = false;
    bVar13 = false;
    uVar33 = 0;
LAB_100d052c:
    do {
      if (bVar13) {
        *(uint *)(&stack0xffffffc8 + iVar12) = uVar33;
        if (iVar18 == 0) {
          *puVar8 = 2;
          *(undefined4 *)(&stack0x00000034 + iVar12) = 2;
          uVar15 = 0;
          goto LAB_100d09f8;
        }
        uVar16 = FUN_100c8da0(local_50[extraout_w15 * -4 + 1] - 0x58e0,&stack0x00000030 + iVar12);
        if ((&stack0x00000048)[iVar12] == '\x02') {
          uVar33 = 1;
          if ((&stack0x0000005c)[iVar12] != -1) {
            uVar33 = 2;
          }
          *puVar8 = uVar33;
          *(uint *)(&stack0x00000034 + iVar12) = uVar33;
        }
        else {
          *puVar8 = 0;
          *(undefined4 *)(&stack0x00000034 + iVar12) = 0;
        }
        if ((uVar16 & 0xff & uVar15) != 0) goto LAB_100d0a20;
        break;
      }
      uVar40 = *puVar32;
      puVar32 = puVar32 + 1;
      if (uVar40 < 0x20000000) {
        uVar15 = uVar40 == 0 & uVar15;
        goto LAB_100d097c;
      }
      uVar27 = uVar40 >> 0x1d;
      if (uVar27 == 1) {
        uVar16 = uVar40 & 0xf;
        cVar5 = (&stack0x000000e0)[uVar16 + iVar12];
        (&stack0x000000e0)[uVar16 + iVar12] = '\x01';
        if ((uVar40 & 0x1ffffff0) != 0) {
          uVar15 = 0;
        }
        uVar15 = cVar5 == '\0' & uVar15;
        bVar10 = true;
        iVar34 = 0;
        goto LAB_100d097c;
      }
      if (uVar27 == 2) {
        uVar27 = uVar40 & 0x1f;
        if ((uVar16 == 0xffffffff) || (uVar41 = 1, (uVar40 & 0xff0ffe0) != 0)) {
          uVar41 = 0;
        }
        if (0x10 < uVar27) {
          uVar41 = 0;
        }
        uVar4 = uVar40 & 0x10000000;
        if ((uVar4 == 0) && ((&stack0x00000044)[uVar27 * 8 + iVar12] != -1)) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar41 & uVar15;
        }
        if ((iVar18 != 0) && (uVar4 != 0)) break;
        uVar15 = uVar15 & (bVar11 || bVar10);
        if (uVar15 == 0) goto LAB_100d097c;
        uVar41 = uVar40 >> 0x10 & 0xf;
        if (uVar4 != 0) {
          iVar35 = uVar41 << 2;
          if (uVar16 != 0) {
            iVar35 = 0;
          }
          iVar43 = iVar35 + iVar43;
          iVar34 = uVar41 + iVar34;
          goto LAB_100d052c;
        }
        if ((&stack0x00000044)[uVar27 * 8 + iVar12] != -1) {
          uVar15 = 0;
        }
        if (uVar15 == 0) goto LAB_100d097c;
        (&stack0x00000044)[uVar27 * 8 + iVar12] = (char)uVar16;
        (&stack0x00000047)[uVar27 * 8 + iVar12] = (char)iVar34;
        if (uVar27 < 0x11) {
          uVar39 = (&DAT_1014ba68)[uVar27];
        }
        else {
          uVar39 = 0xff;
        }
        (&stack0x00000049)[uVar27 * 8 + iVar12] = uVar39;
        uVar33 = 1 << (ulonglong)(uVar16 & 0x1f) | uVar33;
        if (0x70000 < (uVar40 & 0xf0000)) {
          uVar15 = 0;
          goto LAB_100d08cc;
        }
                    /* WARNING: Switch is manually overridden */
        switch(uVar41) {
        case 0:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 1;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 0;
          goto LAB_100d078c;
        case 1:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 2;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 8;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 1;
          goto LAB_100d07b8;
        case 2:
          iVar34 = iVar34 + 3;
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 3;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 0xc;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 2;
          break;
        case 3:
          iVar34 = iVar34 + 4;
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 0x10;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 3;
          break;
        case 4:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 4;
          goto LAB_100d078c;
        case 5:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 4;
          puVar3 = &stack0x00000048 + uVar27 * 8 + iVar12;
          uVar39 = 5;
          goto LAB_100d086c;
        case 6:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 2;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 4;
          puVar3 = &stack0x00000048 + uVar27 * 8 + iVar12;
          uVar39 = 6;
LAB_100d086c:
          *puVar3 = uVar39;
LAB_100d078c:
          iVar34 = iVar34 + 1;
          break;
        case 7:
          (&stack0x00000045)[uVar27 * 8 + iVar12] = 4;
          (&stack0x00000046)[uVar27 * 8 + iVar12] = 8;
          (&stack0x00000048)[uVar27 * 8 + iVar12] = 7;
LAB_100d07b8:
          iVar34 = iVar34 + 2;
        }
LAB_100d08cc:
        (&stack0x0000004a)[uVar27 * 8 + iVar12] =
             *(undefined1 *)((byte)(&stack0x00000048)[uVar27 * 8 + iVar12] + 0x1014ba80);
        if (uVar16 == 0) {
          uVar25 = (uint)(byte)(&stack0x00000046)[uVar27 * 8 + iVar12];
        }
        else {
          uVar25 = 0;
        }
        iVar43 = uVar25 + iVar43;
        (&stack0x000000cc)[*(int *)(&stack0x00000038 + iVar12) + iVar12] = (char)uVar27;
        bVar11 = true;
        uVar25 = *(int *)(&stack0x00000038 + iVar12) + 1;
        *(uint *)(&stack0x00000038 + iVar12) = uVar25;
        bVar10 = false;
      }
      else {
        if (uVar27 == 3) break;
        if (uVar27 == 4) {
          uVar27 = uVar40 & 0x7f;
          uVar41 = (uint)((uVar40 & 0x1ffff80) == 0 && !bVar10);
          if (**(uint **)(&stack0xffffffd8 + iVar12) <= uVar27) {
            uVar41 = 0;
          }
          uVar15 = uVar41 & uVar15;
          if (uVar15 != 0) {
            uVar41 = uVar40 >> 0x19 & 0xf;
            uVar40 = 0;
            uVar4 = uVar27;
            if (uVar41 != 0) {
              do {
                uVar46 = *puVar32;
                (&stack0x000011bf)[uVar40 + uVar27 + iVar12] = 1;
                uVar40 = uVar40 + 1;
                *(uint *)(&stack0x000015c0 + uVar4 * 0x10 + iVar12) = uVar46;
                puVar1 = puVar32 + 2;
                *(uint *)(&stack0x000015c4 + uVar4 * 0x10 + iVar12) = puVar32[1];
                puVar2 = puVar32 + 3;
                puVar32 = puVar32 + 4;
                *(uint *)(&stack0x000015c8 + uVar4 * 0x10 + iVar12) = *puVar1;
                *(uint *)(&stack0x000015cc + uVar4 * 0x10 + iVar12) = *puVar2;
                uVar4 = uVar4 + 1;
              } while (uVar40 < uVar41);
            }
          }
          bVar10 = false;
          bVar11 = false;
          goto LAB_100d097c;
        }
        if (uVar27 != 7) break;
        uVar15 = (uint)(uVar40 == 0xffffffff);
        bVar13 = true;
      }
LAB_100d097c:
    } while (uVar15 != 0);
  }
  goto LAB_100d12d0;
switchD_100cff4c_caseD_9:
  bVar13 = false;
switchD_100cff4c_caseD_2:
  uVar33 = 2;
LAB_100d00ac:
  bVar26 = (&stack0x00000010)[iVar12];
  goto LAB_100d00b4;
LAB_100d0424:
  iVar18 = *(int *)(&stack0xffffffd8 + iVar12);
LAB_100d0428:
  uVar25 = 0;
  do {
    if ((&stack0x00000d80)[uVar25 + iVar12] != '\0') {
      (&stack0x00000d70)[uVar25 + iVar12] = (&DAT_1014ba68)[uVar25];
    }
    uVar25 = uVar25 + 1;
  } while (uVar25 < 0x10);
  uVar15 = ((&stack0x000011b1)[iVar12] & 3) == 3 & uVar15;
  if (uVar15 != 0) {
    *(int *)(&stack0xffffffc4 + iVar12) = (int)puVar32 - *(int *)(&stack0xffffffc0 + iVar12) >> 2;
  }
  if (*(uint *)(*(int *)(local_50[extraout_w15 * -4 + 1] + 0x14) + 0xc4) <
      ((uint)(byte)(&stack0x000055c5)[iVar12] | ((byte)(&stack0x000055c4)[iVar12] | 0xfffffe00) << 8
      )) {
    uVar15 = 0;
  }
  goto LAB_100d04d0;
LAB_100d0bac:
  uVar33 = uVar33 + 1;
  if (uVar16 <= uVar33) goto code_r0x100d0bb8;
  goto LAB_100d0b58;
code_r0x100d0bb8:
  iVar43 = *(int *)(&stack0xffffffcc + iVar12);
  uVar25 = *(uint *)(&stack0xffffffd0 + iVar12);
  goto LAB_100d0bbc;
  while (uVar15 = uVar15 + 1, uVar15 < 0x10) {
LAB_100d09f8:
    if (((&stack0x00000d80)[uVar15 + iVar12] != '\0') &&
       ((&stack0x00000044)[uVar15 * 8 + iVar12] == -1)) goto LAB_100d12d0;
  }
LAB_100d0a20:
  iVar34 = *(int *)(&stack0xffffffd4 + iVar12);
  local_50[extraout_w15 * -4 + 2] = 3;
  local_50[extraout_w15 * -4 + 3] = 3;
  uVar15 = (int)puVar32 - iVar34 >> 2;
  uVar44 = (ulonglong)uVar15;
  uVar16 = *(uint *)(local_50[extraout_w15 * -4 + 1] + 0x34);
  if (uVar16 != 0) {
    uVar40 = 0;
    uVar33 = 3;
    do {
      uVar27 = *(uint *)((uVar40 * 0x9a0 | 0x14) + *(int *)(local_50[extraout_w15 * -4 + 1] + 0x30))
      ;
      if (uVar27 == uVar33) {
        uVar33 = uVar33 + 2;
        local_50[extraout_w15 * -4 + 3] = uVar33;
      }
      else if (uVar33 < uVar27) break;
      uVar40 = uVar40 + 1;
    } while (uVar40 < uVar16);
    local_50[extraout_w15 * -4 + 2] = uVar33;
  }
  *(undefined8 *)(&stack0x000000e0 + iVar12) = 0;
  if (*(int *)(&stack0xffffffc0 + iVar12) != 0) {
    uVar16 = local_50[extraout_w15 * -4 + 1];
    lVar38 = 0;
    uVar31 = 0;
    if (uVar15 != 0) {
      do {
        iVar34 = (int)uVar31;
        uVar9 = uVar31 & 1;
        uVar33 = iVar34 + 1;
        uVar31 = (ulonglong)uVar33;
        lVar38 = ((ulonglong)*(uint *)(*(int *)(&stack0xffffffd4 + iVar12) + iVar34 * 4) <<
                 (uVar9 << 5)) + lVar38;
      } while (uVar33 < uVar15);
    }
    lVar37 = 0;
    uVar31 = 0;
    if (*(uint *)(&stack0xffffffc4 + iVar12) != 0) {
      do {
        iVar34 = (int)uVar31;
        uVar9 = uVar31 & 1;
        uVar33 = iVar34 + 1;
        uVar31 = (ulonglong)uVar33;
        lVar37 = ((ulonglong)*(uint *)(*(int *)(&stack0xffffffc0 + iVar12) + iVar34 * 4) <<
                 (uVar9 << 5)) + lVar37;
      } while (uVar33 < *(uint *)(&stack0xffffffc4 + iVar12));
    }
    *(longlong *)(&stack0x000000e0 + iVar12) = lVar37 + lVar38;
    *(longlong *)(&stack0xffffffd8 + iVar12) = lVar37 + lVar38;
    piVar17 = (int *)FUN_100d3718(uVar16 + 0x18,&stack0xffffffd8 + iVar12);
    *(int **)(&stack0xffffffd8 + iVar12) = piVar17;
    if (piVar17 != (int *)0x0) {
      piVar17 = (int *)*piVar17;
      uVar16 = piVar17[1];
      if (uVar16 != 0) {
        *(int *)(&stack0xffffffcc + iVar12) = iVar43;
        *(uint *)(&stack0xffffffd0 + iVar12) = uVar25;
        uVar25 = *(uint *)(&stack0xffffffc4 + iVar12);
        iVar34 = *piVar17;
        uVar36 = *(undefined4 *)(&stack0xffffffd4 + iVar12);
        uVar33 = 0;
LAB_100d0b58:
        puVar7 = (undefined4 *)(iVar34 + uVar33 * 0x990);
        if ((((puVar7[0x25c] != uVar15) || (puVar7[0x25d] != uVar25)) ||
            (iVar18 = FUN_1011ebe0(uVar36,puVar7[0x25e],(uVar44 & 0x3fffffff) << 2), iVar18 != 0))
           || (iVar18 = FUN_1011ebe0(*(undefined4 *)(&stack0xffffffc0 + iVar12),puVar7[0x25f],
                                     ((ulonglong)uVar25 & 0x3fffffff) << 2), iVar18 != 0))
        goto LAB_100d0bac;
        uVar16 = local_50[extraout_w15 * -4 + 2];
        iVar43 = *(int *)(&stack0xffffffcc + iVar12);
        uVar25 = *(uint *)(&stack0xffffffd0 + iVar12);
        puVar7[1] = uVar16;
        puVar7[0x2d] = uVar16 | 0x80000000;
        *puVar7 = *(undefined4 *)(&stack0xffffffe0 + iVar12);
        iVar34 = local_50[extraout_w15 * -4 + 1] + 0x2c;
        FUN_100d3838(iVar34,local_50 + extraout_w15 * -4 + 3,puVar7);
        piVar17 = (int *)**(int **)(&stack0xffffffd8 + iVar12);
        puVar32 = (uint *)(piVar17 + 1);
        uVar16 = *puVar32;
        if (uVar33 < uVar16) {
          uVar33 = uVar33 + 1;
          if (uVar33 < uVar16) {
            *(int *)(&stack0xffffffd8 + iVar12) = iVar34;
            do {
              iVar34 = *piVar17 + uVar33 * 0x990;
              FUN_1011ec30(iVar34 + -0x990,iVar34,0x990);
              uVar16 = *puVar32;
              uVar33 = uVar33 + 1;
            } while (uVar33 < uVar16);
            iVar34 = *(int *)(&stack0xffffffd8 + iVar12);
          }
          *puVar32 = uVar16 - 1;
        }
        iVar34 = FUN_100d37a8(iVar34,local_50 + extraout_w15 * -4 + 3);
        if (iVar34 == 0) {
          local_50[extraout_w15 * -4 + 2] = local_50[extraout_w15 * -4 + 3];
          goto LAB_100d0bbc;
        }
        goto LAB_100d128c;
      }
    }
  }
LAB_100d0bbc:
  iVar34 = uVar15 * 4;
  if (uVar15 >> 0x1e != 0) {
    iVar34 = -1;
  }
  iVar34 = FUN_1011e290(iVar34);
  *(int *)(&stack0xffffffcc + iVar12) = iVar34;
  if (iVar34 != 0) {
    iVar18 = 0;
    *(undefined8 *)(&stack0x000001c8 + iVar12) = *(undefined8 *)(&stack0x00000038 + iVar12);
    *(undefined8 *)(&stack0x000001c0 + iVar12) = *(undefined8 *)(&stack0x00000030 + iVar12);
    *(undefined8 *)(&stack0x000001d8 + iVar12) = *(undefined8 *)(&stack0x00000048 + iVar12);
    *(undefined8 *)(&stack0x000001d0 + iVar12) = *(undefined8 *)(&stack0x00000040 + iVar12);
    *(undefined8 *)(&stack0x000001e8 + iVar12) = *(undefined8 *)(&stack0x00000058 + iVar12);
    *(undefined8 *)(&stack0x000001e0 + iVar12) = *(undefined8 *)(&stack0x00000050 + iVar12);
    *(undefined8 *)(&stack0x000001f8 + iVar12) = *(undefined8 *)(&stack0x00000068 + iVar12);
    *(undefined8 *)(&stack0x000001f0 + iVar12) = *(undefined8 *)(&stack0x00000060 + iVar12);
    *(undefined8 *)(&stack0x00000208 + iVar12) = *(undefined8 *)(&stack0x00000078 + iVar12);
    *(undefined8 *)(&stack0x00000200 + iVar12) = *(undefined8 *)(&stack0x00000070 + iVar12);
    *(undefined8 *)(&stack0x00000218 + iVar12) = *(undefined8 *)(&stack0x00000088 + iVar12);
    *(undefined8 *)(&stack0x00000210 + iVar12) = *(undefined8 *)(&stack0x00000080 + iVar12);
    *(undefined8 *)(&stack0x00000228 + iVar12) = *(undefined8 *)(&stack0x00000098 + iVar12);
    *(undefined8 *)(&stack0x00000220 + iVar12) = *(undefined8 *)(&stack0x00000090 + iVar12);
    *(undefined8 *)(&stack0x00000238 + iVar12) = *(undefined8 *)(&stack0x000000a8 + iVar12);
    *(undefined8 *)(&stack0x00000230 + iVar12) = *(undefined8 *)(&stack0x000000a0 + iVar12);
    *(undefined8 *)(&stack0x00000248 + iVar12) = *(undefined8 *)(&stack0x000000b8 + iVar12);
    *(undefined8 *)(&stack0x00000240 + iVar12) = *(undefined8 *)(&stack0x000000b0 + iVar12);
    *(undefined8 *)(&stack0x00000258 + iVar12) = *(undefined8 *)(&stack0x000000c8 + iVar12);
    *(undefined8 *)(&stack0x00000250 + iVar12) = *(undefined8 *)(&stack0x000000c0 + iVar12);
    *(undefined8 *)(&stack0x00000268 + iVar12) = *(undefined8 *)(&stack0x000000d8 + iVar12);
    *(undefined8 *)(&stack0x00000260 + iVar12) = *(undefined8 *)(&stack0x000000d0 + iVar12);
    if (*(int *)(&stack0x00000040 + iVar12) == 1) {
      *(undefined8 *)(&stack0x000000f8 + iVar12) = *(undefined8 *)(&stack0x00000038 + iVar12);
      *(undefined8 *)(&stack0x000000f0 + iVar12) = *(undefined8 *)(&stack0x00000030 + iVar12);
      *(undefined8 *)(&stack0x00000108 + iVar12) = *(undefined8 *)(&stack0x00000048 + iVar12);
      *(undefined8 *)(&stack0x00000100 + iVar12) = *(undefined8 *)(&stack0x00000040 + iVar12);
      *(undefined8 *)(&stack0x00000118 + iVar12) = *(undefined8 *)(&stack0x00000058 + iVar12);
      *(undefined8 *)(&stack0x00000110 + iVar12) = *(undefined8 *)(&stack0x00000050 + iVar12);
      *(undefined8 *)(&stack0x00000128 + iVar12) = *(undefined8 *)(&stack0x00000068 + iVar12);
      *(undefined8 *)(&stack0x00000120 + iVar12) = *(undefined8 *)(&stack0x00000060 + iVar12);
      *(undefined8 *)(&stack0x00000138 + iVar12) = *(undefined8 *)(&stack0x00000078 + iVar12);
      *(undefined8 *)(&stack0x00000130 + iVar12) = *(undefined8 *)(&stack0x00000070 + iVar12);
      *(undefined8 *)(&stack0x00000148 + iVar12) = *(undefined8 *)(&stack0x00000088 + iVar12);
      *(undefined8 *)(&stack0x00000140 + iVar12) = *(undefined8 *)(&stack0x00000080 + iVar12);
      *(undefined8 *)(&stack0x00000158 + iVar12) = *(undefined8 *)(&stack0x00000098 + iVar12);
      *(undefined8 *)(&stack0x00000150 + iVar12) = *(undefined8 *)(&stack0x00000090 + iVar12);
      *(undefined8 *)(&stack0x00000168 + iVar12) = *(undefined8 *)(&stack0x000000a8 + iVar12);
      *(undefined8 *)(&stack0x00000160 + iVar12) = *(undefined8 *)(&stack0x000000a0 + iVar12);
      *(undefined8 *)(&stack0x00000178 + iVar12) = *(undefined8 *)(&stack0x000000b8 + iVar12);
      *(undefined8 *)(&stack0x00000170 + iVar12) = *(undefined8 *)(&stack0x000000b0 + iVar12);
      *(undefined8 *)(&stack0x00000188 + iVar12) = *(undefined8 *)(&stack0x000000c8 + iVar12);
      *(undefined8 *)(&stack0x00000180 + iVar12) = *(undefined8 *)(&stack0x000000c0 + iVar12);
      *(undefined8 *)(&stack0x00000198 + iVar12) = *(undefined8 *)(&stack0x000000d8 + iVar12);
      *(undefined8 *)(&stack0x00000190 + iVar12) = *(undefined8 *)(&stack0x000000d0 + iVar12);
    }
    else {
      FUN_1008a1a0(&stack0x000000f0 + iVar12);
      *(uint *)(&stack0x000000f8 + iVar12) = uVar25;
      uVar16 = *puVar8;
      *(undefined4 *)(&stack0x000000f0 + iVar12) = *(undefined4 *)(&stack0x00000030 + iVar12);
      *(uint *)(&stack0x000000f4 + iVar12) = uVar16;
      *(undefined4 *)(&stack0x00000100 + iVar12) = 1;
      iVar34 = 0;
      uVar16 = 0;
      if (uVar25 != 0) {
        *puVar8 = uVar15;
        do {
          bVar26 = (&stack0x0000025c)[uVar16 + iVar12];
          iVar35 = uVar16 + iVar12;
          uVar16 = uVar16 + 1;
          (&stack0x0000018c)[iVar35] = bVar26;
          uVar15 = (uint)bVar26;
          (&stack0x00000104)[(uint)bVar26 * 8 + iVar12] = 0;
          uVar39 = (&stack0x000001d8)[uVar15 * 8 + iVar12];
          (&stack0x00000105)[uVar15 * 8 + iVar12] = (&stack0x000001d5)[uVar15 * 8 + iVar12];
          bVar22 = (&stack0x000001d6)[uVar15 * 8 + iVar12];
          uVar15 = (uint)bVar26;
          (&stack0x00000106)[uVar15 * 8 + iVar12] = bVar22;
          (&stack0x00000107)[uVar15 * 8 + iVar12] = (char)iVar34;
          iVar34 = iVar34 + (uint)(bVar22 >> 2);
          (&stack0x00000108)[uVar15 * 8 + iVar12] = uVar39;
          (&stack0x00000109)[uVar15 * 8 + iVar12] = (&stack0x000001d9)[uVar15 * 8 + iVar12];
        } while (uVar16 < uVar25);
        uVar44 = (ulonglong)*puVar8;
      }
      *(int *)(&stack0x000000fc + iVar12) = iVar34 << 2;
    }
    iVar34 = *(int *)(&stack0xffffffc0 + iVar12);
    *(undefined4 *)(&stack0xffffffd0 + iVar12) = 0;
    if (iVar34 == 0) {
      uVar36 = *(undefined4 *)(&stack0xffffffc8 + iVar12);
      iVar19 = 0;
      iVar35 = 0;
      bVar13 = true;
LAB_100d117c:
      if (bVar13) {
        uVar15 = local_50[extraout_w15 * -4 + 2];
        *(int *)(&stack0x000001cc + iVar12) = iVar43;
        *(undefined4 *)(&stack0x000001d0 + iVar12) = uVar36;
        uVar25 = local_50[extraout_w15 * -4 + 1];
        *(uint *)(&stack0x000001c0 + iVar12) = uVar15;
        *(uint *)(&stack0x000000f0 + iVar12) = uVar15 | 0x80000000;
        *(undefined4 *)(&stack0x000003e0 + iVar12) = *(undefined4 *)(&stack0xffffffe0 + iVar12);
        *(undefined8 *)(&stack0x000003ec + iVar12) = *(undefined8 *)(&stack0x000001c8 + iVar12);
        *(undefined8 *)(&stack0x000003e4 + iVar12) = *(undefined8 *)(&stack0x000001c0 + iVar12);
        *(undefined8 *)(&stack0x000003fc + iVar12) = *(undefined8 *)(&stack0x000001d8 + iVar12);
        *(undefined8 *)(&stack0x000003f4 + iVar12) = *(undefined8 *)(&stack0x000001d0 + iVar12);
        *(undefined8 *)(&stack0x0000040c + iVar12) = *(undefined8 *)(&stack0x000001e8 + iVar12);
        *(undefined8 *)(&stack0x00000404 + iVar12) = *(undefined8 *)(&stack0x000001e0 + iVar12);
        *(undefined8 *)(&stack0x0000041c + iVar12) = *(undefined8 *)(&stack0x000001f8 + iVar12);
        *(undefined8 *)(&stack0x00000414 + iVar12) = *(undefined8 *)(&stack0x000001f0 + iVar12);
        *(undefined8 *)(&stack0x0000042c + iVar12) = *(undefined8 *)(&stack0x00000208 + iVar12);
        *(undefined8 *)(&stack0x00000424 + iVar12) = *(undefined8 *)(&stack0x00000200 + iVar12);
        *(undefined8 *)(&stack0x0000043c + iVar12) = *(undefined8 *)(&stack0x00000218 + iVar12);
        *(undefined8 *)(&stack0x00000434 + iVar12) = *(undefined8 *)(&stack0x00000210 + iVar12);
        *(undefined8 *)(&stack0x0000044c + iVar12) = *(undefined8 *)(&stack0x00000228 + iVar12);
        *(undefined8 *)(&stack0x00000444 + iVar12) = *(undefined8 *)(&stack0x00000220 + iVar12);
        *(undefined8 *)(&stack0x0000045c + iVar12) = *(undefined8 *)(&stack0x00000238 + iVar12);
        *(undefined8 *)(&stack0x00000454 + iVar12) = *(undefined8 *)(&stack0x00000230 + iVar12);
        *(undefined8 *)(&stack0x0000046c + iVar12) = *(undefined8 *)(&stack0x00000248 + iVar12);
        *(undefined8 *)(&stack0x00000464 + iVar12) = *(undefined8 *)(&stack0x00000240 + iVar12);
        *(undefined8 *)(&stack0x0000047c + iVar12) = *(undefined8 *)(&stack0x00000258 + iVar12);
        *(undefined8 *)(&stack0x00000474 + iVar12) = *(undefined8 *)(&stack0x00000250 + iVar12);
        *(undefined8 *)(&stack0x0000048c + iVar12) = *(undefined8 *)(&stack0x00000268 + iVar12);
        *(undefined8 *)(&stack0x00000484 + iVar12) = *(undefined8 *)(&stack0x00000260 + iVar12);
        *(undefined8 *)(&stack0x0000049c + iVar12) = *(undefined8 *)(&stack0x000000f8 + iVar12);
        *(undefined8 *)(&stack0x00000494 + iVar12) = *(undefined8 *)(&stack0x000000f0 + iVar12);
        *(undefined8 *)(&stack0x000004ac + iVar12) = *(undefined8 *)(&stack0x00000108 + iVar12);
        *(undefined8 *)(&stack0x000004a4 + iVar12) = *(undefined8 *)(&stack0x00000100 + iVar12);
        *(undefined8 *)(&stack0x000004bc + iVar12) = *(undefined8 *)(&stack0x00000118 + iVar12);
        *(undefined8 *)(&stack0x000004b4 + iVar12) = *(undefined8 *)(&stack0x00000110 + iVar12);
        *(undefined8 *)(&stack0x000004cc + iVar12) = *(undefined8 *)(&stack0x00000128 + iVar12);
        *(undefined8 *)(&stack0x000004c4 + iVar12) = *(undefined8 *)(&stack0x00000120 + iVar12);
        *(undefined8 *)(&stack0x000004dc + iVar12) = *(undefined8 *)(&stack0x00000138 + iVar12);
        *(undefined8 *)(&stack0x000004d4 + iVar12) = *(undefined8 *)(&stack0x00000130 + iVar12);
        *(undefined8 *)(&stack0x000004ec + iVar12) = *(undefined8 *)(&stack0x00000148 + iVar12);
        *(undefined8 *)(&stack0x000004e4 + iVar12) = *(undefined8 *)(&stack0x00000140 + iVar12);
        *(undefined8 *)(&stack0x000004fc + iVar12) = *(undefined8 *)(&stack0x00000158 + iVar12);
        *(undefined8 *)(&stack0x000004f4 + iVar12) = *(undefined8 *)(&stack0x00000150 + iVar12);
        *(undefined8 *)(&stack0x0000050c + iVar12) = *(undefined8 *)(&stack0x00000168 + iVar12);
        *(undefined8 *)(&stack0x00000504 + iVar12) = *(undefined8 *)(&stack0x00000160 + iVar12);
        *(undefined8 *)(&stack0x0000051c + iVar12) = *(undefined8 *)(&stack0x00000178 + iVar12);
        *(undefined8 *)(&stack0x00000514 + iVar12) = *(undefined8 *)(&stack0x00000170 + iVar12);
        *(undefined8 *)(&stack0x0000052c + iVar12) = *(undefined8 *)(&stack0x00000188 + iVar12);
        *(undefined8 *)(&stack0x00000524 + iVar12) = *(undefined8 *)(&stack0x00000180 + iVar12);
        *(undefined8 *)(&stack0x0000053c + iVar12) = *(undefined8 *)(&stack0x00000198 + iVar12);
        *(undefined8 *)(&stack0x00000534 + iVar12) = *(undefined8 *)(&stack0x00000190 + iVar12);
        *(undefined4 *)(&stack0x00000544 + iVar12) = *(undefined4 *)(&stack0xffffffd0 + iVar12);
        *(int *)(&stack0x00000548 + iVar12) = iVar19;
        *(undefined2 *)(&stack0x0000054c + iVar12) = 0xffff;
        uVar36 = *(undefined4 *)(uVar25 + 0x28);
        *(undefined4 *)(&stack0x00000d64 + iVar12) = 0;
        FUN_1000ba50(uVar36,&stack0x000011bf + iVar12,&stack0x0000054c + iVar12,0x400);
        uVar36 = *(undefined4 *)(&stack0xffffffcc + iVar12);
        FUN_1011ec30(uVar36,*(undefined4 *)(&stack0xffffffd4 + iVar12),(uVar44 & 0x3fffffff) << 2);
        *(undefined4 *)(&stack0x00000d58 + iVar12) = uVar36;
        *(int *)(&stack0x00000d5c + iVar12) = iVar35;
        *(int *)(&stack0x00000d60 + iVar12) = iVar18;
        *(int *)(&stack0x00000d50 + iVar12) = (int)uVar44;
        *(undefined4 *)(&stack0x00000d54 + iVar12) = *(undefined4 *)(&stack0xffffffc4 + iVar12);
        *(undefined8 *)(&stack0x00000d68 + iVar12) = *(undefined8 *)(&stack0x000000e0 + iVar12);
        iVar34 = FUN_100d3838(uVar25 + 0x2c,local_50 + extraout_w15 * -4 + 3,
                              &stack0x000003e0 + iVar12);
        iVar34 = iVar34 + 8;
        if (iVar34 != 0) {
LAB_100d128c:
          *(undefined4 *)(&stack0x00000024 + iVar12) = 0;
          **(undefined4 **)(&stack0x0000001c + iVar12) = *(undefined4 *)(iVar34 + 4);
          goto LAB_100d12d0;
        }
      }
    }
    else {
      iVar35 = *(uint *)(&stack0xffffffc4 + iVar12) * 4;
      if (*(uint *)(&stack0xffffffc4 + iVar12) >> 0x1e != 0) {
        iVar35 = -1;
      }
      iVar35 = FUN_1011e290(iVar35);
      iVar19 = FUN_1011e1a0(0x4858);
      if ((iVar35 != 0) && (iVar19 != 0)) {
        uVar36 = (undefined4)((ulonglong)*(uint *)(&stack0x000055c0 + iVar12) * 0x14);
        if ((ulonglong)*(uint *)(&stack0x000055c0 + iVar12) * 0x14 >> 0x20 != 0) {
          uVar36 = 0xffffffff;
        }
        iVar18 = FUN_1011e290(uVar36);
        if (iVar18 == 0) {
          uVar36 = *(undefined4 *)(&stack0xffffffc8 + iVar12);
        }
        else {
          FUN_1011ec60(iVar18,0,((ulonglong)(uint)(*(int *)(&stack0x000055c0 + iVar12) * 5) &
                                0x3fffffff) << 2);
          puVar32 = (uint *)(iVar34 + 4);
          *(int *)(&stack0x00000018 + iVar12) = iVar19;
          *(int *)(&stack0xffffffd8 + iVar12) = iVar35;
          uVar36 = *(undefined4 *)(&stack0xffffffc8 + iVar12);
          *puVar8 = (uint)uVar44;
          iVar34 = 0;
LAB_100d0e98:
          while( true ) {
            uVar25 = *puVar32;
            uVar15 = uVar25 & 0xffff;
            if (0x11 < uVar15) break;
            if ((0x23f24U >> (ulonglong)(uVar25 & 0x1f) & 1) != 0) goto LAB_100d0eb8;
LAB_100d0fc0:
            if ((0x9c0c2U >> (ulonglong)(uVar25 & 0x1f) & 1) == 0) goto LAB_100d0fcc;
LAB_100d1038:
            iVar35 = 1;
            uVar24 = 0xc;
            uVar44 = 4;
LAB_100d0ec4:
            iVar23 = (int)uVar24;
            uVar15 = 0;
            iVar19 = iVar34 * 0x14;
            *(char *)(iVar19 + iVar18) = (char)uVar25;
            uVar25 = puVar32[1];
            uVar16 = 0;
            if (iVar35 != 0) {
              uVar31 = (ulonglong)(uint)(iVar34 * 5);
              uVar29 = 0x1000000;
              do {
                uVar14 = FUN_10017ea0(puVar32[uVar15 + 2]);
                iVar23 = (int)uVar24;
                iVar35 = uVar15 + (int)uVar31 * 2;
                uVar15 = uVar15 + 1;
                *(undefined2 *)(iVar18 + iVar35 * 2 + 1) = uVar14;
                iVar35 = iVar19 + iVar18;
                iVar19 = iVar19 + 1;
                *(bool *)(iVar35 + 10) = (extraout_w11 & 0xf000000) == (uint)uVar29;
                *(byte *)(iVar35 + 0xd) = (byte)(extraout_w11 >> 0xd) & 1;
                *(char *)(iVar35 + 7) = (char)(extraout_w11 >> 0x10);
                uVar16 = extraout_w1_00;
              } while (uVar15 < extraout_w1_00);
            }
            puVar32 = (uint *)((int)puVar32 + iVar23);
            if (uVar16 < 3) {
              FUN_1011ec60(((uVar16 + iVar34 * 10) * 2 | 1) + iVar18,0xffff,
                           uVar44 & 0xfffffffffffffffe);
            }
            uVar14 = FUN_10017ea0(uVar25);
            *(undefined2 *)(iVar18 + iVar34 * 0x14 + 0x11) = uVar14;
            *(byte *)(iVar18 + iVar34 * 0x14 + 0x10) = (byte)(uVar25 >> 0x10) & 0xf;
            iVar34 = iVar34 + 1;
          }
          if (uVar15 < 0x14) goto LAB_100d0fc0;
LAB_100d0fcc:
          if (uVar15 - 0x14 < 5) {
LAB_100d0eb8:
            uVar44 = 2;
            uVar24 = 0x10;
            iVar35 = 2;
            goto LAB_100d0ec4;
          }
          if (uVar15 - 0x4e < 2) goto LAB_100d1038;
          if (uVar15 == 0xfffe) {
            puVar32 = puVar32 + (uVar25 >> 0x10) + 1;
            goto LAB_100d0e98;
          }
          if (uVar15 != 0xffff) {
            if (uVar15 != 0) {
              if (uVar15 == 4) {
                iVar35 = 3;
                uVar24 = 0x14;
                uVar44 = 0;
              }
              else {
                iVar35 = 0;
                uVar24 = 8;
                uVar44 = 6;
              }
              goto LAB_100d0ec4;
            }
            puVar32 = puVar32 + 1;
            goto LAB_100d0e98;
          }
          uVar44 = (ulonglong)*puVar8;
          iVar35 = *(int *)(&stack0xffffffd8 + iVar12);
          iVar19 = *(int *)(&stack0x00000018 + iVar12);
          *(undefined1 *)(iVar18 + iVar34 * 0x14) = 0xff;
        }
        bVar13 = iVar18 != 0;
        if (iVar18 != 0) {
          if (*(uint *)(&stack0xffffffc4 + iVar12) != 0) {
            FUN_1011ec30(iVar35,*(undefined4 *)(&stack0xffffffc0 + iVar12),
                         ((ulonglong)*(uint *)(&stack0xffffffc4 + iVar12) & 0x3fffffff) << 2);
          }
          FUN_1011ec30(iVar19,&stack0x00000d70 + iVar12,0x4858);
          *(undefined4 *)(&stack0x000003d0 + iVar12) = 0;
          *(undefined8 *)(&stack0x00000278 + iVar12) = *(undefined8 *)(&stack0x00000038 + iVar12);
          *(undefined8 *)(&stack0x00000270 + iVar12) = *(undefined8 *)(&stack0x00000030 + iVar12);
          *(undefined8 *)(&stack0x00000288 + iVar12) = *(undefined8 *)(&stack0x00000048 + iVar12);
          *(undefined8 *)(&stack0x00000280 + iVar12) = *(undefined8 *)(&stack0x00000040 + iVar12);
          *(undefined8 *)(&stack0x00000298 + iVar12) = *(undefined8 *)(&stack0x00000058 + iVar12);
          *(undefined8 *)(&stack0x00000290 + iVar12) = *(undefined8 *)(&stack0x00000050 + iVar12);
          *(undefined8 *)(&stack0x000002a8 + iVar12) = *(undefined8 *)(&stack0x00000068 + iVar12);
          *(undefined8 *)(&stack0x000002a0 + iVar12) = *(undefined8 *)(&stack0x00000060 + iVar12);
          *(undefined8 *)(&stack0x000002b8 + iVar12) = *(undefined8 *)(&stack0x00000078 + iVar12);
          *(undefined8 *)(&stack0x000002b0 + iVar12) = *(undefined8 *)(&stack0x00000070 + iVar12);
          *(undefined8 *)(&stack0x000002c8 + iVar12) = *(undefined8 *)(&stack0x00000088 + iVar12);
          *(undefined8 *)(&stack0x000002c0 + iVar12) = *(undefined8 *)(&stack0x00000080 + iVar12);
          *(undefined8 *)(&stack0x000002d8 + iVar12) = *(undefined8 *)(&stack0x00000098 + iVar12);
          *(undefined8 *)(&stack0x000002d0 + iVar12) = *(undefined8 *)(&stack0x00000090 + iVar12);
          *(undefined8 *)(&stack0x000002e8 + iVar12) = *(undefined8 *)(&stack0x000000a8 + iVar12);
          *(undefined8 *)(&stack0x000002e0 + iVar12) = *(undefined8 *)(&stack0x000000a0 + iVar12);
          *(undefined8 *)(&stack0x000002f8 + iVar12) = *(undefined8 *)(&stack0x000000b8 + iVar12);
          *(undefined8 *)(&stack0x000002f0 + iVar12) = *(undefined8 *)(&stack0x000000b0 + iVar12);
          *(undefined8 *)(&stack0x00000308 + iVar12) = *(undefined8 *)(&stack0x000000c8 + iVar12);
          *(undefined8 *)(&stack0x00000300 + iVar12) = *(undefined8 *)(&stack0x000000c0 + iVar12);
          *(undefined8 *)(&stack0x00000318 + iVar12) = *(undefined8 *)(&stack0x000000d8 + iVar12);
          *(undefined8 *)(&stack0x00000310 + iVar12) = *(undefined8 *)(&stack0x000000d0 + iVar12);
          *(undefined8 *)(&stack0x00000328 + iVar12) = *(undefined8 *)(&stack0x000000f8 + iVar12);
          *(undefined8 *)(&stack0x00000320 + iVar12) = *(undefined8 *)(&stack0x000000f0 + iVar12);
          *(undefined8 *)(&stack0x00000338 + iVar12) = *(undefined8 *)(&stack0x00000108 + iVar12);
          *(undefined8 *)(&stack0x00000330 + iVar12) = *(undefined8 *)(&stack0x00000100 + iVar12);
          *(undefined8 *)(&stack0x00000348 + iVar12) = *(undefined8 *)(&stack0x00000118 + iVar12);
          *(undefined8 *)(&stack0x00000340 + iVar12) = *(undefined8 *)(&stack0x00000110 + iVar12);
          *(undefined8 *)(&stack0x00000358 + iVar12) = *(undefined8 *)(&stack0x00000128 + iVar12);
          *(undefined8 *)(&stack0x00000350 + iVar12) = *(undefined8 *)(&stack0x00000120 + iVar12);
          *(undefined8 *)(&stack0x00000368 + iVar12) = *(undefined8 *)(&stack0x00000138 + iVar12);
          *(undefined8 *)(&stack0x00000360 + iVar12) = *(undefined8 *)(&stack0x00000130 + iVar12);
          *(undefined8 *)(&stack0x00000378 + iVar12) = *(undefined8 *)(&stack0x00000148 + iVar12);
          *(undefined8 *)(&stack0x00000370 + iVar12) = *(undefined8 *)(&stack0x00000140 + iVar12);
          *(undefined8 *)(&stack0x00000388 + iVar12) = *(undefined8 *)(&stack0x00000158 + iVar12);
          *(undefined8 *)(&stack0x00000380 + iVar12) = *(undefined8 *)(&stack0x00000150 + iVar12);
          *(undefined8 *)(&stack0x00000398 + iVar12) = *(undefined8 *)(&stack0x00000168 + iVar12);
          *(undefined8 *)(&stack0x00000390 + iVar12) = *(undefined8 *)(&stack0x00000160 + iVar12);
          *(undefined8 *)(&stack0x000003a8 + iVar12) = *(undefined8 *)(&stack0x00000178 + iVar12);
          *(undefined8 *)(&stack0x000003a0 + iVar12) = *(undefined8 *)(&stack0x00000170 + iVar12);
          *(undefined8 *)(&stack0x000003b8 + iVar12) = *(undefined8 *)(&stack0x00000188 + iVar12);
          *(undefined8 *)(&stack0x000003b0 + iVar12) = *(undefined8 *)(&stack0x00000180 + iVar12);
          *(undefined8 *)(&stack0x000003c8 + iVar12) = *(undefined8 *)(&stack0x00000198 + iVar12);
          *(undefined8 *)(&stack0x000003c0 + iVar12) = *(undefined8 *)(&stack0x00000190 + iVar12);
          uVar20 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          iVar34 = (*extraout_w11_00)(uVar20,iVar35,iVar19,&stack0x00000270 + iVar12);
          bVar13 = iVar34 != 0;
          *(int *)(&stack0xffffffd0 + iVar12) = iVar34;
        }
        goto LAB_100d117c;
      }
    }
    FUN_1011e240(iVar18,0);
    FUN_1011e240(iVar19,0x4858);
    FUN_1011e2b0(*(undefined4 *)(&stack0xffffffcc + iVar12));
    FUN_1011e2b0(iVar35);
  }
LAB_100d12d0:
  if (*(int *)(&stack0x00000020 + iVar12) == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
LAB_100d1300:
  return *(undefined4 *)(&stack0x00000024 + iVar12);
}

