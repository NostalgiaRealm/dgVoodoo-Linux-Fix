/*
 * FUN_180038a50 at 180038a50
 * undefined FUN_180038a50(void)
 * Address ranges: 180038a50-180038f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180038a50(longlong param_1)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  undefined8 uStack_e8;
  int local_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c0 [8];
  ulonglong local_b8;
  longlong local_b0;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  int local_70 [8];
  
  lVar15 = *(longlong *)(param_1 + 0x10);
  lVar19 = lVar15 + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 1) {
    lVar16 = 0;
    if (lVar15 != 0) {
      lVar16 = lVar15 + 0x6a8;
    }
    lVar5 = 0;
    if (lVar15 != 0) {
      lVar5 = lVar15 + 0x6d0;
    }
    lVar15 = 0x1f80;
    if (*(char *)(param_1 + 0x31) == '\0') {
      lVar15 = 0x1ef0;
    }
    puVar8 = (undefined8 *)
             FUN_1800ea878(lVar5,(ulonglong)*(uint *)(param_1 + 0x20),lVar15 + lVar19,
                           *(undefined4 *)(param_1 + 0x24),lVar16);
LAB_180038e30:
    if (puVar8 != (undefined8 *)0x0) goto LAB_180038e34;
LAB_180038f04:
    uVar10 = 0;
  }
  else {
    uVar20 = (ulonglong)*(uint *)(param_1 + 0x24);
    iVar21 = 1;
    if (iVar2 == 2 || iVar2 == 3) {
      iVar21 = 2;
    }
    local_b8 = uVar20;
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar19 + 0x2198);
    uVar3 = *(uint *)(lVar19 + 0x21d8);
    puVar8 = (undefined8 *)0x0;
    uVar13 = 0;
    if (uVar3 != 0) {
      lVar16 = *(longlong *)(lVar19 + 0x21d0);
      lVar15 = lVar16 + 0x10;
      uVar14 = uVar3;
      do {
        uVar4 = uVar14 + uVar13 >> 1;
        uVar12 = (ulonglong)uVar4;
        uVar17 = *(ulonglong *)(lVar16 + uVar12 * 0x18);
        if (uVar17 <= uVar20) {
          if (uVar20 <= uVar17) break;
          uVar13 = uVar4 + 1;
          uVar12 = (ulonglong)uVar13;
          uVar4 = uVar14;
        }
        uVar14 = uVar4;
      } while (uVar14 != uVar13);
      if ((((uint)uVar12 != uVar3) &&
          (puVar1 = (ulonglong *)(lVar16 + uVar12 * 0x18), *puVar1 == uVar20)) &&
         (puVar1 != (ulonglong *)0xfffffffffffffff0)) {
        uVar13 = *(uint *)(*(longlong *)(lVar15 + uVar12 * 0x18) + 8);
        local_b0 = param_1;
        do {
          param_1 = local_b0;
          if (uVar13 == 0) break;
          uVar3 = uVar13 - 1;
          plVar9 = *(longlong **)
                    (*(longlong *)
                      (**(longlong **)(lVar15 + uVar12 * 0x18) + (ulonglong)uVar3 * 0x10) + 0x48);
          (**(code **)(*plVar9 + 0x70))(plVar9,local_70,auStack_c0);
          if (local_70[0] == iVar21) {
            plVar9 = *(longlong **)(lVar15 + uVar12 * 0x18);
            puVar8 = (undefined8 *)((ulonglong)uVar3 * 0x10 + *plVar9);
            uStack_e8 = puVar8[1];
            puVar8 = (undefined8 *)*puVar8;
            uVar14 = *(uint *)(plVar9 + 1);
            uStack_d8 = (uint)uStack_e8;
            uStack_d4 = (undefined4)((ulonglong)uStack_e8 >> 0x20);
            local_e0 = (int)puVar8;
            uStack_dc = (undefined4)((ulonglong)puVar8 >> 0x20);
            if (uVar3 < uVar14) {
              for (; uVar13 < uVar14; uVar13 = uVar13 + 1) {
                puVar18 = (undefined8 *)(*plVar9 + (ulonglong)uVar13 * 0x10);
                uVar10 = *puVar18;
                puVar7 = (undefined8 *)(*plVar9 + (ulonglong)(uVar13 - 1) * 0x10);
                puVar7[1] = puVar18[1];
                *puVar7 = uVar10;
                uVar14 = *(uint *)(plVar9 + 1);
              }
              *(uint *)(plVar9 + 1) = uVar14 - 1;
            }
            *(ulonglong *)(lVar19 + 0x2190) = *(longlong *)(lVar19 + 0x2190) - uVar20;
            puVar18 = *(undefined8 **)(lVar15 + uVar12 * 0x18);
            if (*(int *)(puVar18 + 1) == 0) {
              if (puVar18 != (undefined8 *)0x0) {
                thunk_FUN_1800ffb38(*puVar18);
                FUN_1800ffb38(puVar18,0x10);
              }
              FUN_180053a10(lVar19 + 0x21c8,&local_b8);
            }
            if (uStack_d8 == *(uint *)(lVar19 + 0x21f0)) {
              FUN_1800f9ae8(lVar19 + 0x21e0);
            }
            else if (uStack_d8 == *(uint *)(lVar19 + 0x21f4)) {
              lVar16 = (ulonglong)uStack_d8 * 0x10;
              *(undefined8 *)(*(longlong *)(lVar19 + 0x21e0) + lVar16) = 0;
              *(undefined4 *)(lVar19 + 0x21f4) =
                   *(undefined4 *)(lVar16 + *(longlong *)(lVar19 + 0x21e0) + 8);
            }
            else {
              lVar5 = (ulonglong)uStack_d8 * 0x10;
              *(undefined8 *)(*(longlong *)(lVar19 + 0x21e0) + lVar5) = 0;
              lVar16 = lVar5 + *(longlong *)(lVar19 + 0x21e0);
              *(undefined4 *)
               (*(longlong *)(lVar19 + 0x21e0) + (ulonglong)*(uint *)(lVar16 + 8) * 0x10 + 0xc) =
                   *(undefined4 *)(lVar16 + 0xc);
              lVar16 = lVar5 + *(longlong *)(lVar19 + 0x21e0);
              *(undefined4 *)
               (*(longlong *)(lVar19 + 0x21e0) + (ulonglong)*(uint *)(lVar16 + 0xc) * 0x10 + 8) =
                   *(undefined4 *)(lVar16 + 8);
              *(undefined4 *)(lVar5 + *(longlong *)(lVar19 + 0x21e0) + 0xc) =
                   *(undefined4 *)
                    (*(longlong *)(lVar19 + 0x21e0) + (ulonglong)*(uint *)(lVar19 + 0x21f4) * 0x10 +
                    0xc);
              *(undefined4 *)(lVar5 + *(longlong *)(lVar19 + 0x21e0) + 8) =
                   *(undefined4 *)(lVar19 + 0x21f4);
              *(uint *)(*(longlong *)(lVar19 + 0x21e0) +
                        (ulonglong)*(uint *)(lVar19 + 0x21f4) * 0x10 + 0xc) = uStack_d8;
              uVar13 = *(uint *)(lVar5 + *(longlong *)(lVar19 + 0x21e0) + 0xc);
              if (uVar13 != 0xffffffff) {
                *(uint *)(*(longlong *)(lVar19 + 0x21e0) + (ulonglong)uVar13 * 0x10 + 8) = uStack_d8
                ;
              }
            }
          }
          param_1 = local_b0;
          uVar13 = uVar3;
        } while (puVar8 == (undefined8 *)0x0);
      }
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar19 + 0x2198);
    if (puVar8 == (undefined8 *)0x0) {
      lVar19 = *(longlong *)(param_1 + 0x10);
      uVar13 = *(uint *)(param_1 + 0x20);
      uVar3 = *(uint *)(param_1 + 0x24);
      lVar15 = 0;
      if (lVar19 != 0) {
        lVar15 = lVar19 + 0x6d0;
      }
      uVar10 = *(undefined8 *)(lVar19 + 0x1b900);
      puVar8 = (undefined8 *)FUN_1800ffaf8(0x58);
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = &PTR_FUN_1802356e8;
        puVar8[1] = lVar15;
        *(uint *)(puVar8 + 2) = uVar13;
        puVar8[8] = &PTR_D3DPERF_GetStatus_1802356b8;
        puVar8[9] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        local_a0 = 0x10000;
        puVar8[5] = 0;
        local_90 = 0x1000100000001;
        uStack_88 = 0x100000000;
        puVar18 = (undefined8 *)((ulonglong)uVar13 * 0x20);
        local_80 = 0x100000000;
        uVar11 = 0;
        if (iVar21 == 2) {
          uVar11 = 0xac3;
        }
        *(uint *)(puVar8 + 6) = uVar3;
        *(undefined8 *)((longlong)puVar8 + 0x34) = 0;
        *(undefined1 *)((longlong)puVar8 + 0x3c) = 0;
        puVar8[10] = uVar10;
        if (lVar19 != 0) {
          puVar18 = (undefined8 *)((longlong)puVar18 + lVar19 + 0x6d0);
        }
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        local_a8[0] = 1;
        local_78 = 0;
        local_e0 = iVar21;
        uStack_98 = (ulonglong)uVar3;
        (**(code **)(*(longlong *)*puVar18 + 0xd8))
                  ((longlong *)*puVar18,&local_e0,0,local_a8,uVar11,0,&DAT_18022eb58,puVar8 + 9);
        if (puVar8[9] != 0) goto LAB_180038e30;
        FUN_1800eb068(puVar8);
        FUN_1800ffb38(puVar8,0x58);
      }
      puVar8 = (undefined8 *)0x0;
      goto LAB_180038e30;
    }
LAB_180038e34:
    uStack_e8 = CONCAT44(uStack_e8._4_4_,*(undefined4 *)(param_1 + 0x48));
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x40) == iVar2) {
      uVar13 = iVar2 << 1;
      if (iVar2 == 0) {
        uVar13 = 0x10;
      }
      auVar6._8_8_ = 0;
      auVar6._0_8_ = CONCAT44(0,uVar13);
      lVar15 = CONCAT44(0,uVar13) << 4;
      if (SUB168(auVar6 * ZEXT816(0x10),8) != 0) {
        lVar15 = -1;
      }
      lVar15 = thunk_FUN_1800ffaf8(lVar15);
      if (lVar15 == 0) {
        (**(code **)*puVar8)(puVar8,1);
        goto LAB_180038f04;
      }
      thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0x38),
                          (ulonglong)*(uint *)(param_1 + 0x44) << 4);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x38));
      *(longlong *)(param_1 + 0x38) = lVar15;
      *(uint *)(param_1 + 0x44) = uVar13;
    }
    uVar10 = 1;
    puVar18 = (undefined8 *)
              (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 0x10);
    puVar18[1] = uStack_e8;
    *puVar18 = puVar8;
    iVar2 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar2 + 1;
    *(int *)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10 + 8) =
         iVar2;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x40) + -1;
  }
  return uVar10;
}

