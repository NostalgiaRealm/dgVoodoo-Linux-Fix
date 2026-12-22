/*
 * FUN_18005a468 at 18005a468
 * undefined8 __cdecl FUN_18005a468(longlong param_1, ulonglong param_2, int * param_3)
 * Address ranges: 18005a468-18005a84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005a468(longlong param_1,ulonglong param_2,int *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  SIZE_T SVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  LPVOID pvVar13;
  uint uVar14;
  longlong lVar15;
  
  lVar12 = *(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = 0x200;
  if (param_3[0x21] == 0) {
    uVar1 = 0;
  }
  uVar11 = 0x20000;
  if (param_3[1] == 0) {
    uVar11 = 0;
  }
  uVar2 = *(uint *)(lVar12 + 0x22dc);
  uVar14 = 0;
  uVar1 = ((ulonglong)
           (param_3[0x19] & 0x1fU |
           (param_3[0x1a] & 7U |
           (param_3[0x1b] & 0x1fU | (param_3[0x1c] & 0x1fU | (param_3[0x1d] & 7U) << 5) << 5) << 3)
           << 5) << 5 |
           ((ulonglong)(uint)param_3[0x22] & 0x1f |
           ((ulonglong)(uint)param_3[0x23] & 0x1f |
           ((ulonglong)(uint)param_3[0x24] & 7 |
           ((ulonglong)(uint)param_3[0x25] & 0x1f |
           ((ulonglong)(uint)param_3[0x26] & 0x1f | ((ulonglong)(uint)param_3[0x27] & 7) << 5) << 5)
           << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[0x18] & 0x1f) +
          ((ulonglong)
           (param_3[5] & 0x1fU |
           (param_3[6] & 7U |
           (param_3[7] & 0x1fU | (param_3[8] & 0x1fU | (param_3[9] & 7U) << 5) << 5) << 3) << 5) <<
           5 | ((ulonglong)(uint)param_3[0xe] & 0x1f |
               ((ulonglong)(uint)param_3[0xf] & 0x1f |
               ((ulonglong)(uint)param_3[0x10] & 7 |
               ((ulonglong)(uint)param_3[0x11] & 0x1f |
               ((ulonglong)(uint)param_3[0x12] & 0x1f | ((ulonglong)(uint)param_3[0x13] & 7) << 5)
               << 5) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[4] & 0x1f) +
          (uVar1 | ((ulonglong)(uint)param_3[10] & 0xffc000000000000f |
                   ((ulonglong)(uint)param_3[0x14] & 0xfffc00000000000f |
                   ((ulonglong)(uint)param_3[0x1e] & 0xffffc0000000000f |
                   ((ulonglong)(uint)param_3[0x28] & 0xf |
                   ((ulonglong)*(byte *)(param_3 + 0xb) & 0xffffffffc000000f |
                   ((ulonglong)*(byte *)(param_3 + 0x15) & 0xfffffffffc00000f |
                   ((ulonglong)*(byte *)(param_3 + 0x1f) & 0xffffffffffc0000f |
                   (uVar11 | (ulonglong)(*param_3 != 0) << 0x10 |
                   (ulonglong)*(byte *)(param_3 + 0x29) & 0xf) << 4) << 4) << 4) << 0xc) << 4) << 4)
                   << 4) << 10 | (ulonglong)(param_3[0x20] != 0) << 8 |
           (ulonglong)(param_3[0x17] != 0) << 7 | (ulonglong)(param_3[0x16] != 0) << 6 |
           (ulonglong)(param_3[0xd] != 0) << 5 | (ulonglong)(param_3[0xc] != 0) << 4 |
           (ulonglong)(param_3[3] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2);
  uVar9 = 0;
  if (uVar2 != 0) {
    uVar10 = uVar2;
    do {
      uVar14 = uVar10 + uVar9 >> 1;
      uVar11 = *(ulonglong *)(*(longlong *)(lVar12 + 0x22d0) + (ulonglong)uVar14 * 0x158);
      uVar4 = uVar14;
      if (uVar11 <= uVar1) {
        if (uVar1 <= uVar11) break;
        uVar9 = uVar14 + 1;
        uVar14 = uVar9;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar9);
  }
  if (uVar14 != uVar2) {
    lVar15 = (ulonglong)uVar14 * 0x158;
    lVar7 = *(longlong *)(lVar12 + 0x22d0) + lVar15;
    if (*(ulonglong *)(*(longlong *)(lVar12 + 0x22d0) + lVar15) == uVar1) {
      if ((((*param_3 != *(int *)(lVar7 + 8)) || (param_3[1] != *(int *)(lVar7 + 0xc))) ||
          (iVar5 = FUN_180061068((byte *)(param_3 + 2),(byte *)(lVar7 + 0x10),0x28), iVar5 != 0)) ||
         (((iVar5 = FUN_180061068((byte *)(param_3 + 0xc),(byte *)(lVar7 + 0x38),0x28), iVar5 != 0
           || (iVar5 = FUN_180061068((byte *)(param_3 + 0x16),(byte *)(lVar7 + 0x60),0x28),
              iVar5 != 0)) ||
          (iVar5 = FUN_180061068((byte *)(param_3 + 0x20),(byte *)(lVar7 + 0x88),0x28), iVar5 != 0))
         )) {
        pvVar13 = *(LPVOID *)(lVar7 + 0x150);
        FUN_180043a10(*(longlong **)(lVar12 + 0x22e0),(longlong)pvVar13);
        FUN_180060520(pvVar13);
        *(ulonglong *)(*(longlong *)(lVar12 + 0x22d0) + lVar15) = uVar1;
        thunk_FUN_180001270((undefined8 *)(lVar15 + *(longlong *)(lVar12 + 0x22d0) + 8),
                            (undefined8 *)param_3,0x148);
        puVar6 = (undefined8 *)FUN_1800604e0(0x148);
        if (puVar6 != (undefined8 *)0x0) {
          thunk_FUN_180001270(puVar6,(undefined8 *)param_3,0x148);
        }
        *(undefined8 **)(lVar15 + *(longlong *)(lVar12 + 0x22d0) + 0x150) = puVar6;
      }
      goto LAB_18005a82c;
    }
  }
  if (uVar2 == *(uint *)(lVar12 + 0x22d8)) {
    uVar11 = CONCAT44(0,*(uint *)(lVar12 + 0x22d8) << 1);
    SVar8 = uVar11 * 0x158;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar11;
    if (SUB168(auVar3 * ZEXT816(0x158),8) != 0) {
      SVar8 = 0xffffffffffffffff;
    }
    lVar7 = thunk_FUN_1800604e0(SVar8);
    if (lVar7 != 0) {
      uVar11 = 0;
      if (*(int *)(lVar12 + 0x22d8) != 0) {
        do {
          thunk_FUN_180001270((undefined8 *)(lVar7 + uVar11 * 0x158),
                              (undefined8 *)(*(longlong *)(lVar12 + 0x22d0) + uVar11 * 0x158),0x158)
          ;
          uVar9 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar9;
        } while (uVar9 < *(uint *)(lVar12 + 0x22d8));
      }
      thunk_FUN_180060520(*(LPVOID *)(lVar12 + 0x22d0));
      *(longlong *)(lVar12 + 0x22d0) = lVar7;
      *(int *)(lVar12 + 0x22d8) = *(int *)(lVar12 + 0x22d8) << 1;
    }
  }
  uVar9 = *(uint *)(lVar12 + 0x22dc);
  while (lVar7 = *(longlong *)(lVar12 + 0x22d0), uVar14 < uVar9) {
    thunk_FUN_180001270((undefined8 *)(lVar7 + (ulonglong)uVar9 * 0x158),
                        (undefined8 *)(lVar7 + (ulonglong)(uVar9 - 1) * 0x158),0x158);
    uVar9 = uVar9 - 1;
  }
  lVar15 = (ulonglong)uVar14 * 0x158;
  *(ulonglong *)(lVar7 + lVar15) = uVar1;
  thunk_FUN_180001270((undefined8 *)(lVar15 + *(longlong *)(lVar12 + 0x22d0) + 8),
                      (undefined8 *)param_3,0x148);
  puVar6 = (undefined8 *)FUN_1800604e0(0x148);
  if (puVar6 != (undefined8 *)0x0) {
    thunk_FUN_180001270(puVar6,(undefined8 *)param_3,0x148);
  }
  *(undefined8 **)(lVar15 + *(longlong *)(lVar12 + 0x22d0) + 0x150) = puVar6;
  *(int *)(lVar12 + 0x22dc) = *(int *)(lVar12 + 0x22dc) + 1;
LAB_18005a82c:
  return *(undefined8 *)(*(longlong *)(lVar12 + 0x22d0) + (ulonglong)uVar14 * 0x158 + 0x150);
}

