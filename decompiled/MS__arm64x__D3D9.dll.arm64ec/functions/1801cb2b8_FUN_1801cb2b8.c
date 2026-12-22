/*
 * FUN_1801cb2b8 at 1801cb2b8
 * undefined FUN_1801cb2b8(void)
 * Address ranges: 1801cb2b8-1801cb7fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801cb2b8(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  longlong lVar11;
  char cVar12;
  uint uVar13;
  uint uVar15;
  longlong lVar16;
  undefined1 uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined4 uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  longlong local_330;
  undefined8 local_328;
  undefined1 auStack_2a0 [4];
  int local_29c;
  uint local_298;
  byte abStack_289 [509];
  byte local_8c [76];
  uint uVar14;
  
  uVar8 = (ulonglong)param_2;
  local_330 = CONCAT44(local_330._4_4_,param_2);
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar6 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
    }
  }
  uVar22 = 0;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (*(longlong *)(param_1 + 0x5c60) == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(uint *)(*(longlong *)(param_1 + 0x5c60) + 0x28c);
    }
    if (uVar15 != param_2) {
      lVar24 = FUN_1801cd140(param_1 + 0x110,&local_330);
      uVar22 = 0x8007000e;
      if (lVar24 != 0) {
        FUN_1801c9400(param_1 + -0x6838);
        uVar22 = 0;
      }
    }
    goto LAB_1801cb7bc;
  }
  lVar24 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  if (*(longlong *)(lVar24 + 0x4fb8) == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(uint *)(*(longlong *)(lVar24 + 0x4fb8) + 0x28c);
  }
  if (uVar15 == param_2) goto LAB_1801cb7bc;
  uVar25 = *(uint *)(param_1 + 0x11c);
  uVar15 = 0;
  if (uVar25 == 0) {
    uVar23 = 0;
LAB_1801cb3ec:
    if (uVar25 == *(uint *)(param_1 + 0x118)) {
      uVar18 = CONCAT44(0,*(uint *)(param_1 + 0x118) << 1);
      lVar21 = uVar18 * 0x18;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar18;
      if (SUB168(auVar5 * ZEXT816(0x18),8) != 0) {
        lVar21 = -1;
      }
      lVar21 = FUN_18021c090(lVar21);
      if (lVar21 != 0) {
        uVar18 = 0;
        if (*(int *)(param_1 + 0x118) != 0) {
          do {
            uVar15 = (int)uVar18 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar18 * 0x18);
            puVar2 = (undefined8 *)(lVar21 + uVar18 * 0x18);
            uVar9 = *puVar1;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar9;
            puVar2[2] = puVar1[2];
            uVar18 = (ulonglong)uVar15;
          } while (uVar15 < *(uint *)(param_1 + 0x118));
        }
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0x110));
        *(longlong *)(param_1 + 0x110) = lVar21;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) << 1;
      }
    }
    uVar18 = (ulonglong)*(uint *)(param_1 + 0x11c);
    while ((uint)uVar23 < (uint)uVar18) {
      uVar20 = (ulonglong)((uint)uVar18 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar18 * 0x18);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar20 * 0x18);
      uVar9 = *puVar2;
      puVar1[1] = puVar2[1];
      *puVar1 = uVar9;
      puVar1[2] = puVar2[2];
      uVar18 = uVar20;
    }
    local_330 = uVar23 * 3;
    uVar15 = 0;
    *(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18) = uVar8;
    uVar25 = 0;
    *(uint *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18 + 8) = param_2;
    uVar8 = FUN_18018f8f8(param_2,1,auStack_2a0);
    if ((uVar8 & 1) != 0) {
      lVar21 = *(longlong *)(&DAT_00006898 + *(longlong *)(param_1 + 0x120));
      if ((local_29c == 0) || (uVar17 = 0, local_29c == 3)) {
        uVar17 = 9;
      }
      if (local_298 != 0) {
        lVar16 = 0;
        do {
          lVar11 = lVar16 * 8;
          bVar3 = local_8c[lVar16];
          *(undefined2 *)(&local_328 + lVar16) = 0;
          *(undefined1 *)((longlong)&local_328 + lVar11 + 5) = 0;
          bVar4 = abStack_289[(ulonglong)bVar3 * 8 + 1];
          uVar10 = 1;
          if (bVar4 == 0) {
            uVar10 = 0;
          }
          else if (bVar4 != 1) {
            if (bVar4 == 2) {
              uVar10 = 2;
            }
            else if (bVar4 == 3) {
              uVar10 = 3;
            }
            else if (bVar4 == 4) {
              uVar10 = 4;
            }
            else {
              uVar10 = 0x11;
              if (bVar4 == 5) {
                uVar10 = 5;
              }
            }
          }
          *(undefined1 *)((longlong)&local_328 + lVar11 + 4) = uVar10;
          *(ushort *)((longlong)&local_328 + lVar11 + 2) =
               (ushort)abStack_289[(ulonglong)bVar3 * 8] << 2;
          uVar19 = bVar3 - 7;
          uVar13 = (uint)bVar3;
          uVar14 = (uint)bVar3;
          if (uVar19 < 8) {
            uVar10 = 5;
          }
          else if ((0xf < bVar3) ||
                  (uVar10 = uVar17, (0x8001U >> (ulonglong)(uVar14 & 0x1f) & 1) == 0)) {
            if ((uVar14 < 0x11) && ((0x10008U >> (ulonglong)(uVar13 & 0x1f) & 1) != 0)) {
              uVar10 = 3;
            }
            else if (uVar13 - 5 < 2) {
              uVar10 = 10;
            }
            else if (bVar3 == 1) {
              uVar10 = 1;
            }
            else if (bVar3 == 2) {
              uVar10 = 2;
            }
            else {
              uVar10 = 0;
              if (uVar13 == 4) {
                uVar10 = 4;
              }
            }
          }
          *(undefined1 *)((longlong)&local_328 + lVar11 + 6) = uVar10;
          if (uVar19 < 8) {
            cVar12 = bVar3 - 7;
          }
          else if (((bVar3 < 6) || (0x10 < uVar14)) ||
                  ((0x18040U >> (ulonglong)(uVar14 & 0x1f) & 1) == 0)) {
            cVar12 = '\0';
          }
          else {
            cVar12 = '\x01';
          }
          *(char *)((longlong)&local_328 + lVar11 + 7) = cVar12;
          if ((*(char *)((longlong)&local_328 + lVar11 + 4) == '\x05') &&
             ((*(uint *)(lVar21 + 0xec) & 1) == 0)) {
            uVar19 = 1;
          }
          else {
            uVar19 = 0;
          }
          uVar15 = uVar15 + 1;
          uVar25 = uVar19 | uVar25;
          lVar16 = lVar16 + 1;
        } while (uVar15 < local_298);
      }
    }
    uVar9 = *(undefined8 *)(param_1 + 0x120);
    (&local_328)[uVar15] = 0x11000000ff;
    lVar21 = FUN_1801bb2a0(uVar9,auStack_2a0,param_2,uVar25,1);
    if (lVar21 != 0) {
      FUN_1801dc9a8(lVar21,&local_328,uVar15 + 1);
      FUN_1801012e0(lVar21 + 0xc);
    }
    *(longlong *)(*(longlong *)(param_1 + 0x110) + local_330 * 8 + 0x10) = lVar21;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  else {
    uVar19 = uVar25;
    do {
      uVar13 = uVar19 + uVar15 >> 1;
      uVar23 = (ulonglong)uVar13;
      uVar18 = *(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18);
      if (uVar18 <= uVar8) {
        if (uVar8 <= uVar18) break;
        uVar15 = uVar13 + 1;
        uVar23 = (ulonglong)uVar15;
        uVar13 = uVar19;
      }
      uVar19 = uVar13;
    } while (uVar19 != uVar15);
    if (((uint)uVar23 == uVar25) ||
       (*(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18) != uVar8))
    goto LAB_1801cb3ec;
  }
  lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18 + 0x10);
  uVar22 = 0x8007000e;
  if (lVar21 != 0) {
    FUN_1801012e0(lVar21 + 0xc);
    if (*(longlong *)(lVar24 + 0x4fb8) != 0) {
      FUN_1801dc858();
    }
    *(longlong *)(lVar24 + 0x4fb8) = lVar21;
    *(undefined1 *)(lVar24 + 0xacfc) = 1;
    uVar22 = 0;
  }
LAB_1801cb7bc:
  if (bVar6) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar22;
}

