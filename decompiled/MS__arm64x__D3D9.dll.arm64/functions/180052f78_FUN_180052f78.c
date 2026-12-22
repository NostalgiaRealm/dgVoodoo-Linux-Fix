/*
 * FUN_180052f78 at 180052f78
 * undefined FUN_180052f78(void)
 * Address ranges: 180052f78-18005334b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052f78(longlong param_1)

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
  ulonglong local_c0 [2];
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 uStack_52;
  
  if (*(char *)(param_1 + 0xb9) == '\0') {
    uVar13 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      if (*(int *)(param_1 + 0x38) == 0) {
        puVar11 = (ulonglong *)0x0;
        puVar9 = (ulonglong *)&DAT_00000008;
        puVar19 = (ulonglong *)&DAT_00000010;
        goto LAB_180052fe8;
      }
      do {
        lVar15 = *(longlong *)(param_1 + 0x30) + uVar13 * 0x38;
        puVar11 = (ulonglong *)(lVar15 + 8);
        puVar9 = (ulonglong *)(lVar15 + 0x10);
        puVar19 = (ulonglong *)(lVar15 + 0x18);
LAB_180052fe8:
        local_54 = 0;
        uStack_a8 = puVar19[1];
        local_b0 = *puVar19;
        uStack_98 = puVar19[3];
        local_a0 = puVar19[2];
        uVar18 = *puVar11;
        uVar16 = *puVar9;
        uVar14 = *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78);
        local_58 = 0xffffffff;
        local_90 = uVar18;
        uStack_88 = uVar16;
        local_80 = uVar14;
        local_78 = local_b0;
        uStack_70 = uStack_a8;
        uStack_68 = local_a0;
        uStack_60 = uStack_98;
        (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x80);
        uVar3 = *(uint *)(param_1 + 0x78);
        uVar8 = 0;
        local_c0[0] = uVar18;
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
            FUN_180053a10(param_1 + 0x68,local_c0);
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
LAB_1800531a0:
            puVar11 = (ulonglong *)
                      (*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x40);
            puVar11[1] = uStack_88;
            *puVar11 = local_90;
            puVar11[3] = local_78;
            puVar11[2] = local_80;
            puVar11[5] = uStack_68;
            puVar11[4] = uStack_70;
            puVar11[7] = CONCAT26(uStack_52,CONCAT24(local_54,local_58));
            puVar11[6] = uStack_60;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            if (*(uint *)(param_1 + 0x54) != 0xffffffff) {
              *(int *)(*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x54) * 0x40 +
                      0x38) = iVar6;
            }
            *(int *)(param_1 + 0x54) = iVar6;
            if (*(int *)(param_1 + 0x50) == -1) {
              *(int *)(param_1 + 0x50) = iVar6;
            }
            goto LAB_1800531f4;
          }
          uVar8 = iVar2 << 1;
          if (iVar2 == 0) {
            uVar8 = 0x10;
          }
          lVar15 = CONCAT44(0,uVar8) << 6;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar8);
          if (SUB168(auVar5 * ZEXT816(0x40),8) != 0) {
            lVar15 = -1;
          }
          lVar15 = thunk_FUN_1800ffaf8(lVar15);
          if (lVar15 != 0) {
            thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0x40),
                                (ulonglong)*(uint *)(param_1 + 0x4c) << 6);
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x40));
            *(longlong *)(param_1 + 0x40) = lVar15;
            *(uint *)(param_1 + 0x4c) = uVar8;
            goto LAB_1800531a0;
          }
        }
        else {
          lVar17 = uVar7 * 0x40;
          *(ulonglong *)(*(longlong *)(param_1 + 0x40) + lVar17) = uVar18;
          *(ulonglong *)(lVar17 + *(longlong *)(param_1 + 0x40) + 8) = uVar16;
          *(ulonglong *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x10) = uVar14;
          lVar15 = lVar17 + *(longlong *)(param_1 + 0x40);
          *(ulonglong *)(lVar15 + 0x20) = uStack_a8;
          *(ulonglong *)(lVar15 + 0x18) = local_b0;
          *(ulonglong *)(lVar15 + 0x30) = uStack_98;
          *(ulonglong *)(lVar15 + 0x28) = local_a0;
          *(undefined1 *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x3c) = 0;
          *(undefined1 *)(lVar17 + *(longlong *)(param_1 + 0x40) + 0x3d) = 0;
          *(int *)(param_1 + 0x54) = (int)uVar7;
LAB_1800531f4:
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x80);
        uVar14 = local_b0;
        if (*(int *)(uVar18 + 0x10) == 9) {
          uVar16 = local_a0 & 0xffffffff;
          FUN_1800e62a0(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1548),local_b0,0,uVar16);
          FUN_1800e62f0(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1548),uVar14,0,uVar16,1,
                        uStack_a8,uVar16 << 3);
          *puVar19 = 0;
        }
        uVar8 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x38));
    }
    *(undefined1 *)(param_1 + 0xb9) = 1;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x80);
    uVar8 = *(uint *)(param_1 + 0x50);
    while (uVar8 != 0xffffffff) {
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar8 * 0x40);
      lVar15 = *plVar1;
      if (lVar15 == 0) break;
      if ((*(char *)((longlong)plVar1 + 0x3c) != '\0') &&
         (*(char *)((longlong)plVar1 + 0x3d) == '\0')) {
        lVar17 = plVar1[1];
        while (iVar6 = FUN_1800012a0(lVar15 + 0x54,1,0), iVar6 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
        }
        if (lVar17 == *(longlong *)(lVar15 + 0x30)) {
          FUN_1800012a0(lVar15 + 0x50,3,2);
        }
        *(undefined4 *)(lVar15 + 0x54) = 0;
      }
      uVar8 = *(uint *)(plVar1 + 7);
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x80);
    (*__imp_KERNEL32_dll_SetEvent)(*(undefined8 *)(param_1 + 0xb0));
  }
  return;
}

