/*
 * FUN_180005c58 at 180005c58
 * undefined FUN_180005c58(void)
 * Address ranges: 180005c58-180005f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005c58(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (*(char *)(param_1 + 0xd10) != '\0') {
    if (*(longlong *)(param_1 + 0x30) == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x48) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x50) == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x50) + 8) + 0x70);
    }
    if (*(longlong *)(param_1 + 0x67e8) == 0) {
      uVar8 = 0;
      lVar5 = 0;
      do {
        lVar4 = *(longlong *)(param_1 + 0x1338 + lVar5 * 8);
        if (lVar4 != 0) {
          lVar1 = param_1 + lVar5 * 0x84;
          lVar2 = (ulonglong)*(uint *)(lVar1 + 0x7c4) * 3;
          if ((((((((&DAT_180229720)[lVar2] != '\0') && (*(int *)(lVar1 + 0x7c8) == 2)) ||
                 (((&DAT_180229721)[lVar2] != '\0' && (*(int *)(lVar1 + 0x7cc) == 2)))) ||
                (((&DAT_180229722)[lVar2] != '\0' && (*(int *)(lVar1 + 0x828) == 2)))) ||
               ((lVar2 = (ulonglong)*(uint *)(lVar1 + 2000) * 3, (&DAT_180229720)[lVar2] != '\0' &&
                (*(int *)(lVar1 + 0x7d4) == 2)))) ||
              ((((&DAT_180229721)[lVar2] != '\0' && (*(int *)(lVar1 + 0x7d8) == 2)) ||
               (((&DAT_180229722)[lVar2] != '\0' && (*(int *)(lVar1 + 0x82c) == 2)))))) &&
             (((*(int *)(lVar4 + 0x20) - 3U & 0xfffffffd) == 0 &&
              (lVar4 = *(longlong *)(lVar4 + 0x58), lVar4 != 0)))) {
            bVar3 = (((lVar4 == lVar7 || lVar4 == lVar9) || lVar4 == lVar12) || lVar4 == lVar11) ||
                    lVar4 == lVar10;
            if ((bool)*(char *)(lVar5 + param_1 + 0xcd0) != bVar3) {
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                        (*(longlong **)(param_1 + 0x28),uVar8,0,lVar4,0,0,0,bVar3);
              *(bool *)(lVar5 + param_1 + 0xcd0) = bVar3;
            }
          }
        }
        uVar8 = uVar8 + 1;
        lVar5 = lVar5 + 1;
      } while (uVar8 < 8);
    }
    else {
      uVar6 = 0;
      do {
        lVar5 = *(longlong *)(param_1 + 0x1338 + uVar6 * 8);
        if ((((lVar5 != 0) &&
             ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x67e8) + 8) + 0x1214) &
              1 << (ulonglong)((uint)uVar6 & 0x1f)) != 0)) &&
            ((*(int *)(lVar5 + 0x20) - 3U & 0xfffffffd) == 0)) &&
           ((lVar5 = *(longlong *)(lVar5 + 0x58), lVar5 != 0 &&
            (bVar3 = (((lVar5 == lVar7 || lVar5 == lVar9) || lVar5 == lVar12) || lVar5 == lVar11) ||
                     lVar5 == lVar10, (bool)*(char *)(param_1 + 0xcd0 + uVar6) != bVar3)))) {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                    (*(longlong **)(param_1 + 0x28),uVar6,0,lVar5,0,0,0,bVar3);
          *(bool *)(param_1 + 0xcd0 + uVar6) = bVar3;
        }
        uVar8 = (uint)uVar6 + 1;
        uVar6 = (ulonglong)uVar8;
      } while (uVar8 < 0x10);
    }
    *(undefined1 *)(param_1 + 0xd10) = 0;
  }
  return;
}

