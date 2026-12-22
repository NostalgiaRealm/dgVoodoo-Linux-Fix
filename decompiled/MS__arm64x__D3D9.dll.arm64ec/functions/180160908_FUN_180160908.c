/*
 * FUN_180160908 at 180160908
 * undefined FUN_180160908(void)
 * Address ranges: 180160908-180160b13;180160b24-180160cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180160908(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  ulonglong local_b0 [2];
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 uStack_42;
  
  if (*(char *)(param_1 + 0xb9) == '\0') {
    uVar13 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      if (*(int *)(param_1 + 0x38) == 0) {
        puVar11 = (ulonglong *)0x0;
        puVar9 = (ulonglong *)&DAT_00000008;
        puVar19 = (ulonglong *)&DAT_00000010;
        goto LAB_18016096c;
      }
      do {
        lVar15 = *(longlong *)(param_1 + 0x30) + uVar13 * 0x38;
        puVar11 = (ulonglong *)(lVar15 + 8);
        puVar9 = (ulonglong *)(lVar15 + 0x10);
        puVar19 = (ulonglong *)(lVar15 + 0x18);
LAB_18016096c:
        local_44 = 0;
        uStack_98 = puVar19[1];
        local_a0 = *puVar19;
        uStack_88 = puVar19[3];
        local_90 = puVar19[2];
        uVar18 = *puVar11;
        uVar16 = *puVar9;
        uVar14 = *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78);
        local_48 = 0xffffffff;
        local_80 = uVar18;
        uStack_78 = uVar16;
        local_70 = uVar14;
        local_68 = local_a0;
        uStack_60 = uStack_98;
        uStack_58 = local_90;
        uStack_50 = uStack_88;
        thunk_FUN_18021cdd8(param_1 + 0x80);
        uVar3 = *(uint *)(param_1 + 0x78);
        uVar8 = 0;
        local_b0[0] = uVar18;
        if (uVar3 != 0) {
          uVar10 = uVar3;
          do {
            uVar4 = uVar10 + uVar8 >> 1;
            uVar7 = (ulonglong)uVar4;
            uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar7 * 0x18);
            if (uVar12 <= uVar18) {
              if (uVar18 <= uVar12) break;
              uVar8 = uVar4 + 1;
              uVar7 = (ulonglong)uVar8;
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (uVar10 != uVar8);
          if ((((uint)uVar7 != uVar3) &&
              (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar7 * 0x18),
              *puVar11 == uVar18)) && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
            *(undefined1 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)(uint)*puVar11 * 0x40 + 0x3d)
                 = 1;
            FUN_180161398(param_1 + 0x68,local_b0);
          }
        }
        uVar8 = *(uint *)(param_1 + 0x54);
        uVar7 = (ulonglong)uVar8;
        if (uVar8 != 0xffffffff) {
          plVar1 = (longlong *)(*(longlong *)(param_1 + 0x40) + uVar7 * 0x40);
          if (*plVar1 != 0) {
            uVar7 = (ulonglong)*(uint *)(plVar1 + 7);
          }
          uVar8 = (uint)uVar7;
        }
        if (uVar8 == 0xffffffff) {
          iVar6 = *(int *)(param_1 + 0x48);
          iVar2 = *(int *)(param_1 + 0x4c);
          if (iVar6 != iVar2) {
            puVar11 = (ulonglong *)
                      (*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x40);
            puVar11[1] = uStack_78;
            *puVar11 = local_80;
            puVar11[3] = local_68;
            puVar11[2] = local_70;
            puVar11[5] = uStack_58;
            puVar11[4] = uStack_60;
            puVar11[7] = CONCAT26(uStack_42,CONCAT24(local_44,local_48));
            puVar11[6] = uStack_50;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            if (*(uint *)(param_1 + 0x54) != 0xffffffff) {
              *(int *)(*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x54) * 0x40 +
                      0x38) = iVar6;
            }
            *(int *)(param_1 + 0x54) = iVar6;
            if (*(int *)(param_1 + 0x50) == -1) {
              *(int *)(param_1 + 0x50) = iVar6;
            }
            goto LAB_180160b78;
          }
          uVar8 = iVar2 << 1;
          if (iVar2 == 0) {
            uVar8 = 0x10;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar8);
          lVar15 = CONCAT44(0,uVar8) << 6;
          if (SUB168(auVar5 * ZEXT816(0x40),8) != 0) {
            lVar15 = -1;
          }
          lVar15 = FUN_18021c090(lVar15);
          if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0x40),
                                (ulonglong)*(uint *)(param_1 + 0x4c) << 6);
          }
        }
        else {
          lVar17 = uVar7 * 0x40;
          *(ulonglong *)(*(longlong *)(param_1 + 0x40) + lVar17) = uVar18;
          *(ulonglong *)(lVar17 + *(longlong *)(param_1 + 0x40) + 8) = uVar16;
          *(ulonglong *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x10) = uVar14;
          lVar15 = lVar17 + *(longlong *)(param_1 + 0x40);
          *(ulonglong *)(lVar15 + 0x20) = uStack_98;
          *(ulonglong *)(lVar15 + 0x18) = local_a0;
          *(ulonglong *)(lVar15 + 0x30) = uStack_88;
          *(ulonglong *)(lVar15 + 0x28) = local_90;
          *(undefined1 *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x3c) = 0;
          *(undefined1 *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x3d) = 0;
          *(int *)(param_1 + 0x54) = (int)uVar7;
LAB_180160b78:
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        thunk_FUN_18021cdec(param_1 + 0x80);
        uVar14 = local_a0;
        if (*(int *)(uVar18 + 0x10) == 9) {
          uVar16 = local_90 & 0xffffffff;
          FUN_1802024f8(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1548),local_a0,0,uVar16);
          FUN_180202560(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1548),uVar14,0,uVar16,1,
                        uStack_98,uVar16 << 3);
          *puVar19 = 0;
        }
        uVar8 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x38));
    }
    *(undefined1 *)(param_1 + 0xb9) = 1;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    thunk_FUN_18021cdd8(param_1 + 0x80);
    uVar8 = *(uint *)(param_1 + 0x50);
    while (uVar8 != 0xffffffff) {
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar8 * 0x40);
      lVar15 = *plVar1;
      if (lVar15 == 0) break;
      if ((*(char *)((longlong)plVar1 + 0x3c) != '\0') &&
         (*(char *)((longlong)plVar1 + 0x3d) == '\0')) {
        lVar17 = plVar1[1];
        while (iVar6 = FUN_180101210(lVar15 + 0x54,1,0), iVar6 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
        }
        if (lVar17 == *(longlong *)(lVar15 + 0x30)) {
          FUN_180101210(lVar15 + 0x50,3,2);
        }
        *(undefined4 *)(lVar15 + 0x54) = 0;
      }
      uVar8 = *(uint *)(plVar1 + 7);
    }
    thunk_FUN_18021cdec(param_1 + 0x80);
    thunk_FUN_18021cf54(*(undefined8 *)(param_1 + 0xb0));
  }
  return;
}

