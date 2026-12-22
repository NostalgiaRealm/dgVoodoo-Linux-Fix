/*
 * FUN_1801f7470 at 1801f7470
 * undefined FUN_1801f7470(void)
 * Address ranges: 1801f7470-1801f76fb;1801f7748-1801f7797;1801f77a8-1801f77df;1801f77e4-1801f7813;1801f786c-1801f79df;1801f79f4-1801f7a27;1801f7a2c-1801f7a57;1801f7ab0-1801f7b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f7470(longlong param_1,ulonglong param_2,int *param_3,int *param_4,int param_5,
                  ulonglong param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  iVar6 = *param_3;
  iVar1 = param_3[1];
  if ((param_6 & 1) == 0) {
    uVar13 = 0;
    uVar15 = (ulonglong)
             (param_3[3] & 0x1fU |
             (param_3[4] & 0x1fU |
             (param_3[5] & 7U | (param_3[6] & 0x1fU | (param_3[7] & 0x1fU) << 5) << 3) << 5) << 5)
             << 6 | ((ulonglong)(uint)param_3[8] & 7 |
                    ((ulonglong)*(byte *)(param_3 + 9) & 0xffffffffffff000f |
                    ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
                    ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
                    ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 5) << 0x1d |
             (ulonglong)(param_3[0x1a] != 0) << 5 | (ulonglong)(param_3[0x12] != 0) << 4 |
             (ulonglong)(param_3[10] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2 |
             (ulonglong)(iVar6 != 0) | (ulonglong)(iVar1 != 0) << 1;
    uVar11 = *(uint *)(param_1 + 0xc24);
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar12 = uVar11;
      do {
        uVar13 = uVar12 + uVar9 >> 1;
        uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0xc18) + (ulonglong)uVar13 * 0x118);
        uVar5 = uVar13;
        if (uVar8 <= uVar15) {
          if (uVar15 <= uVar8) break;
          uVar13 = uVar13 + 1;
          uVar9 = uVar13;
          uVar5 = uVar12;
        }
        uVar12 = uVar5;
      } while (uVar12 != uVar9);
    }
    if ((uVar13 == uVar11) ||
       (*(ulonglong *)(*(longlong *)(param_1 + 0xc18) + (ulonglong)uVar13 * 0x118) != uVar15)) {
      if (uVar11 == *(uint *)(param_1 + 0xc20)) {
        uVar8 = CONCAT44(0,*(uint *)(param_1 + 0xc20) << 1);
        lVar10 = uVar8 * 0x118;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar8;
        if (SUB168(auVar3 * ZEXT816(0x118),8) != 0) {
          lVar10 = -1;
        }
        lVar10 = FUN_18021c090(lVar10);
        if (lVar10 != 0) {
          if (*(int *)(param_1 + 0xc20) != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar10,*(undefined8 *)(param_1 + 0xc18),0x118);
          }
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0xc18));
          *(longlong *)(param_1 + 0xc18) = lVar10;
          *(int *)(param_1 + 0xc20) = *(int *)(param_1 + 0xc20) << 1;
        }
      }
      uVar11 = *(uint *)(param_1 + 0xc24);
      lVar10 = *(longlong *)(param_1 + 0xc18);
      if (uVar13 < uVar11) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar10 + (ulonglong)uVar11 * 0x118,
                            lVar10 + (ulonglong)(uVar11 - 1) * 0x118,0x118);
      }
      *(ulonglong *)(lVar10 + (ulonglong)uVar13 * 0x118) = uVar15;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48((ulonglong)uVar13 * 0x118 + *(longlong *)(param_1 + 0xc18) + 8,param_3,
                          0x108);
    }
    lVar10 = *(longlong *)(param_1 + 0xc18);
LAB_1801f7ab4:
    lVar10 = *(longlong *)(lVar10 + (ulonglong)uVar13 * 0x118 + 0x110);
    if (((lVar10 != *(longlong *)(param_1 + 0x6e0)) || (param_5 != *(int *)(param_1 + 0x6f4))) ||
       ((param_4 != (int *)0x0 &&
        ((((*param_4 != *(int *)(param_1 + 0x6f8) || (param_4[1] != *(int *)(param_1 + 0x6fc))) ||
          (param_4[2] != *(int *)(param_1 + 0x700))) || (param_4[3] != *(int *)(param_1 + 0x704)))))
       )) {
      uVar7 = (*(code *)puVar4)();
      (*extraout_x11_00)(uVar7,lVar10,param_4,param_5);
      *(longlong *)(param_1 + 0x6e0) = lVar10;
      *(int *)(param_1 + 0x6f4) = param_5;
      if (param_4 != (int *)0x0) {
        *(int *)(param_1 + 0x6f8) = *param_4;
        *(int *)(param_1 + 0x6fc) = param_4[4];
        *(int *)(param_1 + 0x700) = param_4[8];
        *(int *)(param_1 + 0x704) = param_4[0xc];
      }
    }
    return;
  }
  uVar15 = 0x20;
  if (param_3[0x1a] == 0) {
    uVar15 = 0;
  }
  uVar13 = 0;
  uVar9 = *(uint *)(param_1 + 0xc44);
  uVar15 = ((ulonglong)
            (param_3[0x14] & 0x1fU |
            (param_3[0x15] & 7U |
            (param_3[0x16] & 0x1fU | (param_3[0x17] & 0x1fU | (param_3[0x18] & 7U) << 5) << 5) << 3)
            << 5) << 5 |
            ((ulonglong)(uint)param_3[0x1b] & 0x1f |
            ((ulonglong)(uint)param_3[0x1c] & 0x1f |
            ((ulonglong)(uint)param_3[0x1d] & 7 |
            ((ulonglong)(uint)param_3[0x1e] & 0x1f |
            ((ulonglong)(uint)param_3[0x1f] & 0x1f | ((ulonglong)(uint)param_3[0x20] & 7) << 5) << 5
            ) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[0x13] & 0x1f) +
           ((ulonglong)
            (param_3[4] & 0x1fU |
            (param_3[5] & 7U |
            (param_3[6] & 0x1fU | (param_3[7] & 0x1fU | (param_3[8] & 7U) << 5) << 5) << 3) << 5) <<
            5 | ((ulonglong)(uint)param_3[0xb] & 0x1f |
                ((ulonglong)(uint)param_3[0xc] & 0x1f |
                ((ulonglong)(uint)param_3[0xd] & 7 |
                ((ulonglong)(uint)param_3[0xe] & 0x1f |
                ((ulonglong)(uint)param_3[0xf] & 0x1f | ((ulonglong)(uint)param_3[0x10] & 7) << 5)
                << 5) << 3) << 5) << 5) << 0x20 | (ulonglong)(uint)param_3[3] & 0x1f) +
           (uVar15 | ((ulonglong)*(byte *)(param_3 + 9) & 0xf |
                     ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
                     ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
                     ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 0x22 |
            (ulonglong)(param_3[0x12] != 0) << 4 | (ulonglong)(param_3[10] != 0) << 3 |
            (ulonglong)(param_3[2] != 0) << 2 | (ulonglong)(iVar6 != 0) |
           (ulonglong)(iVar1 != 0) << 1);
  uVar11 = 0;
  if (uVar9 != 0) {
    uVar12 = uVar9;
    do {
      uVar13 = uVar12 + uVar11 >> 1;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0xc38) + (ulonglong)uVar13 * 0x118);
      uVar5 = uVar13;
      if (uVar8 <= uVar15) {
        if (uVar15 <= uVar8) break;
        uVar11 = uVar13 + 1;
        uVar13 = uVar11;
        uVar5 = uVar12;
      }
      uVar12 = uVar5;
    } while (uVar12 != uVar11);
  }
  if (uVar13 != uVar9) {
    lVar14 = (ulonglong)uVar13 * 0x118;
    lVar10 = *(longlong *)(param_1 + 0xc38) + lVar14;
    if (*(ulonglong *)(*(longlong *)(param_1 + 0xc38) + lVar14) == uVar15) {
      if ((((iVar6 != *(int *)(lVar10 + 8)) || (iVar1 != *(int *)(lVar10 + 0xc))) ||
          (iVar6 = FUN_18021ccb0(param_3 + 2,lVar10 + 0x10,0x20), iVar6 != 0)) ||
         (((iVar6 = FUN_18021ccb0(param_3 + 10,lVar10 + 0x30,0x20), iVar6 != 0 ||
           (iVar6 = FUN_18021ccb0(param_3 + 0x12,lVar10 + 0x50,0x20), iVar6 != 0)) ||
          (iVar6 = FUN_18021ccb0(param_3 + 0x1a,lVar10 + 0x70,0x20), iVar6 != 0)))) {
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11)();
        *(ulonglong *)(*(longlong *)(param_1 + 0xc38) + lVar14) = uVar15;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar14 + *(longlong *)(param_1 + 0xc38) + 8,param_3,0x108);
      }
      lVar10 = *(longlong *)(param_1 + 0xc38);
      goto LAB_1801f7ab4;
    }
  }
  if (uVar9 == *(uint *)(param_1 + 0xc40)) {
    uVar8 = CONCAT44(0,*(uint *)(param_1 + 0xc40) << 1);
    lVar10 = uVar8 * 0x118;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar8;
    if (SUB168(auVar2 * ZEXT816(0x118),8) != 0) {
      lVar10 = -1;
    }
    lVar10 = FUN_18021c090(lVar10);
    if (lVar10 != 0) {
      if (*(int *)(param_1 + 0xc40) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar10,*(undefined8 *)(param_1 + 0xc38),0x118);
      }
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0xc38));
      *(longlong *)(param_1 + 0xc38) = lVar10;
      *(int *)(param_1 + 0xc40) = *(int *)(param_1 + 0xc40) << 1;
    }
  }
  uVar11 = *(uint *)(param_1 + 0xc44);
  if (uVar13 < uVar11) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*(longlong *)(param_1 + 0xc38) + (ulonglong)uVar11 * 0x118,
                        *(longlong *)(param_1 + 0xc38) + (ulonglong)(uVar11 - 1) * 0x118,0x118);
  }
  *(ulonglong *)(*(longlong *)(param_1 + 0xc38) + (ulonglong)uVar13 * 0x118) = uVar15;
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48((ulonglong)uVar13 * 0x118 + *(longlong *)(param_1 + 0xc38) + 8,param_3,0x108);
}

