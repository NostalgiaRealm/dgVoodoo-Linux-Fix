/*
 * FUN_1800f88a0 at 1800f88a0
 * undefined FUN_1800f88a0(void)
 * Address ranges: 1800f88a0-1800f8c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f88a0(longlong param_1,ulonglong param_2,int *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  
  lVar10 = *(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00;
  uVar1 = 0x200;
  if (param_3[0x21] == 0) {
    uVar1 = 0;
  }
  uVar9 = 0x20000;
  if (param_3[1] == 0) {
    uVar9 = 0;
  }
  uVar2 = *(uint *)(lVar10 + 0x22dc);
  uVar12 = 0;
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
                   (uVar9 | (ulonglong)(*param_3 != 0) << 0x10 |
                   (ulonglong)*(byte *)(param_3 + 0x29) & 0xf) << 4) << 4) << 4) << 0xc) << 4) << 4)
                   << 4) << 10 | (ulonglong)(param_3[0x20] != 0) << 8 |
           (ulonglong)(param_3[0x17] != 0) << 7 | (ulonglong)(param_3[0x16] != 0) << 6 |
           (ulonglong)(param_3[0xd] != 0) << 5 | (ulonglong)(param_3[0xc] != 0) << 4 |
           (ulonglong)(param_3[3] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2);
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar8 = uVar2;
    do {
      uVar12 = uVar8 + uVar7 >> 1;
      uVar9 = *(ulonglong *)(*(longlong *)(lVar10 + 0x22d0) + (ulonglong)uVar12 * 0x158);
      uVar4 = uVar12;
      if (uVar9 <= uVar1) {
        if (uVar1 <= uVar9) break;
        uVar7 = uVar12 + 1;
        uVar12 = uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
  }
  if (uVar12 != uVar2) {
    lVar13 = (ulonglong)uVar12 * 0x158;
    lVar6 = *(longlong *)(lVar10 + 0x22d0) + lVar13;
    if (*(ulonglong *)(*(longlong *)(lVar10 + 0x22d0) + lVar13) == uVar1) {
      if ((((*param_3 != *(int *)(lVar6 + 8)) || (param_3[1] != *(int *)(lVar6 + 0xc))) ||
          (iVar5 = func_0x00018021ccb0(param_3 + 2,lVar6 + 0x10,0x28), iVar5 != 0)) ||
         (((iVar5 = func_0x00018021ccb0(param_3 + 0xc,lVar6 + 0x38,0x28), iVar5 != 0 ||
           (iVar5 = func_0x00018021ccb0(param_3 + 0x16,lVar6 + 0x60,0x28), iVar5 != 0)) ||
          (iVar5 = func_0x00018021ccb0(param_3 + 0x20,lVar6 + 0x88,0x28), iVar5 != 0)))) {
        uVar11 = *(undefined8 *)(lVar6 + 0x150);
        FUN_1800e9fb0(*(undefined8 *)(lVar10 + 0x22e0),uVar11);
        FUN_1800ffb38(uVar11,0x148);
        *(ulonglong *)(*(longlong *)(lVar10 + 0x22d0) + lVar13) = uVar1;
        thunk_FUN_1800013f0(lVar13 + *(longlong *)(lVar10 + 0x22d0) + 8,param_3,0x148);
        lVar6 = FUN_1800ffaf8(0x148);
        if (lVar6 != 0) {
          thunk_FUN_1800013f0(lVar6,param_3,0x148);
        }
        *(longlong *)(lVar13 + *(longlong *)(lVar10 + 0x22d0) + 0x150) = lVar6;
      }
      goto LAB_1800f8c74;
    }
  }
  if (uVar2 == *(uint *)(lVar10 + 0x22d8)) {
    uVar9 = CONCAT44(0,*(uint *)(lVar10 + 0x22d8) << 1);
    lVar6 = uVar9 * 0x158;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar9;
    if (SUB168(auVar3 * ZEXT816(0x158),8) != 0) {
      lVar6 = -1;
    }
    lVar6 = thunk_FUN_1800ffaf8(lVar6);
    if (lVar6 != 0) {
      uVar9 = 0;
      if (*(int *)(lVar10 + 0x22d8) != 0) {
        do {
          thunk_FUN_1800013f0(lVar6 + uVar9 * 0x158,*(longlong *)(lVar10 + 0x22d0) + uVar9 * 0x158,
                              0x158);
          uVar7 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)(lVar10 + 0x22d8));
      }
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar10 + 0x22d0));
      *(longlong *)(lVar10 + 0x22d0) = lVar6;
      *(int *)(lVar10 + 0x22d8) = *(int *)(lVar10 + 0x22d8) << 1;
    }
  }
  uVar7 = *(uint *)(lVar10 + 0x22dc);
  while (lVar6 = *(longlong *)(lVar10 + 0x22d0), uVar12 < uVar7) {
    thunk_FUN_1800013f0(lVar6 + (ulonglong)uVar7 * 0x158,lVar6 + (ulonglong)(uVar7 - 1) * 0x158,
                        0x158);
    uVar7 = uVar7 - 1;
  }
  lVar13 = (ulonglong)uVar12 * 0x158;
  *(ulonglong *)(lVar6 + lVar13) = uVar1;
  thunk_FUN_1800013f0(lVar13 + *(longlong *)(lVar10 + 0x22d0) + 8,param_3,0x148);
  lVar6 = FUN_1800ffaf8(0x148);
  if (lVar6 != 0) {
    thunk_FUN_1800013f0(lVar6,param_3,0x148);
  }
  *(longlong *)(lVar13 + *(longlong *)(lVar10 + 0x22d0) + 0x150) = lVar6;
  *(int *)(lVar10 + 0x22dc) = *(int *)(lVar10 + 0x22dc) + 1;
LAB_1800f8c74:
  return *(undefined8 *)(*(longlong *)(lVar10 + 0x22d0) + (ulonglong)uVar12 * 0x158 + 0x150);
}

