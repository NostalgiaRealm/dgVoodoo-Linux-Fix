/*
 * FUN_1800f6f70 at 1800f6f70
 * undefined __fastcall FUN_1800f6f70(longlong param_1, HWND param_2, longlong param_3)
 * Address ranges: 1800f6f70-1800f71d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f6f70(longlong param_1,HWND param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  BOOL BVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  
  lVar11 = param_1;
  plVar8 = FUN_1800f71dc(param_1,(longlong)param_2);
  uVar14 = 0;
  if (*(uint *)(lVar11 + 0x138) == 0) {
    return;
  }
  while( true ) {
    lVar17 = (ulonglong)uVar14 * 0x70;
    plVar1 = (longlong *)(lVar17 + *(longlong *)(lVar11 + 0x130));
    if (((HWND)*plVar1 == param_2) && (plVar1[2] == param_3)) break;
    uVar14 = uVar14 + 1;
    if (*(uint *)(lVar11 + 0x138) <= uVar14) {
      return;
    }
  }
  if ((plVar1[4] != 0) &&
     (*(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1, plVar8 == plVar1)) {
    iVar4 = (int)plVar1[8];
    while (iVar4 != 0) {
      ShowCursor(0);
      plVar8 = plVar1 + 8;
      *(int *)plVar8 = (int)*plVar8 + -1;
      iVar4 = (int)*plVar8;
    }
    lVar11 = *(longlong *)(param_1 + 0x130);
    uVar10 = uVar14;
    do {
      uVar15 = uVar10;
      if (uVar15 == 0) {
        lVar11 = *(longlong *)(lVar17 + 0x20 + lVar11);
        KillTimer(param_2,0xaaaa);
        goto LAB_1800f7025;
      }
      lVar12 = (ulonglong)(uVar15 - 1) * 0x70;
      uVar10 = uVar15 - 1;
    } while (*(HWND *)(lVar12 + lVar11) != param_2);
    lVar11 = *(longlong *)(lVar12 + 0x28 + lVar11);
LAB_1800f7025:
    if (lVar11 != 0) {
      uVar10 = *(uint *)(lVar17 + 0x38 + *(longlong *)(param_1 + 0x130));
      BVar7 = IsWindowUnicode(param_2);
      if (BVar7 == 0) {
        lVar17 = GetWindowLongPtrA(param_2,-4);
      }
      else {
        lVar17 = GetWindowLongPtrW(param_2,-4);
      }
      uVar16 = uVar10 * DAT_18010c030;
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x148) != 0) {
        do {
          if (*(HWND *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18) == param_2) {
            iVar4 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x10 + uVar13 * 0x18);
            if (iVar4 != -1) {
              uVar13 = (ulonglong)(uint)(iVar4 * DAT_18010c018);
              *(longlong *)((ulonglong)DAT_18010c01c + *(longlong *)(param_1 + 0x108) + uVar13) =
                   lVar11;
              if (uVar15 != 0) goto LAB_1800f70fb;
              lVar12 = uVar13 + *(longlong *)(param_1 + 0x108);
              goto LAB_1800f70a2;
            }
            break;
          }
          uVar9 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar9;
        } while (uVar9 < *(uint *)(param_1 + 0x148));
      }
      lVar12 = *(longlong *)(param_1 + 0x110) + (ulonglong)uVar16;
LAB_1800f70a2:
      if (lVar17 == lVar12) {
        FUN_1800f6c14(lVar12,param_2,lVar11);
        pbVar5 = (byte *)(param_1 + 0x150 + (ulonglong)(uVar10 >> 6) * 8 +
                         ((longlong)(ulonglong)(uVar10 & 0x3f) >> 3));
        *pbVar5 = *pbVar5 & ~('\x01' << ((ulonglong)(uVar10 & 0x3f) & 7));
      }
      else {
LAB_1800f70fb:
        uVar13 = 0;
        *(longlong *)((ulonglong)DAT_18010c03c + *(longlong *)(param_1 + 0x110) + (ulonglong)uVar16)
             = lVar11;
        if (*(uint *)(param_1 + 0x148) != 0) {
          do {
            if (*(HWND *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18) == param_2) {
              *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x10 + uVar13 * 0x18) =
                   *(undefined4 *)(param_1 + 0x158);
              *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
              break;
            }
            uVar10 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(param_1 + 0x148));
        }
      }
    }
  }
  uVar10 = *(uint *)(param_1 + 0x138);
  if (uVar10 <= uVar14) {
    return;
  }
  while (uVar15 = uVar14 + 1, uVar15 < uVar10) {
    lVar11 = *(longlong *)(param_1 + 0x130);
    lVar12 = (ulonglong)uVar14 * 0x70;
    lVar17 = (ulonglong)uVar15 * 0x70;
    uVar6 = ((undefined8 *)(lVar17 + lVar11))[1];
    *(undefined8 *)(lVar12 + lVar11) = *(undefined8 *)(lVar17 + lVar11);
    ((undefined8 *)(lVar12 + lVar11))[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x10 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x10 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x20 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x20 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x30 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x30 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x40 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x40 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x50 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x50 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar17 + 0x60 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar12 + 0x60 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    uVar14 = uVar15;
    uVar10 = *(uint *)(param_1 + 0x138);
  }
  *(uint *)(param_1 + 0x138) = uVar10 - 1;
  return;
}

