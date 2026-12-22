/*
 * FUN_180108570 at 180108570
 * undefined FUN_180108570(void)
 * Address ranges: 180108570-180108873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180108570(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0xd10) != '\0') {
    if (*(longlong *)(param_1 + 0x30) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x48) == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x50) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x67e8) == 0) {
      uVar10 = 0;
      lVar8 = 0;
      do {
        lVar7 = *(longlong *)(param_1 + 0x1338 + lVar8 * 8);
        if (lVar7 != 0) {
          lVar1 = param_1 + lVar8 * 0x84;
          lVar2 = (ulonglong)*(uint *)(lVar1 + 0x7c4) * 3;
          if ((((((((&DAT_1802233d0)[lVar2] != '\0') && (*(int *)(lVar1 + 0x7c8) == 2)) ||
                 (((&DAT_1802233d1)[lVar2] != '\0' && (*(int *)(lVar1 + 0x7cc) == 2)))) ||
                (((&DAT_1802233d2)[lVar2] != '\0' && (*(int *)(lVar1 + 0x828) == 2)))) ||
               ((lVar2 = (ulonglong)*(uint *)(lVar1 + 2000) * 3, (&DAT_1802233d0)[lVar2] != '\0' &&
                (*(int *)(lVar1 + 0x7d4) == 2)))) ||
              ((((&DAT_1802233d1)[lVar2] != '\0' && (*(int *)(lVar1 + 0x7d8) == 2)) ||
               (((&DAT_1802233d2)[lVar2] != '\0' && (*(int *)(lVar1 + 0x82c) == 2)))))) &&
             (((*(int *)(lVar7 + 0x20) - 3U & 0xfffffffd) == 0 &&
              (lVar7 = *(longlong *)(lVar7 + 0x58), lVar7 != 0)))) {
            bVar4 = (((lVar7 == lVar6 || lVar7 == lVar14) || lVar7 == lVar11) || lVar7 == lVar13) ||
                    lVar7 == lVar12;
            if ((bool)*(char *)(lVar8 + param_1 + 0xcd0) != bVar4) {
              uVar5 = (*(code *)puVar3)();
              (*extraout_x11)(uVar5,uVar10,0);
              *(bool *)(lVar8 + param_1 + 0xcd0) = bVar4;
            }
          }
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 1;
      } while (uVar10 < 8);
    }
    else {
      uVar9 = 0;
      do {
        lVar8 = *(longlong *)(param_1 + 0x1338 + uVar9 * 8);
        if ((((lVar8 != 0) &&
             ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x67e8) + 8) + 0x1214) &
              1 << (ulonglong)((uint)uVar9 & 0x1f)) != 0)) &&
            ((*(int *)(lVar8 + 0x20) - 3U & 0xfffffffd) == 0)) &&
           (lVar8 = *(longlong *)(lVar8 + 0x58), lVar8 != 0)) {
          bVar4 = (((lVar8 == lVar6 || lVar8 == lVar14) || lVar8 == lVar11) || lVar8 == lVar13) ||
                  lVar8 == lVar12;
          if ((bool)*(char *)(param_1 + 0xcd0 + uVar9) != bVar4) {
            uVar5 = (*(code *)puVar3)();
            (*extraout_x11_00)(uVar5,uVar9,0);
            *(bool *)(param_1 + 0xcd0 + uVar9) = bVar4;
          }
        }
        uVar10 = (uint)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < 0x10);
    }
    *(undefined1 *)(param_1 + 0xd10) = 0;
  }
  return;
}

