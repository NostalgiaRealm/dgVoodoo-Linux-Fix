/*
 * FUN_1800b8dc8 at 1800b8dc8
 * undefined FUN_1800b8dc8(void)
 * Address ranges: 1800b8dc8-1800b943b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b8dc8(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  undefined2 uVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint *puVar13;
  undefined4 uVar14;
  longlong lVar15;
  uint *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  longlong extraout_x15;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  
  auVar27 = FUN_1800013c0();
  puVar13 = auVar27._8_8_;
  lVar12 = auVar27._0_8_;
  lVar3 = extraout_x15 * -0x10;
  iVar10 = -0x7789f794;
  if (puVar13 == (uint *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(lVar12 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    iVar21 = 0;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    iVar21 = 1;
    iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar9 == 0) {
      FUN_180003740();
    }
  }
  uVar1 = *puVar13;
  if ((uVar1 + 0x1ff00 < 2) || (uVar1 == 0xfffe0300 || (uVar1 == 0xfffe0200 || uVar1 == 0xfffe0201))
     ) {
    func_0x00018021cd00(&stack0x00000040 + lVar3,0,0x4aa4);
    lVar15 = *(longlong *)(lVar12 + 0x60);
    *(undefined4 *)(&stack0xffffffffffffffa0 + lVar3) = 0;
    uVar22 = *(uint *)(lVar15 + 0xc4);
    if (uVar22 < uVar1) {
      uVar14 = 0x7fffffff;
    }
    else {
      uVar14 = *(undefined4 *)(lVar15 + 0x128);
    }
    if ((uVar1 & 0xff00) == 0x100) {
      *(undefined4 *)(&stack0xffffffffffffffc0 + lVar3) = 0;
      *(undefined4 *)(&stack0xffffffffffffffd0 + lVar3) = 0;
      uVar2 = *(undefined2 *)(lVar12 + -0x59bc);
      *(undefined8 *)(&stack0x00000034 + lVar3) = 0x8000800020002;
      *(undefined8 *)(&stack0x0000002c + lVar3) = 0x3000300010000;
      puVar20 = &stack0x00000020 + lVar3;
      *(undefined1 **)(&stack0xffffffffffffffb8 + lVar3) = puVar20;
      bVar8 = uVar1 + 0x1ff00 < 2;
      *(undefined2 *)(&stack0x00000028 + lVar3) = uVar2;
      *(undefined2 *)(&stack0x0000002a + lVar3) = uVar2;
      puVar18 = &stack0x00000040 + lVar3;
      cVar5 = uVar1 == 0xfffe0100;
      *(undefined8 *)(&stack0x00000020 + lVar3) = 0x100010000c000c;
      *(undefined1 **)(&stack0xffffffffffffffc8 + lVar3) = puVar18;
      puVar16 = puVar13 + 1;
      (&stack0xffffffffffffffb0)[lVar3] = cVar5;
      (&stack0x00004ae1)[lVar3] = (char)uVar1;
      uVar19 = 0;
      *(uint **)(&stack0xffffffffffffffd8 + lVar3) = puVar16;
      *(undefined8 *)(&stack0xffffffffffffffe8 + lVar3) = 0;
      *(undefined8 *)(&stack0xffffffffffffffe0 + lVar3) = 0;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar3) = 0;
      (&stack0x00004ae0)[lVar3] = 1;
      if (bVar8) {
        *(undefined4 *)(&stack0x00000000 + lVar3) = 0x8876086c;
        *(int *)(&stack0x00000004 + lVar3) = iVar21;
        *(longlong *)(&stack0x00000010 + lVar3) = lVar12;
        *(longlong *)(&stack0x00000018 + lVar3) = param_3;
        *(uint *)(&stack0x00000008 + lVar3) = uVar22;
        bVar4 = false;
        do {
          if (bVar4) break;
          uVar23 = *puVar16;
          *(undefined8 *)(&stack0xffffffffffffffe8 + lVar3) = 0x100000000;
          *(undefined2 *)(&stack0xfffffffffffffff0 + lVar3) = 0xf0f;
          iVar10 = *(int *)(puVar18 + 0x4a9c);
          (&stack0xfffffffffffffff2)[lVar3] = 1;
          uVar22 = uVar23 & 0xffff0000;
          *(uint *)(&stack0xffffffffffffffe0 + lVar3) = uVar23;
          *(uint *)(&stack0xffffffffffffffe4 + lVar3) = uVar22;
          uVar17 = uVar23 & 0xffff;
          *(int *)(puVar18 + 0x4a9c) = iVar10 + 1;
          switch(uVar17) {
          case 0:
            puVar16 = puVar16 + 1;
LAB_1800b90c8:
            bVar6 = true;
            goto LAB_1800b92a4;
          case 1:
            goto switchD_1800b9030_caseD_1;
          case 2:
          case 5:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            goto switchD_1800b9030_caseD_2;
          case 3:
          case 0x12:
switchD_1800b9030_caseD_3:
            bVar8 = false;
            break;
          case 4:
            *(undefined4 *)(&stack0xffffffffffffffe8 + lVar3) = 3;
            break;
          case 6:
          case 7:
          case 0xe:
          case 0xf:
switchD_1800b9030_caseD_6:
            *(undefined2 *)(&stack0xfffffffffffffff1 + lVar3) = 8;
            goto switchD_1800b9030_caseD_1;
          case 8:
            *(undefined2 *)(&stack0xfffffffffffffff1 + lVar3) = 7;
            goto switchD_1800b9030_caseD_2;
          case 9:
            (&stack0xfffffffffffffff2)[lVar3] = 0;
            goto switchD_1800b9030_caseD_2;
          case 0x10:
            *(undefined2 *)(&stack0xfffffffffffffff1 + lVar3) = 0xb;
            goto switchD_1800b9030_caseD_1;
          case 0x11:
            *(undefined2 *)(&stack0xfffffffffffffff1 + lVar3) = 0xe;
switchD_1800b9030_caseD_2:
            *(undefined4 *)(&stack0xffffffffffffffe8 + lVar3) = 2;
            break;
          case 0x13:
            *(undefined2 *)(&stack0xfffffffffffffff0 + lVar3) = 0x303;
switchD_1800b9030_caseD_1:
            *(undefined4 *)(&stack0xffffffffffffffe8 + lVar3) = 1;
            break;
          case 0x14:
            (&stack0xfffffffffffffff2)[lVar3] = 0;
            goto LAB_1800b9080;
          case 0x15:
            (&stack0xfffffffffffffff0)[lVar3] = 7;
            goto LAB_1800b908c;
          case 0x16:
            *(undefined2 *)(&stack0xfffffffffffffff1 + lVar3) = 7;
LAB_1800b9080:
            *(undefined8 *)(&stack0xffffffffffffffe8 + lVar3) = 0x400000002;
            break;
          case 0x17:
            *(undefined2 *)(&stack0xfffffffffffffff0 + lVar3) = 0x707;
LAB_1800b908c:
            (&stack0xfffffffffffffff2)[lVar3] = 0;
            *(undefined8 *)(&stack0xffffffffffffffe8 + lVar3) = 0x300000002;
            break;
          case 0x18:
            (&stack0xfffffffffffffff2)[lVar3] = 0;
            *(undefined2 *)(&stack0xfffffffffffffff0 + lVar3) = 0x703;
            *(undefined8 *)(&stack0xffffffffffffffe8 + lVar3) = 0x200000002;
            break;
          default:
            if (uVar17 == 0x1f) {
              if (((((uVar22 == 0) && (uVar22 = puVar16[2], (int)uVar22 < 0)) &&
                   ((uVar22 & 0x70000000) == 0x10000000)) &&
                  (((uVar22 & 0xf000000) == 0 && ((uVar22 & 0xf0000) == 0xf0000)))) &&
                 ((((uVar22 & 0xf00000) == 0 &&
                   (((uVar22 & 0x7ff) <
                     (uint)*(ushort *)
                            (puVar20 +
                            (ulonglong)((uint)(cVar5 == '\0') | (uVar22 >> 0x1c & 7) << 1) * 2) &&
                    (uVar17 = puVar16[1], (uVar17 & 0xfff0fff0) == 0x80000000)))) &&
                  ((uVar17 & 0xf) < 0xe)))) {
                puVar18[uVar22 & 0x7ff] = (byte)((uVar17 & 0xf) << 4) | (byte)(uVar17 >> 0x10) & 0xf
                ;
                uVar19 = 1 << (ulonglong)(uVar22 & 0x1f) | uVar19;
                *(uint *)(&stack0xffffffffffffffc0 + lVar3) = uVar19;
                bVar6 = true;
              }
              else {
                bVar6 = false;
              }
              puVar16 = puVar16 + 3;
            }
            else {
              if ((uVar17 == 0x4e) || (uVar17 == 0x4f)) goto switchD_1800b9030_caseD_6;
              if (uVar17 == 0x51) {
                if ((((uVar22 == 0) && (uVar22 = puVar16[1], (int)uVar22 < 0)) &&
                    ((uVar22 & 0x70000000) == 0x20000000)) &&
                   ((((uVar22 & 0xf000000) == 0 && ((uVar22 & 0xf0000) == 0xf0000)) &&
                    (((uVar22 & 0xf00000) == 0 &&
                     (uVar17 = uVar22 & 0x7ff,
                     uVar17 < *(ushort *)
                               (puVar20 +
                               (ulonglong)((uint)(cVar5 == '\0') | (uVar22 >> 0x1c & 7) << 1) * 2)))
                    )))) {
                  uVar26 = puVar16[2];
                  uVar25 = puVar16[3];
                  uVar24 = puVar16[4];
                  uVar23 = puVar16[5];
                  uVar22 = uVar17 * 4;
                  puVar18[(ulonglong)uVar17 + 0x44f] = 1;
                  *(uint *)(puVar18 + (ulonglong)uVar22 * 4 + 0x850) = uVar26;
                  *(uint *)(puVar18 + (ulonglong)(uVar22 + 1) * 4 + 0x850) = uVar25;
                  *(uint *)(puVar18 + (ulonglong)(uVar22 + 2) * 4 + 0x850) = uVar24;
                  *(uint *)(puVar18 + (ulonglong)(uVar22 + 3) * 4 + 0x850) = uVar23;
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                puVar16 = puVar16 + 6;
              }
              else {
                if (uVar17 == 0xfffe) {
                  puVar16 = puVar16 + ((uVar23 >> 0x10) + 1);
                  goto LAB_1800b90c8;
                }
                if (uVar17 != 0xffff) goto switchD_1800b9030_caseD_3;
                bVar6 = uVar22 == 0;
                puVar16 = puVar16 + 1;
                bVar4 = true;
                bVar8 = bVar6;
              }
            }
LAB_1800b92a4:
            *(uint **)(&stack0xffffffffffffffd8 + lVar3) = puVar16;
            bVar8 = (bool)(bVar8 & bVar6);
            goto LAB_1800b92ac;
          }
          bVar7 = FUN_180013c00(&stack0xffffffffffffffb0 + lVar3);
          puVar18 = *(undefined1 **)(&stack0xffffffffffffffc8 + lVar3);
          uVar19 = *(uint *)(&stack0xffffffffffffffc0 + lVar3);
          bVar8 = (bool)(bVar7 & bVar8);
          puVar20 = *(undefined1 **)(&stack0xffffffffffffffb8 + lVar3);
          puVar16 = *(uint **)(&stack0xffffffffffffffd8 + lVar3);
          cVar5 = (&stack0xffffffffffffffb0)[lVar3];
LAB_1800b92ac:
        } while (bVar8 != false);
        iVar10 = *(int *)(&stack0x00000000 + lVar3);
        iVar21 = *(int *)(&stack0x00000004 + lVar3);
        lVar12 = *(longlong *)(&stack0x00000010 + lVar3);
        param_3 = *(longlong *)(&stack0x00000018 + lVar3);
        uVar22 = *(uint *)(&stack0x00000008 + lVar3);
      }
      if (uVar19 == 0) {
        lVar15 = 0;
        do {
          if ((&stack0x00000050)[lVar15 + lVar3] != '\0') {
            (&stack0x00000040)[lVar15 + lVar3] = (&DAT_180225638)[lVar15];
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x10);
      }
      else {
        for (uVar17 = 0; (bVar8 != false && (uVar17 < 0x10)); uVar17 = uVar17 + 1) {
          if (((&stack0x00000050)[(ulonglong)uVar17 + lVar3] == '\0') ||
             (bVar7 = 0, (1 << (ulonglong)(uVar17 & 0x1f) & uVar19) != 0)) {
            bVar7 = 1;
          }
          bVar8 = (bool)(bVar7 & bVar8);
        }
      }
      bVar7 = ((&stack0x00000481)[lVar3] & 3) == 3 & bVar8;
      if (bVar7 != 0) {
        *(int *)(&stack0xffffffffffffffa0 + lVar3) =
             (int)((longlong)puVar16 - (longlong)puVar13 >> 2);
      }
    }
    else if ((uVar1 & 0xff00) == 0x200) {
      bVar7 = FUN_1800ca280(puVar13,*(undefined4 *)(lVar12 + -0x59bc),&stack0x00000040 + lVar3,
                            &stack0xffffffffffffffa0 + lVar3);
    }
    else {
      if ((uVar1 & 0xff00) != 0x300) goto LAB_1800b93f8;
      bVar7 = FUN_1800cb488(puVar13,*(undefined4 *)(lVar12 + -0x59bc),uVar14,
                            &stack0x00000040 + lVar3,&stack0xffffffffffffffa0 + lVar3);
    }
    if ((bVar7 != 0 && uVar1 <= uVar22) &&
       (puVar11 = (undefined8 *)FUN_1800ffaf8(0x30), puVar11 != (undefined8 *)0x0)) {
      *puVar11 = &PTR_FUN_180230380;
      puVar11[1] = 0;
      puVar11[4] = 0;
      *(undefined4 *)(puVar11 + 5) = 0;
      puVar11[2] = puVar11;
      puVar11[3] = lVar12 + -0x6838;
      lVar12 = FUN_1800bdf28(lVar12 + 0x80,puVar11,puVar13,
                             *(undefined4 *)(&stack0xffffffffffffffa0 + lVar3),
                             &stack0x00000040 + lVar3);
      if (lVar12 != 0) {
        uVar14 = *(undefined4 *)(&stack0xffffffffffffffa0 + lVar3);
        puVar11[4] = *(undefined8 *)(lVar12 + 0x868);
        *(undefined4 *)(puVar11 + 5) = uVar14;
        iVar10 = FUN_1800c4b98(puVar11,&DAT_180222538,param_3);
        if (-1 < iVar10) goto LAB_1800b93f8;
        puVar11[4] = 0;
        *(undefined4 *)(puVar11 + 5) = 0;
      }
      *puVar11 = &PTR_FUN_180230380;
      FUN_1800ffb38(puVar11,0x30);
    }
  }
LAB_1800b93f8:
  if (iVar21 == 0) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  return iVar10;
}

