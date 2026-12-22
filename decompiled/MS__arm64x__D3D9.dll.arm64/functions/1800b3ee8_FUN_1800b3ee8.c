/*
 * FUN_1800b3ee8 at 1800b3ee8
 * undefined FUN_1800b3ee8(void)
 * Address ranges: 1800b3ee8-1800b4423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b3ee8(longlong param_1,uint param_2)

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
  uint uVar11;
  longlong lVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  char cVar17;
  uint uVar18;
  longlong lVar20;
  longlong lVar21;
  undefined4 uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  uint local_340 [2];
  undefined8 local_338;
  undefined1 auStack_2b0 [4];
  int local_2ac;
  uint local_2a8;
  byte abStack_299 [509];
  byte local_9c [76];
  uint uVar19;
  
  uVar8 = (ulonglong)param_2;
  local_340[0] = param_2;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar6 = true;
    iVar7 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar7 == 0) {
      FUN_180003740();
    }
  }
  uVar22 = 0;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (*(longlong *)(param_1 + 0x5c60) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(uint *)(*(longlong *)(param_1 + 0x5c60) + 0x28c);
    }
    if (uVar11 != param_2) {
      lVar24 = FUN_1800b5b38(param_1 + 0x110,local_340);
      uVar22 = 0x8007000e;
      if (lVar24 != 0) {
        FUN_1800b23f8(param_1 + -0x6838);
        uVar22 = 0;
      }
    }
    goto LAB_1800b43e0;
  }
  lVar24 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  if (*(longlong *)(lVar24 + 0x4fb8) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(uint *)(*(longlong *)(lVar24 + 0x4fb8) + 0x28c);
  }
  if (uVar11 == param_2) goto LAB_1800b43e0;
  uVar25 = *(uint *)(param_1 + 0x11c);
  uVar11 = 0;
  if (uVar25 == 0) {
    uVar23 = 0;
LAB_1800b4020:
    if (uVar25 == *(uint *)(param_1 + 0x118)) {
      uVar16 = CONCAT44(0,*(uint *)(param_1 + 0x118) << 1);
      lVar21 = uVar16 * 0x18;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar16;
      if (SUB168(auVar5 * ZEXT816(0x18),8) != 0) {
        lVar21 = -1;
      }
      lVar21 = thunk_FUN_1800ffaf8(lVar21);
      if (lVar21 != 0) {
        uVar16 = 0;
        if (*(int *)(param_1 + 0x118) != 0) {
          do {
            uVar11 = (int)uVar16 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar16 * 0x18);
            puVar2 = (undefined8 *)(lVar21 + uVar16 * 0x18);
            uVar9 = *puVar1;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar9;
            puVar2[2] = puVar1[2];
            uVar16 = (ulonglong)uVar11;
          } while (uVar11 < *(uint *)(param_1 + 0x118));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x110));
        *(longlong *)(param_1 + 0x110) = lVar21;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) << 1;
      }
    }
    uVar16 = (ulonglong)*(uint *)(param_1 + 0x11c);
    while ((uint)uVar23 < (uint)uVar16) {
      uVar14 = (ulonglong)((uint)uVar16 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar16 * 0x18);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x110) + uVar14 * 0x18);
      uVar9 = *puVar2;
      puVar1[1] = puVar2[1];
      *puVar1 = uVar9;
      puVar1[2] = puVar2[2];
      uVar16 = uVar14;
    }
    uVar11 = 0;
    *(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18) = uVar8;
    uVar25 = 0;
    *(uint *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18 + 8) = param_2;
    uVar8 = FUN_18007d570(param_2,1,auStack_2b0);
    if ((uVar8 & 1) != 0) {
      lVar21 = *(longlong *)(&DAT_00006898 + *(longlong *)(param_1 + 0x120));
      if ((local_2ac == 0) || (uVar13 = 0, local_2ac == 3)) {
        uVar13 = 9;
      }
      if (local_2a8 != 0) {
        lVar12 = 0;
        do {
          bVar3 = local_9c[lVar12];
          lVar20 = lVar12 * 8;
          *(undefined2 *)(&local_338 + lVar12) = 0;
          *(undefined1 *)((longlong)&local_338 + lVar20 + 5) = 0;
          bVar4 = abStack_299[(ulonglong)bVar3 * 8 + 1];
          if (bVar4 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 1;
            if (bVar4 != 1) {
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
          }
          *(undefined1 *)((longlong)&local_338 + lVar20 + 4) = uVar10;
          *(ushort *)((longlong)&local_338 + lVar20 + 2) =
               (ushort)abStack_299[(ulonglong)bVar3 * 8] << 2;
          uVar15 = bVar3 - 7;
          uVar18 = (uint)bVar3;
          uVar19 = (uint)bVar3;
          if (uVar15 < 8) {
            uVar10 = 5;
          }
          else if ((0xf < bVar3) ||
                  (uVar10 = uVar13, (0x8001U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) {
            if ((uVar19 < 0x11) && ((0x10008U >> (ulonglong)(uVar18 & 0x1f) & 1) != 0)) {
              uVar10 = 3;
            }
            else if (uVar18 - 5 < 2) {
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
              if (uVar18 == 4) {
                uVar10 = 4;
              }
            }
          }
          *(undefined1 *)((longlong)&local_338 + lVar20 + 6) = uVar10;
          if (uVar15 < 8) {
            cVar17 = bVar3 - 7;
          }
          else if (((bVar3 < 6) || (0x10 < uVar19)) ||
                  ((0x18040U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) {
            cVar17 = '\0';
          }
          else {
            cVar17 = '\x01';
          }
          *(char *)((longlong)&local_338 + lVar20 + 7) = cVar17;
          if ((*(char *)((longlong)&local_338 + lVar20 + 4) == '\x05') &&
             ((*(uint *)(lVar21 + 0xec) & 1) == 0)) {
            uVar15 = 1;
          }
          else {
            uVar15 = 0;
          }
          uVar11 = uVar11 + 1;
          uVar25 = uVar15 | uVar25;
          lVar12 = lVar12 + 1;
        } while (uVar11 < local_2a8);
      }
    }
    uVar9 = *(undefined8 *)(param_1 + 0x120);
    (&local_338)[uVar11] = 0x11000000ff;
    lVar21 = FUN_1800a51c0(uVar9,auStack_2b0,param_2,uVar25,1);
    if (lVar21 != 0) {
      FUN_1800c46a8(lVar21,&local_338,uVar11 + 1);
      FUN_180001330(lVar21 + 0xc);
    }
    *(longlong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18 + 0x10) = lVar21;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  else {
    uVar15 = uVar25;
    do {
      uVar18 = uVar15 + uVar11 >> 1;
      uVar23 = (ulonglong)uVar18;
      uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18);
      if (uVar16 <= uVar8) {
        if (uVar8 <= uVar16) break;
        uVar11 = uVar18 + 1;
        uVar23 = (ulonglong)uVar11;
        uVar18 = uVar15;
      }
      uVar15 = uVar18;
    } while (uVar15 != uVar11);
    if (((uint)uVar23 == uVar25) ||
       (*(ulonglong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18) != uVar8))
    goto LAB_1800b4020;
  }
  lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x110) + uVar23 * 0x18 + 0x10);
  uVar22 = 0x8007000e;
  if (lVar21 != 0) {
    FUN_180001330(lVar21 + 0xc);
    if (*(longlong *)(lVar24 + 0x4fb8) != 0) {
      FUN_1800c4550();
    }
    *(longlong *)(lVar24 + 0x4fb8) = lVar21;
    *(undefined1 *)(lVar24 + 0xacfc) = 1;
    uVar22 = 0;
  }
LAB_1800b43e0:
  if (bVar6) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar22;
}

