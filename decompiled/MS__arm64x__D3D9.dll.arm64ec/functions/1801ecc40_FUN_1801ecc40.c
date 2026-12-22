/*
 * FUN_1801ecc40 at 1801ecc40
 * undefined FUN_1801ecc40(void)
 * Address ranges: 1801ecc40-1801ece93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801ecc40(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  int iVar8;
  longlong lVar9;
  ulonglong *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  int local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_68[0] = FUN_1801ed128(param_1,*(undefined8 *)(param_1 + 0x58),
                              *(undefined4 *)(param_1 + 0x60));
  bVar7 = local_68[0] != -1;
  if (local_68[0] == -1) {
    return false;
  }
  uVar12 = (ulonglong)*(uint *)(param_1 + 0x80);
  uVar15 = 0;
  lVar13 = *(longlong *)(param_1 + 0x90);
  lVar11 = lVar13 + uVar12 * 0x18;
  uVar4 = *(uint *)(lVar11 + 0x10);
  if (uVar4 != 0) {
    lVar17 = *(longlong *)(param_1 + 0x70);
    lVar9 = *(longlong *)(lVar13 + uVar12 * 0x18 + 8);
    do {
      iVar8 = FUN_18021c750(lVar17 + (ulonglong)*(uint *)(lVar9 + uVar15 * 0x28),
                            lVar17 + local_68[0]);
      if (iVar8 == 0) {
        *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
        break;
      }
      uVar1 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar1;
    } while (uVar1 < uVar4);
  }
  iVar8 = *(int *)(lVar11 + 0x10);
  if ((int)uVar15 != iVar8) goto LAB_1801ece6c;
  lVar13 = lVar13 + uVar12 * 0x18;
  uVar16 = 0;
  local_60 = 0;
  uStack_58 = 0;
  iVar5 = *(int *)(lVar13 + 0x14);
  uVar18 = 0;
  local_50 = 0;
  uStack_48 = 0;
  if (iVar8 == iVar5) {
    uVar4 = iVar5 << 1;
    if (iVar5 == 0) {
      uVar4 = 0x10;
    }
    uVar14 = CONCAT44(0,uVar4);
    uVar12 = uVar14 * 0x28;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar14;
    if (SUB168(auVar6 * ZEXT816(0x28),8) != 0) {
      uVar12 = 0xffffffffffffffff;
    }
    lVar11 = uVar12 + 8;
    if (0xfffffffffffffff7 < uVar12) {
      lVar11 = -1;
    }
    puVar10 = (ulonglong *)FUN_18021c090(lVar11);
    if (puVar10 != (ulonglong *)0x0) {
      puVar3 = puVar10 + 1;
      *puVar10 = uVar14;
      puVar10 = puVar3;
      if (uVar4 != 0) {
        do {
          puVar10[1] = 0;
          puVar10[2] = 0;
          uVar14 = uVar14 - 1;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar10 = puVar10 + 5;
        } while (uVar14 != 0);
      }
      uVar1 = *(uint *)(lVar13 + 0x14);
      uVar12 = 0;
      lVar11 = *(longlong *)(lVar13 + 8);
      if (uVar1 != 0) {
        do {
          FUN_1801ed890(puVar3 + uVar12 * 5,lVar11 + uVar12 * 0x28);
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
      lVar11 = *(longlong *)(lVar13 + 8);
      if (lVar11 != 0) {
        lVar9 = *(longlong *)(lVar11 + -8);
        lVar17 = lVar11 + lVar9 * 0x28;
        for (; lVar9 != 0; lVar9 = lVar9 + -1) {
          FUN_18021c0c0(*(undefined8 *)(lVar17 + -0x10));
          FUN_18021c0c0(*(undefined8 *)(lVar17 + -0x20));
          lVar17 = lVar17 + -0x28;
        }
        FUN_18021c0c0(lVar11 + -8,*(longlong *)(lVar11 + -8) * 0x28 + 8);
      }
      *(ulonglong **)(lVar13 + 8) = puVar3;
      *(uint *)(lVar13 + 0x14) = uVar4;
      goto LAB_1801ece30;
    }
    bVar7 = false;
  }
  else {
LAB_1801ece30:
    uVar4 = *(uint *)(lVar13 + 0x10);
    *(uint *)(lVar13 + 0x10) = uVar4 + 1;
    FUN_1801ed890(*(longlong *)(lVar13 + 8) + (ulonglong)uVar4 * 0x28,local_68);
    bVar7 = true;
    uVar16 = local_60;
    uVar18 = local_50;
  }
  FUN_18021c0c0(uVar18);
  FUN_18021c0c0(uVar16);
LAB_1801ece6c:
  *(int *)(param_1 + 0x84) = (int)uVar15;
  return bVar7;
}

