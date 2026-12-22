/*
 * FUN_1800e2fc0 at 1800e2fc0
 * undefined FUN_1800e2fc0(void)
 * Address ranges: 1800e2fc0-1800e3443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800e2fc0(longlong param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  byte *pbVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong *plVar19;
  uint uVar20;
  longlong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  uVar20 = 0xffffffff;
  if (*(uint *)(param_1 + 0x18) < param_2) {
    return 0xffffffff;
  }
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x28);
  uVar18 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      puVar12 = (undefined8 *)0x0;
      plVar6 = (longlong *)&DAT_00000008;
      goto LAB_1800e3040;
    }
    do {
      lVar13 = *(longlong *)(param_1 + 0x68) + uVar18 * 0x18;
      puVar12 = (undefined8 *)(lVar13 + 8);
      plVar6 = (longlong *)(lVar13 + 0x10);
LAB_1800e3040:
      uVar5 = (**(code **)(*(longlong *)*puVar12 + 0x40))();
      plVar6 = (longlong *)*plVar6;
      uVar14 = *(uint *)(plVar6 + 2);
      uVar16 = 0xffffffff;
      while (uVar14 != 0xffffffff) {
        uVar7 = (ulonglong)uVar14;
        lVar17 = *plVar6;
        lVar10 = uVar7 * 0x18;
        lVar13 = lVar10 + 0x10;
        puVar1 = (undefined4 *)(lVar17 + lVar10);
        if (*(int *)(lVar17 + lVar10) == -1) break;
        if (uVar5 < *(ulonglong *)(puVar1 + 2)) {
          uVar14 = *(uint *)(lVar13 + lVar17);
          uVar16 = uVar7;
        }
        else {
          param_1 = FUN_1800e2e80(param_1,*(int *)(lVar17 + lVar10),puVar1[1]);
          uVar14 = *(uint *)(lVar13 + lVar17);
          *puVar1 = 0xffffffff;
          iVar4 = (int)uVar16;
          if ((uVar14 == 0xffffffff) || (*(int *)(*plVar6 + (ulonglong)uVar14 * 0x18) == -1)) {
            if (iVar4 != -1) {
              *(int *)((longlong)plVar6 + 0x14) = iVar4;
            }
          }
          else {
            if (iVar4 == -1) {
              *(uint *)(plVar6 + 2) = uVar14;
            }
            else {
              *(uint *)(*plVar6 + (uVar16 & 0xffffffff) * 0x18 + 0x10) = uVar14;
            }
            *(undefined4 *)(lVar13 + lVar17) =
                 *(undefined4 *)
                  (*plVar6 + (ulonglong)*(uint *)((longlong)plVar6 + 0x14) * 0x18 + 0x10);
            *(int *)(*plVar6 + (ulonglong)*(uint *)((longlong)plVar6 + 0x14) * 0x18 + 0x10) =
                 (int)uVar7;
          }
        }
      }
      uVar14 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar14;
    } while (uVar14 < *(uint *)(param_1 + 0x70));
  }
  uVar14 = 0xffffffff;
  uVar18 = 0;
  if (*(int *)(param_1 + 0x58) < 1) {
LAB_1800e3298:
    plVar19 = (longlong *)(param_1 + 0x50);
    uStack_64 = *(undefined4 *)(param_1 + 0x18);
    local_60 = *(undefined4 *)(param_1 + 0x1c);
    local_70 = (longlong *)0x0;
    local_68 = *(undefined4 *)(param_1 + 0x14);
    uStack_5c = 0;
    plVar6 = *(longlong **)
              (*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
    iVar4 = (**(code **)(*plVar6 + 0x70))(plVar6,&local_68,&DAT_180235000,&local_70);
    if (iVar4 < 0) goto LAB_1800e3414;
    lVar13 = thunk_FUN_1800ffaf8(*(uint *)(param_1 + 0x18) >> 3);
    plVar6 = local_70;
    if (lVar13 == 0) {
LAB_1800e3404:
      (**(code **)(*local_70 + 0x10))();
      goto LAB_1800e3414;
    }
    iVar4 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x58) == iVar4) {
      uVar14 = iVar4 << 1;
      if (iVar4 == 0) {
        uVar14 = 0x10;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar14);
      lVar10 = CONCAT44(0,uVar14) << 4;
      if (SUB168(auVar3 * ZEXT816(0x10),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = thunk_FUN_1800ffaf8(lVar10);
      if (lVar10 == 0) {
        thunk_FUN_1800ffb38(lVar13);
        goto LAB_1800e3404;
      }
      thunk_FUN_1800013f0(lVar10,*plVar19,(ulonglong)*(uint *)(param_1 + 0x5c) << 4);
      thunk_FUN_1800ffb38(*plVar19);
      *plVar19 = lVar10;
      *(uint *)(param_1 + 0x5c) = uVar14;
    }
    puVar12 = (undefined8 *)(*plVar19 + (ulonglong)*(uint *)(param_1 + 0x58) * 0x10);
    *puVar12 = plVar6;
    puVar12[1] = lVar13;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    func_0x00018021cd00(lVar13,0,*(uint *)(param_1 + 0x18) >> 3);
    uVar11 = *(uint *)(param_1 + 0x58);
    if (uVar11 == 0) goto LAB_1800e3414;
    uVar14 = 0;
  }
  else {
    do {
      uVar11 = (uint)uVar18;
      if (uVar14 != 0xffffffff) goto LAB_1800e3394;
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar16 = 0;
      pbVar9 = *(byte **)(*(longlong *)(param_1 + 0x50) + uVar18 * 0x10 + 8);
      uVar18 = (ulonglong)-(uint)((*pbVar9 & 1) != 0);
      uVar14 = 0xffffffff;
      if (uVar2 != 0) {
        do {
          uVar14 = (uint)uVar18;
          if (uVar14 == 0xffffffff) {
            uVar5 = -1L << (uVar16 & 0x3f);
            uVar14 = (uint)uVar16 & 0xffffffc0;
            puVar8 = (ulonglong *)(pbVar9 + (uVar16 >> 6) * 8);
            while (uVar18 = (ulonglong)uVar14, puVar8 < pbVar9 + (uVar2 >> 3)) {
              uVar5 = uVar5 & (*puVar8 ^ 0xffffffffffffffff);
              uVar18 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
              uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
              uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
              uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
              uVar15 = (uint)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
              if ((1 - (uVar15 >> 6) & 0xff) != 0) {
                uVar18 = (ulonglong)(uVar15 + uVar14);
                break;
              }
              uVar14 = uVar14 + 0x40;
              uVar5 = 0xffffffffffffffff;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            uVar5 = -1L << (uVar18 & 0x3f);
            uVar16 = (ulonglong)(uVar14 & 0xffffffc0);
            puVar8 = (ulonglong *)(pbVar9 + (uVar18 >> 6) * 8);
            while (puVar8 < pbVar9 + (uVar2 >> 3)) {
              uVar18 = (*puVar8 & uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (*puVar8 & uVar5 & 0x5555555555555555) << 1;
              uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
              uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
              uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
              uVar15 = (uint)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
              if ((1 - (uVar15 >> 6) & 0xff) != 0) {
                uVar16 = (ulonglong)(uVar15 + (int)uVar16);
                break;
              }
              uVar15 = (int)uVar16 + 0x40;
              uVar16 = (ulonglong)uVar15;
              if (uVar2 < uVar15 - uVar14) break;
              uVar5 = 0xffffffffffffffff;
              puVar8 = puVar8 + 1;
            }
            if (param_2 <= (int)uVar16 - uVar14) break;
            uVar18 = 0xffffffff;
          }
          uVar14 = 0xffffffff;
        } while ((uint)uVar16 < uVar2);
      }
      uVar11 = uVar11 + 1;
      uVar18 = (ulonglong)uVar11;
    } while ((int)uVar11 < *(int *)(param_1 + 0x58));
    if (uVar14 == 0xffffffff) goto LAB_1800e3298;
  }
LAB_1800e3394:
  param_2 = uVar14 + param_2;
  if (uVar14 < param_2) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (ulonglong)(uVar11 - 1) * 0x10 + 8);
    uVar20 = uVar14;
    do {
      uVar18 = -1L << ((ulonglong)uVar20 & 0x3f);
      uVar2 = (uVar20 & 0xffffffc0) + 0x40;
      if (param_2 < uVar2) {
        uVar18 = 0xffffffffffffffffU >> (0x40 - (ulonglong)param_2 & 0x3f) & uVar18;
      }
      *(ulonglong *)(lVar13 + (ulonglong)(uVar20 >> 6) * 8) =
           *(ulonglong *)(lVar13 + (ulonglong)(uVar20 >> 6) * 8) | uVar18;
      uVar20 = uVar2;
    } while (uVar2 < param_2);
  }
  uVar20 = uVar14 | (uVar11 - 1) * 0x10000;
LAB_1800e3414:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x28);
  return uVar20;
}

