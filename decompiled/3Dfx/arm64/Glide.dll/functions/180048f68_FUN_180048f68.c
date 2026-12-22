/*
 * FUN_180048f68 at 180048f68
 * uint __cdecl FUN_180048f68(longlong param_1, uint param_2)
 * Address ranges: 180048f68-1800493eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180048f68(longlong param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  byte *pbVar11;
  longlong lVar12;
  uint uVar13;
  SIZE_T SVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong *plVar21;
  uint uVar22;
  longlong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  uVar22 = 0xffffffff;
  if (*(uint *)(param_1 + 0x18) < param_2) {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  uVar20 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      puVar7 = (undefined8 *)0x0;
      plVar8 = (longlong *)&DAT_00000008;
      goto LAB_180048fe8;
    }
    do {
      lVar15 = *(longlong *)(param_1 + 0x68) + uVar20 * 0x18;
      puVar7 = (undefined8 *)(lVar15 + 8);
      plVar8 = (longlong *)(lVar15 + 0x10);
LAB_180048fe8:
      uVar5 = (**(code **)(*(longlong *)*puVar7 + 0x40))();
      plVar8 = (longlong *)*plVar8;
      uVar16 = *(uint *)(plVar8 + 2);
      uVar18 = 0xffffffff;
      while (uVar16 != 0xffffffff) {
        uVar9 = (ulonglong)uVar16;
        lVar19 = *plVar8;
        lVar12 = uVar9 * 0x18;
        lVar15 = lVar12 + 0x10;
        puVar1 = (undefined4 *)(lVar19 + lVar12);
        if (*(uint *)(lVar19 + lVar12) == 0xffffffff) break;
        if (uVar5 < *(ulonglong *)(puVar1 + 2)) {
          uVar16 = *(uint *)(lVar15 + lVar19);
          uVar18 = uVar9;
        }
        else {
          param_1 = FUN_180048e28(param_1,*(uint *)(lVar19 + lVar12),puVar1[1]);
          uVar16 = *(uint *)(lVar15 + lVar19);
          *puVar1 = 0xffffffff;
          iVar4 = (int)uVar18;
          if ((uVar16 == 0xffffffff) || (*(int *)(*plVar8 + (ulonglong)uVar16 * 0x18) == -1)) {
            if (iVar4 != -1) {
              *(int *)((longlong)plVar8 + 0x14) = iVar4;
            }
          }
          else {
            if (iVar4 == -1) {
              *(uint *)(plVar8 + 2) = uVar16;
            }
            else {
              *(uint *)(*plVar8 + (uVar18 & 0xffffffff) * 0x18 + 0x10) = uVar16;
            }
            *(undefined4 *)(lVar15 + lVar19) =
                 *(undefined4 *)
                  (*plVar8 + (ulonglong)*(uint *)((longlong)plVar8 + 0x14) * 0x18 + 0x10);
            *(int *)(*plVar8 + (ulonglong)*(uint *)((longlong)plVar8 + 0x14) * 0x18 + 0x10) =
                 (int)uVar9;
          }
        }
      }
      uVar16 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar16;
    } while (uVar16 < *(uint *)(param_1 + 0x70));
  }
  uVar16 = 0xffffffff;
  uVar20 = 0;
  if (*(int *)(param_1 + 0x58) < 1) {
LAB_180049240:
    plVar21 = (longlong *)(param_1 + 0x50);
    uStack_64 = *(undefined4 *)(param_1 + 0x18);
    local_60 = *(undefined4 *)(param_1 + 0x1c);
    local_70 = (longlong *)0x0;
    local_68 = *(undefined4 *)(param_1 + 0x14);
    uStack_5c = 0;
    plVar8 = *(longlong **)
              (*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
    iVar4 = (**(code **)(*plVar8 + 0x70))(plVar8,&local_68,&DAT_1800661b0,&local_70);
    if (iVar4 < 0) goto LAB_1800493bc;
    puVar6 = (undefined1 *)thunk_FUN_1800604e0((ulonglong)(*(uint *)(param_1 + 0x18) >> 3));
    plVar8 = local_70;
    if (puVar6 == (undefined1 *)0x0) {
LAB_1800493ac:
      (**(code **)(*local_70 + 0x10))();
      goto LAB_1800493bc;
    }
    iVar4 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x58) == iVar4) {
      uVar16 = iVar4 << 1;
      if (iVar4 == 0) {
        uVar16 = 0x10;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar16);
      SVar14 = CONCAT44(0,uVar16) << 4;
      if (SUB168(auVar3 * ZEXT816(0x10),8) != 0) {
        SVar14 = 0xffffffffffffffff;
      }
      puVar7 = (undefined8 *)thunk_FUN_1800604e0(SVar14);
      if (puVar7 == (undefined8 *)0x0) {
        thunk_FUN_180060520(puVar6);
        goto LAB_1800493ac;
      }
      thunk_FUN_180001270(puVar7,(undefined8 *)*plVar21,(ulonglong)*(uint *)(param_1 + 0x5c) << 4);
      thunk_FUN_180060520((LPVOID)*plVar21);
      *plVar21 = (longlong)puVar7;
      *(uint *)(param_1 + 0x5c) = uVar16;
    }
    puVar7 = (undefined8 *)(*plVar21 + (ulonglong)*(uint *)(param_1 + 0x58) * 0x10);
    *puVar7 = plVar8;
    puVar7[1] = puVar6;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    FUN_1800610b8(puVar6,0,(ulonglong)(*(uint *)(param_1 + 0x18) >> 3));
    uVar13 = *(uint *)(param_1 + 0x58);
    if (uVar13 == 0) goto LAB_1800493bc;
    uVar16 = 0;
  }
  else {
    do {
      uVar13 = (uint)uVar20;
      if (uVar16 != 0xffffffff) goto LAB_18004933c;
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar18 = 0;
      pbVar11 = *(byte **)(*(longlong *)(param_1 + 0x50) + uVar20 * 0x10 + 8);
      uVar20 = (ulonglong)-(uint)((*pbVar11 & 1) != 0);
      uVar16 = 0xffffffff;
      if (uVar2 != 0) {
        do {
          uVar16 = (uint)uVar20;
          if (uVar16 == 0xffffffff) {
            uVar5 = -1L << (uVar18 & 0x3f);
            uVar16 = (uint)uVar18 & 0xffffffc0;
            puVar10 = (ulonglong *)(pbVar11 + (uVar18 >> 6) * 8);
            while (uVar20 = (ulonglong)uVar16, puVar10 < pbVar11 + (uVar2 >> 3)) {
              uVar5 = uVar5 & (*puVar10 ^ 0xffffffffffffffff);
              uVar20 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
              uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2;
              uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8;
              uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
              uVar17 = (uint)LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
              if ((1 - (uVar17 >> 6) & 0xff) != 0) {
                uVar20 = (ulonglong)(uVar17 + uVar16);
                break;
              }
              uVar16 = uVar16 + 0x40;
              uVar5 = 0xffffffffffffffff;
              puVar10 = puVar10 + 1;
            }
          }
          else {
            uVar5 = -1L << (uVar20 & 0x3f);
            uVar18 = (ulonglong)(uVar16 & 0xffffffc0);
            puVar10 = (ulonglong *)(pbVar11 + (uVar20 >> 6) * 8);
            while (puVar10 < pbVar11 + (uVar2 >> 3)) {
              uVar20 = (*puVar10 & uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (*puVar10 & uVar5 & 0x5555555555555555) << 1;
              uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2;
              uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8;
              uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
              uVar17 = (uint)LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
              if ((1 - (uVar17 >> 6) & 0xff) != 0) {
                uVar18 = (ulonglong)(uVar17 + (int)uVar18);
                break;
              }
              uVar17 = (int)uVar18 + 0x40;
              uVar18 = (ulonglong)uVar17;
              if (uVar2 < uVar17 - uVar16) break;
              uVar5 = 0xffffffffffffffff;
              puVar10 = puVar10 + 1;
            }
            if (param_2 <= (int)uVar18 - uVar16) break;
            uVar20 = 0xffffffff;
          }
          uVar16 = 0xffffffff;
        } while ((uint)uVar18 < uVar2);
      }
      uVar13 = uVar13 + 1;
      uVar20 = (ulonglong)uVar13;
    } while ((int)uVar13 < *(int *)(param_1 + 0x58));
    if (uVar16 == 0xffffffff) goto LAB_180049240;
  }
LAB_18004933c:
  uVar22 = uVar16 + param_2;
  if (uVar16 < uVar22) {
    lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (ulonglong)(uVar13 - 1) * 0x10 + 8);
    uVar2 = uVar16;
    do {
      uVar20 = -1L << ((ulonglong)uVar2 & 0x3f);
      uVar17 = (uVar2 & 0xffffffc0) + 0x40;
      if (uVar22 < uVar17) {
        uVar20 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar22 & 0x3f) & uVar20;
      }
      *(ulonglong *)(lVar15 + (ulonglong)(uVar2 >> 6) * 8) =
           *(ulonglong *)(lVar15 + (ulonglong)(uVar2 >> 6) * 8) | uVar20;
      uVar2 = uVar17;
    } while (uVar17 < uVar22);
  }
  uVar22 = uVar16 | (uVar13 - 1) * 0x10000;
LAB_1800493bc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return uVar22;
}

