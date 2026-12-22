/*
 * FUN_1802194d8 at 1802194d8
 * undefined FUN_1802194d8(void)
 * Address ranges: 1802194d8-1802197bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802194d8(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar8 = FUN_1802197c0();
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x138) == 0) {
    return;
  }
  lVar10 = *(longlong *)(param_1 + 0x130);
  lVar9 = lVar10 + 0x40;
  while( true ) {
    lVar14 = uVar13 * 0x70;
    uVar12 = (uint)uVar13;
    if ((*(longlong *)(lVar10 + lVar14) == param_2) &&
       (*(longlong *)(lVar10 + lVar14 + 0x10) == param_3)) break;
    uVar13 = (ulonglong)(uVar12 + 1);
    if (*(uint *)(param_1 + 0x138) <= uVar12 + 1) {
      return;
    }
  }
  if ((*(longlong *)(lVar14 + lVar10 + 0x20) != 0) &&
     (*(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1, lVar8 == lVar14 + lVar10)) {
    iVar15 = *(int *)(lVar9 + lVar14);
    while (iVar15 != 0) {
      thunk_FUN_18021d828(0);
      iVar15 = *(int *)(lVar9 + lVar14) + -1;
      *(int *)(lVar9 + lVar14) = iVar15;
    }
    uVar11 = uVar12;
    do {
      iVar15 = (int)uVar13;
      if (uVar11 == 0) {
        lVar8 = *(longlong *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x20);
        thunk_FUN_18021d864(param_2,0xaaaa);
        goto LAB_1802195c8;
      }
      uVar11 = iVar15 - 1;
      uVar13 = (ulonglong)uVar11;
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x130) + uVar13 * 0x70);
    } while (*plVar2 != param_2);
    lVar8 = plVar2[5];
LAB_1802195c8:
    if (lVar8 != 0) {
      uVar11 = *(uint *)(lVar14 + *(longlong *)(param_1 + 0x130) + 0x38);
      iVar7 = thunk_FUN_18021d850(param_2);
      if (iVar7 == 0) {
        lVar9 = thunk_FUN_18021d544(param_2,0xfffffffc);
      }
      else {
        lVar9 = thunk_FUN_18021d42c(param_2);
      }
      uVar5 = DAT_18023f040 * uVar11;
      bVar6 = lVar9 == *(longlong *)(param_1 + 0x110) + (ulonglong)uVar5;
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x148) != 0) {
        do {
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x140) + uVar13 * 0x18);
          if (*plVar2 == param_2) {
            iVar7 = (int)plVar2[2];
            if (iVar7 != -1) {
              uVar1 = DAT_18023f028 * iVar7;
              *(longlong *)
               (*(longlong *)(param_1 + 0x108) + (ulonglong)DAT_18023f02c + (ulonglong)uVar1) =
                   lVar8;
              if ((iVar15 != 0) ||
                 (bVar6 = true, lVar9 != *(longlong *)(param_1 + 0x108) + (ulonglong)uVar1)) {
                bVar6 = false;
              }
            }
            break;
          }
          uVar1 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 0x148));
      }
      if (bVar6) {
        FUN_1802190f8(lVar9,param_2,lVar8);
        lVar8 = param_1 + ((ulonglong)(uVar11 >> 6) + 0x2a) * 8;
        uVar13 = (ulonglong)(uVar11 >> 3) & 7;
        *(byte *)(lVar8 + uVar13) =
             *(byte *)(lVar8 + uVar13) & ((byte)(1 << ((ulonglong)uVar11 & 7)) ^ 0xff);
      }
      else {
        *(longlong *)(*(longlong *)(param_1 + 0x110) + (ulonglong)DAT_18023f04c + (ulonglong)uVar5)
             = lVar8;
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
    uVar5 = uVar12 + 1;
    if (uVar11 <= uVar5) break;
    puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar12 * 0x70);
    puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + (ulonglong)uVar5 * 0x70);
    uVar16 = *puVar4;
    uVar18 = puVar4[3];
    uVar17 = puVar4[2];
    puVar3[1] = puVar4[1];
    *puVar3 = uVar16;
    puVar3[3] = uVar18;
    puVar3[2] = uVar17;
    uVar16 = puVar4[4];
    uVar18 = puVar4[7];
    uVar17 = puVar4[6];
    puVar3[5] = puVar4[5];
    puVar3[4] = uVar16;
    puVar3[7] = uVar18;
    puVar3[6] = uVar17;
    uVar16 = puVar4[8];
    uVar18 = puVar4[0xb];
    uVar17 = puVar4[10];
    puVar3[9] = puVar4[9];
    puVar3[8] = uVar16;
    puVar3[0xb] = uVar18;
    puVar3[10] = uVar17;
    uVar16 = puVar4[0xc];
    puVar3[0xd] = puVar4[0xd];
    puVar3[0xc] = uVar16;
    uVar11 = *(uint *)(param_1 + 0x138);
    uVar12 = uVar5;
  }
  *(uint *)(param_1 + 0x138) = uVar11 - 1;
  return;
}

