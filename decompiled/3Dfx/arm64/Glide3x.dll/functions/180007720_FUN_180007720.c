/*
 * FUN_180007720 at 180007720
 * undefined __cdecl FUN_180007720(longlong param_1, HWND param_2, longlong param_3)
 * Address ranges: 180007720-180007a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007720(longlong param_1,HWND param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  bool bVar5;
  BOOL BVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar7 = FUN_180007a28(param_1,(longlong)param_2);
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x138) == 0) {
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar8 = lVar9 + 0x40;
  while( true ) {
    lVar14 = uVar13 * 0x70;
    uVar12 = (uint)uVar13;
    if ((*(HWND *)(lVar9 + lVar14) == param_2) && (*(longlong *)(lVar9 + lVar14 + 0x10) == param_3))
    break;
    uVar13 = (ulonglong)(uVar12 + 1);
    if (*(uint *)(param_1 + 0x138) <= uVar12 + 1) {
      return;
    }
  }
  if ((*(longlong *)(lVar14 + lVar9 + 0x20) != 0) &&
     (*(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1, lVar7 == lVar14 + lVar9)) {
    iVar15 = *(int *)(lVar8 + lVar14);
    while (iVar15 != 0) {
      ShowCursor(0);
      iVar15 = *(int *)(lVar8 + lVar14) + -1;
      *(int *)(lVar8 + lVar14) = iVar15;
    }
    uVar11 = uVar12;
    do {
      iVar15 = (int)uVar13;
      if (uVar11 == 0) {
        lVar7 = *(longlong *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x20);
        KillTimer(param_2,0xaaaa);
        goto LAB_180007820;
      }
      uVar11 = iVar15 - 1;
      uVar13 = (ulonglong)uVar11;
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar13 * 0x70);
    } while ((HWND)*puVar2 != param_2);
    lVar7 = puVar2[5];
LAB_180007820:
    if (lVar7 != 0) {
      uVar11 = *(uint *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x38);
      BVar6 = IsWindowUnicode(param_2);
      pcVar10 = GetWindowLongPtrA_exref;
      if (BVar6 != 0) {
        pcVar10 = GetWindowLongPtrW_exref;
      }
      lVar8 = (*pcVar10)(param_2,0xfffffffc);
      bVar5 = lVar8 == *(longlong *)(param_1 + 0x110) + (ulonglong)(uVar11 * 0x70);
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x148) != 0) {
        do {
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18);
          if ((HWND)*puVar2 == param_2) {
            iVar4 = *(int *)(puVar2 + 2);
            if (iVar4 != -1) {
              uVar1 = iVar4 * 0x2c;
              *(longlong *)(*(longlong *)(param_1 + 0x108) + 0x1c + (ulonglong)uVar1) = lVar7;
              if ((iVar15 != 0) ||
                 (bVar5 = true, lVar8 != *(longlong *)(param_1 + 0x108) + (ulonglong)uVar1)) {
                bVar5 = false;
              }
            }
            break;
          }
          uVar1 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 0x148));
      }
      if (bVar5) {
        FUN_1800072f8(lVar8,param_2,lVar7);
        lVar7 = param_1 + ((ulonglong)(uVar11 >> 6) + 0x2a) * 8;
        uVar13 = (ulonglong)(uVar11 >> 3) & 7;
        *(byte *)(lVar7 + uVar13) =
             *(byte *)(lVar7 + uVar13) & ((byte)(1 << ((ulonglong)uVar11 & 7)) ^ 0xff);
      }
      else {
        *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x68 + (ulonglong)(uVar11 * 0x70)) = lVar7;
        uVar13 = 0;
        if (*(uint *)(param_1 + 0x148) != 0) {
          do {
            puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18);
            if ((HWND)*puVar2 == param_2) {
              *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x158);
              *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
              break;
            }
            uVar11 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar11;
          } while (uVar11 < *(uint *)(param_1 + 0x148));
        }
      }
    }
  }
  uVar11 = *(uint *)(param_1 + 0x138);
  if (uVar11 <= uVar12) {
    return;
  }
  while( true ) {
    uVar1 = uVar12 + 1;
    if (uVar11 <= uVar1) break;
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar12 * 0x70);
    puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar1 * 0x70);
    uVar18 = *puVar3;
    uVar17 = puVar3[3];
    uVar16 = puVar3[2];
    puVar2[1] = puVar3[1];
    *puVar2 = uVar18;
    puVar2[3] = uVar17;
    puVar2[2] = uVar16;
    uVar18 = puVar3[4];
    uVar17 = puVar3[7];
    uVar16 = puVar3[6];
    puVar2[5] = puVar3[5];
    puVar2[4] = uVar18;
    puVar2[7] = uVar17;
    puVar2[6] = uVar16;
    uVar18 = puVar3[8];
    uVar17 = puVar3[0xb];
    uVar16 = puVar3[10];
    puVar2[9] = puVar3[9];
    puVar2[8] = uVar18;
    puVar2[0xb] = uVar17;
    puVar2[10] = uVar16;
    uVar16 = puVar3[0xc];
    puVar2[0xd] = puVar3[0xd];
    puVar2[0xc] = uVar16;
    uVar11 = *(uint *)(param_1 + 0x138);
    uVar12 = uVar1;
  }
  *(uint *)(param_1 + 0x138) = uVar11 - 1;
  return;
}

