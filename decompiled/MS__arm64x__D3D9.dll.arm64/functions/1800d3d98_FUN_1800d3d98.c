/*
 * FUN_1800d3d98 at 1800d3d98
 * undefined FUN_1800d3d98(void)
 * Address ranges: 1800d3d98-1800d3fbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800d3d98(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  int iVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  int local_80 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_80[0] = FUN_1800d4240(param_1,*(undefined8 *)(param_1 + 0x58),
                              *(undefined4 *)(param_1 + 0x60));
  bVar7 = local_80[0] != -1;
  if (local_80[0] == -1) {
    return false;
  }
  uVar10 = (ulonglong)*(uint *)(param_1 + 0x80);
  uVar13 = 0;
  lVar11 = *(longlong *)(param_1 + 0x90);
  lVar17 = lVar11 + uVar10 * 0x18;
  uVar4 = *(uint *)(lVar17 + 0x10);
  if (uVar4 != 0) {
    lVar14 = *(longlong *)(param_1 + 0x70);
    lVar18 = *(longlong *)(lVar11 + uVar10 * 0x18 + 8);
    do {
      iVar8 = func_0x00018021c750(lVar14 + (ulonglong)*(uint *)(lVar18 + uVar13 * 0x28),
                                  lVar14 + local_80[0]);
      if (iVar8 == 0) {
        *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
        break;
      }
      uVar1 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar1;
    } while (uVar1 < uVar4);
  }
  iVar8 = *(int *)(lVar17 + 0x10);
  if ((int)uVar13 != iVar8) goto LAB_1800d3f94;
  lVar11 = lVar11 + uVar10 * 0x18;
  uVar16 = 0;
  local_78 = 0;
  uStack_70 = 0;
  iVar5 = *(int *)(lVar11 + 0x14);
  uVar15 = 0;
  local_68 = 0;
  uStack_60 = 0;
  if (iVar8 == iVar5) {
    uVar4 = iVar5 << 1;
    if (iVar5 == 0) {
      uVar4 = 0x10;
    }
    uVar12 = CONCAT44(0,uVar4);
    uVar10 = uVar12 * 0x28;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    if (SUB168(auVar6 * ZEXT816(0x28),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar17 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar17 = -1;
    }
    puVar9 = (ulonglong *)thunk_FUN_1800ffaf8(lVar17);
    if (puVar9 != (ulonglong *)0x0) {
      puVar3 = puVar9 + 1;
      *puVar9 = uVar12;
      puVar9 = puVar3;
      if (uVar4 != 0) {
        do {
          puVar9[1] = 0;
          puVar9[2] = 0;
          uVar12 = uVar12 - 1;
          puVar9[3] = 0;
          puVar9[4] = 0;
          puVar9 = puVar9 + 5;
        } while (uVar12 != 0);
      }
      uVar1 = *(uint *)(lVar11 + 0x14);
      uVar10 = 0;
      lVar17 = *(longlong *)(lVar11 + 8);
      if (uVar1 != 0) {
        do {
          FUN_1800d48d0(puVar3 + uVar10 * 5,lVar17 + uVar10 * 0x28);
          uVar2 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
      lVar17 = *(longlong *)(lVar11 + 8);
      if (lVar17 != 0) {
        lVar14 = *(longlong *)(lVar17 + -8);
        lVar18 = lVar17 + lVar14 * 0x28;
        for (; lVar14 != 0; lVar14 = lVar14 + -1) {
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar18 + -0x10));
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar18 + -0x20));
          lVar18 = lVar18 + -0x28;
        }
        thunk_FUN_1800ffb38(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x28 + 8);
      }
      *(ulonglong **)(lVar11 + 8) = puVar3;
      *(uint *)(lVar11 + 0x14) = uVar4;
      goto LAB_1800d3f58;
    }
    bVar7 = false;
  }
  else {
LAB_1800d3f58:
    uVar4 = *(uint *)(lVar11 + 0x10);
    *(uint *)(lVar11 + 0x10) = uVar4 + 1;
    FUN_1800d48d0(*(longlong *)(lVar11 + 8) + (ulonglong)uVar4 * 0x28,local_80);
    bVar7 = true;
    uVar15 = local_68;
    uVar16 = local_78;
  }
  thunk_FUN_1800ffb38(uVar15);
  thunk_FUN_1800ffb38(uVar16);
LAB_1800d3f94:
  *(int *)(param_1 + 0x84) = (int)uVar13;
  return bVar7;
}

