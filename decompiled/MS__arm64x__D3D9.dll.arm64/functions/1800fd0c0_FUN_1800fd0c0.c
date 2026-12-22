/*
 * FUN_1800fd0c0 at 1800fd0c0
 * undefined FUN_1800fd0c0(void)
 * Address ranges: 1800fd0c0-1800fd3c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fd0c0(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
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
  
  lVar7 = func_0x0001802197c0();
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x138) == 0) {
    return;
  }
  lVar9 = *(longlong *)(param_1 + 0x130);
  lVar8 = lVar9 + 0x40;
  while( true ) {
    lVar14 = uVar13 * 0x70;
    uVar12 = (uint)uVar13;
    if ((*(longlong *)(lVar9 + lVar14) == param_2) &&
       (*(longlong *)(lVar9 + lVar14 + 0x10) == param_3)) break;
    uVar13 = (ulonglong)(uVar12 + 1);
    if (*(uint *)(param_1 + 0x138) <= uVar12 + 1) {
      return;
    }
  }
  if ((*(longlong *)(lVar14 + lVar9 + 0x20) != 0) &&
     (*(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1, lVar7 == lVar14 + lVar9)) {
    iVar15 = *(int *)(lVar8 + lVar14);
    while (iVar15 != 0) {
      (*__imp_USER32_dll_ShowCursor)(0);
      iVar15 = *(int *)(lVar8 + lVar14) + -1;
      *(int *)(lVar8 + lVar14) = iVar15;
    }
    uVar11 = uVar12;
    do {
      iVar15 = (int)uVar13;
      if (uVar11 == 0) {
        lVar7 = *(longlong *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x20);
        (*__imp_USER32_dll_KillTimer)(param_2,0xaaaa);
        goto LAB_1800fd1c0;
      }
      uVar11 = iVar15 - 1;
      uVar13 = (ulonglong)uVar11;
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x130) + uVar13 * 0x70);
    } while (*plVar2 != param_2);
    lVar7 = plVar2[5];
LAB_1800fd1c0:
    if (lVar7 != 0) {
      uVar11 = *(uint *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x38);
      iVar6 = (*__imp_USER32_dll_IsWindowUnicode)(param_2);
      pcVar10 = __imp_USER32_dll_GetWindowLongPtrA;
      if (iVar6 != 0) {
        pcVar10 = __imp_USER32_dll_GetWindowLongPtrW;
      }
      lVar8 = (*pcVar10)(param_2,0xfffffffc);
      bVar5 = lVar8 == *(longlong *)(param_1 + 0x110) + (ulonglong)(uVar11 * 0x70);
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x148) != 0) {
        do {
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18);
          if (*plVar2 == param_2) {
            iVar6 = (int)plVar2[2];
            if (iVar6 != -1) {
              uVar1 = iVar6 * 0x2c;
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
        FUN_1800fcca0(lVar8,param_2,lVar7);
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
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18);
            if (*plVar2 == param_2) {
              *(undefined4 *)(plVar2 + 2) = *(undefined4 *)(param_1 + 0x158);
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
    puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar12 * 0x70);
    puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar1 * 0x70);
    uVar18 = *puVar4;
    uVar17 = puVar4[3];
    uVar16 = puVar4[2];
    puVar3[1] = puVar4[1];
    *puVar3 = uVar18;
    puVar3[3] = uVar17;
    puVar3[2] = uVar16;
    uVar18 = puVar4[4];
    uVar17 = puVar4[7];
    uVar16 = puVar4[6];
    puVar3[5] = puVar4[5];
    puVar3[4] = uVar18;
    puVar3[7] = uVar17;
    puVar3[6] = uVar16;
    uVar18 = puVar4[8];
    uVar17 = puVar4[0xb];
    uVar16 = puVar4[10];
    puVar3[9] = puVar4[9];
    puVar3[8] = uVar18;
    puVar3[0xb] = uVar17;
    puVar3[10] = uVar16;
    uVar16 = puVar4[0xc];
    puVar3[0xd] = puVar4[0xd];
    puVar3[0xc] = uVar16;
    uVar11 = *(uint *)(param_1 + 0x138);
    uVar12 = uVar1;
  }
  *(uint *)(param_1 + 0x138) = uVar11 - 1;
  return;
}

