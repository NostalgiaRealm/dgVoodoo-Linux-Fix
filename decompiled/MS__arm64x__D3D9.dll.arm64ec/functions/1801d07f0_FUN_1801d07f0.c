/*
 * FUN_1801d07f0 at 1801d07f0
 * undefined FUN_1801d07f0(void)
 * Address ranges: 1801d07f0-1801d0e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d07f0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined2 uVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  longlong extraout_x15;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  undefined8 uStack_8;
  
  auVar26 = FUN_180101f10();
  auVar26._8_8_ = auVar26._8_8_;
  lVar11 = auVar26._0_8_;
  lVar2 = extraout_x15 * -0x10;
  *(longlong *)(&stack0x00000030 + lVar2) = param_3;
  iVar9 = -0x7789f794;
  if (auVar26._8_8_ == (uint *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(lVar11 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    iVar21 = 0;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    iVar21 = 1;
    iVar8 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar8 == 0) {
      FUN_180105a30();
    }
  }
  uVar20 = *auVar26._8_8_;
  if ((uVar20 + 0x1ff00 < 2) ||
     (uVar20 == 0xfffe0300 || (uVar20 == 0xfffe0200 || uVar20 == 0xfffe0201))) {
    FUN_18021cd00(&stack0x00000058 + lVar2,0,0x4aa4);
    lVar16 = *(longlong *)(lVar11 + 0x60);
    *(undefined4 *)(&stack0xffffffffffffffb0 + lVar2) = 0;
    uVar18 = *(uint *)(lVar16 + 0xc4);
    *(uint *)(&stack0x0000001c + lVar2) = uVar18;
    if (uVar18 < uVar20) {
      uVar12 = 0x7fffffff;
    }
    else {
      uVar12 = *(undefined4 *)(lVar16 + 0x128);
    }
    if ((uVar20 & 0xff00) == 0x100) {
      *(undefined4 *)(&stack0xffffffffffffffd0 + lVar2) = 0;
      *(undefined4 *)(&stack0xffffffffffffffe0 + lVar2) = 0;
      uVar1 = *(undefined2 *)(lVar11 + -0x59bc);
      *(undefined8 *)(&stack0x0000004c + lVar2) = 0x8000800020002;
      *(undefined8 *)(&stack0x00000044 + lVar2) = 0x3000300010000;
      puVar19 = &stack0x00000038 + lVar2;
      *(undefined1 **)(&stack0xffffffffffffffc8 + lVar2) = puVar19;
      bVar7 = uVar20 + 0x1ff00 < 2;
      *(undefined2 *)(&stack0x00000040 + lVar2) = uVar1;
      *(undefined2 *)(&stack0x00000042 + lVar2) = uVar1;
      puVar17 = &stack0x00000058 + lVar2;
      cVar4 = uVar20 == 0xfffe0100;
      *(undefined8 *)(&stack0x00000038 + lVar2) = 0x100010000c000c;
      *(undefined1 **)(&stack0xffffffffffffffd8 + lVar2) = puVar17;
      puVar14 = auVar26._8_8_ + 1;
      (&stack0xffffffffffffffc0)[lVar2] = cVar4;
      (&stack0x00004af9)[lVar2] = (char)uVar20;
      *(uint **)(&stack0xffffffffffffffe8 + lVar2) = puVar14;
      uVar18 = 0;
      (&uStack_8)[extraout_x15 * -2] = 0;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar2) = 0;
      *(undefined8 *)(&stack0x00000000 + lVar2) = 0;
      (&stack0x00004af8)[lVar2] = 1;
      if (bVar7) {
        *(undefined4 *)(&stack0x00000010 + lVar2) = 0x8876086c;
        *(int *)(&stack0x00000014 + lVar2) = iVar21;
        *(longlong *)(&stack0x00000020 + lVar2) = lVar11;
        *(uint **)(&stack0x00000028 + lVar2) = auVar26._8_8_;
        *(uint *)(&stack0x00000018 + lVar2) = uVar20;
        bVar3 = false;
        do {
          if (bVar3) break;
          iVar9 = *(int *)(puVar17 + 0x4a9c);
          uVar22 = *puVar14;
          (&uStack_8)[extraout_x15 * -2] = 0x100000000;
          *(undefined2 *)(&stack0x00000000 + lVar2) = 0xf0f;
          (&stack0x00000002)[lVar2] = 1;
          *(int *)(puVar17 + 0x4a9c) = iVar9 + 1;
          uVar20 = uVar22 & 0xffff0000;
          uVar15 = uVar22 & 0xffff;
          *(uint *)(&stack0xfffffffffffffff0 + lVar2) = uVar22;
          *(uint *)(&stack0xfffffffffffffff4 + lVar2) = uVar20;
          switch(uVar15) {
          case 0:
            puVar14 = puVar14 + 1;
LAB_1801d0af0:
            bVar5 = true;
            goto LAB_1801d0ccc;
          case 1:
            goto switchD_1801d0a58_caseD_1;
          case 2:
          case 5:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            goto switchD_1801d0a58_caseD_2;
          case 3:
          case 0x12:
switchD_1801d0a58_caseD_3:
            bVar7 = false;
            break;
          case 4:
            *(undefined4 *)(&uStack_8 + extraout_x15 * -2) = 3;
            break;
          case 6:
          case 7:
          case 0xe:
          case 0xf:
switchD_1801d0a58_caseD_6:
            *(undefined2 *)(&stack0x00000001 + lVar2) = 8;
            goto switchD_1801d0a58_caseD_1;
          case 8:
            *(undefined2 *)(&stack0x00000001 + lVar2) = 7;
            goto switchD_1801d0a58_caseD_2;
          case 9:
            (&stack0x00000002)[lVar2] = 0;
            goto switchD_1801d0a58_caseD_2;
          case 0x10:
            *(undefined2 *)(&stack0x00000001 + lVar2) = 0xb;
            goto switchD_1801d0a58_caseD_1;
          case 0x11:
            *(undefined2 *)(&stack0x00000001 + lVar2) = 0xe;
switchD_1801d0a58_caseD_2:
            *(undefined4 *)(&uStack_8 + extraout_x15 * -2) = 2;
            break;
          case 0x13:
            *(undefined2 *)(&stack0x00000000 + lVar2) = 0x303;
switchD_1801d0a58_caseD_1:
            *(undefined4 *)(&uStack_8 + extraout_x15 * -2) = 1;
            break;
          case 0x14:
            (&stack0x00000002)[lVar2] = 0;
            goto LAB_1801d0aa8;
          case 0x15:
            (&stack0x00000000)[lVar2] = 7;
            goto LAB_1801d0ab4;
          case 0x16:
            *(undefined2 *)(&stack0x00000001 + lVar2) = 7;
LAB_1801d0aa8:
            (&uStack_8)[extraout_x15 * -2] = 0x400000002;
            break;
          case 0x17:
            *(undefined2 *)(&stack0x00000000 + lVar2) = 0x707;
LAB_1801d0ab4:
            (&stack0x00000002)[lVar2] = 0;
            (&uStack_8)[extraout_x15 * -2] = 0x300000002;
            break;
          case 0x18:
            (&stack0x00000002)[lVar2] = 0;
            *(undefined2 *)(&stack0x00000000 + lVar2) = 0x703;
            (&uStack_8)[extraout_x15 * -2] = 0x200000002;
            break;
          default:
            if (uVar15 == 0x1f) {
              if (((((uVar20 == 0) && (uVar20 = puVar14[2], (int)uVar20 < 0)) &&
                   ((uVar20 & 0x70000000) == 0x10000000)) &&
                  (((uVar20 & 0xf000000) == 0 && ((uVar20 & 0xf0000) == 0xf0000)))) &&
                 ((((uVar20 & 0xf00000) == 0 &&
                   (((uVar20 & 0x7ff) <
                     (uint)*(ushort *)
                            (puVar19 +
                            (ulonglong)((uint)(cVar4 == '\0') | (uVar20 >> 0x1c & 7) << 1) * 2) &&
                    (uVar15 = puVar14[1], (uVar15 & 0xfff0fff0) == 0x80000000)))) &&
                  ((uVar15 & 0xf) < 0xe)))) {
                puVar17[uVar20 & 0x7ff] = (byte)((uVar15 & 0xf) << 4) | (byte)(uVar15 >> 0x10) & 0xf
                ;
                uVar18 = 1 << (ulonglong)(uVar20 & 0x1f) | uVar18;
                *(uint *)(&stack0xffffffffffffffd0 + lVar2) = uVar18;
                bVar5 = true;
              }
              else {
                bVar5 = false;
              }
              puVar14 = puVar14 + 3;
            }
            else {
              if ((uVar15 == 0x4e) || (uVar15 == 0x4f)) goto switchD_1801d0a58_caseD_6;
              if (uVar15 == 0x51) {
                if ((((uVar20 == 0) && (uVar20 = puVar14[1], (int)uVar20 < 0)) &&
                    ((uVar20 & 0x70000000) == 0x20000000)) &&
                   ((((uVar20 & 0xf000000) == 0 && ((uVar20 & 0xf0000) == 0xf0000)) &&
                    (((uVar20 & 0xf00000) == 0 &&
                     (uVar15 = uVar20 & 0x7ff,
                     uVar15 < *(ushort *)
                               (puVar19 +
                               (ulonglong)((uint)(cVar4 == '\0') | (uVar20 >> 0x1c & 7) << 1) * 2)))
                    )))) {
                  uVar22 = puVar14[2];
                  uVar23 = puVar14[3];
                  uVar24 = puVar14[4];
                  uVar25 = puVar14[5];
                  uVar20 = uVar15 * 4;
                  puVar17[(ulonglong)uVar15 + 0x44f] = 1;
                  *(uint *)(puVar17 + (ulonglong)uVar20 * 4 + 0x850) = uVar22;
                  *(uint *)(puVar17 + (ulonglong)(uVar20 + 1) * 4 + 0x850) = uVar23;
                  *(uint *)(puVar17 + (ulonglong)(uVar20 + 2) * 4 + 0x850) = uVar24;
                  *(uint *)(puVar17 + (ulonglong)(uVar20 + 3) * 4 + 0x850) = uVar25;
                  bVar5 = true;
                }
                else {
                  bVar5 = false;
                }
                puVar14 = puVar14 + 6;
              }
              else {
                if (uVar15 == 0xfffe) {
                  puVar14 = puVar14 + ((uVar22 >> 0x10) + 1);
                  goto LAB_1801d0af0;
                }
                if (uVar15 != 0xffff) goto switchD_1801d0a58_caseD_3;
                bVar5 = uVar20 == 0;
                puVar14 = puVar14 + 1;
                bVar3 = true;
                bVar7 = bVar5;
              }
            }
LAB_1801d0ccc:
            *(uint **)(&stack0xffffffffffffffe8 + lVar2) = puVar14;
            bVar7 = (bool)(bVar7 & bVar5);
            goto LAB_1801d0cd4;
          }
          bVar6 = FUN_18011cb50(&stack0xffffffffffffffc0 + lVar2);
          puVar17 = *(undefined1 **)(&stack0xffffffffffffffd8 + lVar2);
          uVar18 = *(uint *)(&stack0xffffffffffffffd0 + lVar2);
          bVar7 = (bool)(bVar6 & bVar7);
          puVar19 = *(undefined1 **)(&stack0xffffffffffffffc8 + lVar2);
          puVar14 = *(uint **)(&stack0xffffffffffffffe8 + lVar2);
          cVar4 = (&stack0xffffffffffffffc0)[lVar2];
LAB_1801d0cd4:
        } while (bVar7 != false);
        iVar9 = *(int *)(&stack0x00000010 + lVar2);
        iVar21 = *(int *)(&stack0x00000014 + lVar2);
        auVar26._8_8_ = *(undefined8 *)(&stack0x00000028 + lVar2);
        auVar26._0_8_ = *(undefined8 *)(&stack0x00000020 + lVar2);
        uVar20 = *(uint *)(&stack0x00000018 + lVar2);
      }
      if (uVar18 == 0) {
        lVar11 = 0;
        do {
          if ((&stack0x00000068)[lVar11 + lVar2] != '\0') {
            (&stack0x00000058)[lVar11 + lVar2] = (&DAT_180225638)[lVar11];
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0x10);
      }
      else {
        for (uVar15 = 0; (bVar7 != false && (uVar15 < 0x10)); uVar15 = uVar15 + 1) {
          if (((&stack0x00000068)[(ulonglong)uVar15 + lVar2] == '\0') ||
             (bVar6 = 0, (1 << (ulonglong)(uVar15 & 0x1f) & uVar18) != 0)) {
            bVar6 = 1;
          }
          bVar7 = (bool)(bVar6 & bVar7);
        }
      }
      bVar6 = ((&stack0x00000499)[lVar2] & 3) == 3 & bVar7;
      if (bVar6 != 0) {
        *(int *)(&stack0xffffffffffffffb0 + lVar2) = (int)((longlong)puVar14 - auVar26._8_8_ >> 2);
      }
    }
    else if ((uVar20 & 0xff00) == 0x200) {
      bVar6 = FUN_1801e2928(auVar26._8_8_,*(undefined4 *)(lVar11 + -0x59bc),&stack0x00000058 + lVar2
                            ,&stack0xffffffffffffffb0 + lVar2);
    }
    else {
      if ((uVar20 & 0xff00) != 0x300) goto LAB_1801d0e28;
      bVar6 = FUN_1801e3b88(auVar26._8_8_,*(undefined4 *)(lVar11 + -0x59bc),uVar12,
                            &stack0x00000058 + lVar2,&stack0xffffffffffffffb0 + lVar2);
    }
    if ((bVar6 != 0 && uVar20 <= *(uint *)(&stack0x0000001c + lVar2)) &&
       (puVar10 = (undefined8 *)FUN_18021c090(0x30), puVar10 != (undefined8 *)0x0)) {
      *puVar10 = &PTR_FUN_1802282d8;
      puVar10[1] = 0;
      puVar10[4] = 0;
      *(undefined4 *)(puVar10 + 5) = 0;
      puVar10[2] = puVar10;
      puVar10[3] = auVar26._0_8_ + -0x6838;
      lVar11 = FUN_1801d5cb8(auVar26._0_8_ + 0x80,puVar10,auVar26._8_8_,
                             *(undefined4 *)(&stack0xffffffffffffffb0 + lVar2),
                             &stack0x00000058 + lVar2);
      if (lVar11 != 0) {
        uVar12 = *(undefined4 *)(&stack0xffffffffffffffb0 + lVar2);
        uVar13 = *(undefined8 *)(&stack0x00000030 + lVar2);
        puVar10[4] = *(undefined8 *)(lVar11 + 0x868);
        *(undefined4 *)(puVar10 + 5) = uVar12;
        iVar9 = FUN_1801dce98(puVar10,&DAT_1802222b8,uVar13);
        if (-1 < iVar9) goto LAB_1801d0e28;
        puVar10[4] = 0;
        *(undefined4 *)(puVar10 + 5) = 0;
      }
      *puVar10 = &PTR_FUN_1802282d8;
      FUN_18021c0c0(puVar10,0x30);
    }
  }
LAB_1801d0e28:
  if (iVar21 == 0) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  else {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  return iVar9;
}

