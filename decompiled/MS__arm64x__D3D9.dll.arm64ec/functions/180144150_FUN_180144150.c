/*
 * FUN_180144150 at 180144150
 * undefined FUN_180144150(void)
 * Address ranges: 180144150-180144597;1801445a8-18014462b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180144150(longlong param_1)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 in_x7;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined8 uStack_e8;
  int local_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b0 [8];
  ulonglong local_a8;
  ulonglong local_a0;
  longlong local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  int local_58 [6];
  
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  lVar18 = *(longlong *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x28);
  lVar22 = lVar18 + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
  if (iVar3 == 1) {
    lVar19 = 0;
    if (lVar18 != 0) {
      lVar19 = lVar18 + 0x6a8;
    }
    lVar6 = 0;
    if (lVar18 != 0) {
      lVar6 = lVar18 + 0x6d0;
    }
    lVar18 = 0x1f80;
    if (*(char *)(param_1 + 0x31) == '\0') {
      lVar18 = 0x1ef0;
    }
    puVar10 = (undefined8 *)
              FUN_1802093a8(lVar6,(ulonglong)*(uint *)(param_1 + 0x20),lVar18 + lVar22,
                            *(undefined4 *)(param_1 + 0x24),lVar19);
  }
  else {
    uVar23 = (ulonglong)*(uint *)(param_1 + 0x24);
    iVar12 = 1;
    if (iVar3 == 2 || iVar3 == 3) {
      iVar12 = 2;
    }
    local_a0 = uVar23;
    thunk_FUN_18021cdd8(lVar22 + 0x2198);
    uVar4 = *(uint *)(lVar22 + 0x21d8);
    puVar10 = (undefined8 *)0x0;
    uVar16 = 0;
    if (uVar4 != 0) {
      lVar19 = *(longlong *)(lVar22 + 0x21d0);
      lVar18 = lVar19 + 0x10;
      uVar17 = uVar4;
      do {
        uVar5 = uVar17 + uVar16 >> 1;
        uVar14 = (ulonglong)uVar5;
        uVar20 = *(ulonglong *)(lVar19 + uVar14 * 0x18);
        if (uVar20 <= uVar23) {
          if (uVar23 <= uVar20) break;
          uVar16 = uVar5 + 1;
          uVar14 = (ulonglong)uVar16;
          uVar5 = uVar17;
        }
        uVar17 = uVar5;
      } while (uVar17 != uVar16);
      if ((((uint)uVar14 != uVar4) &&
          (puVar1 = (ulonglong *)(lVar19 + uVar14 * 0x18), *puVar1 == uVar23)) &&
         (puVar1 != (ulonglong *)0xfffffffffffffff0)) {
        uVar16 = *(uint *)(*(longlong *)(lVar18 + uVar14 * 0x18) + 8);
        local_a8 = uVar23;
        local_98 = param_1;
        do {
          param_1 = local_98;
          if (uVar16 == 0) break;
          uVar4 = uVar16 - 1;
          uVar11 = (*(code *)puVar9)();
          (*extraout_x11)(uVar11,local_58,auStack_b0);
          if (local_58[0] == iVar12) {
            plVar15 = *(longlong **)(lVar18 + uVar14 * 0x18);
            puVar10 = (undefined8 *)((ulonglong)uVar4 * 0x10 + *plVar15);
            uStack_e8 = puVar10[1];
            puVar10 = (undefined8 *)*puVar10;
            uVar17 = *(uint *)(plVar15 + 1);
            uStack_c8 = (uint)uStack_e8;
            uStack_c4 = (undefined4)((ulonglong)uStack_e8 >> 0x20);
            local_d0 = (int)puVar10;
            uStack_cc = (undefined4)((ulonglong)puVar10 >> 0x20);
            if (uVar4 < uVar17) {
              for (; uVar16 < uVar17; uVar16 = uVar16 + 1) {
                puVar21 = (undefined8 *)(*plVar15 + (ulonglong)uVar16 * 0x10);
                uVar11 = *puVar21;
                puVar8 = (undefined8 *)(*plVar15 + (ulonglong)(uVar16 - 1) * 0x10);
                puVar8[1] = puVar21[1];
                *puVar8 = uVar11;
                uVar17 = *(uint *)(plVar15 + 1);
              }
              *(uint *)(plVar15 + 1) = uVar17 - 1;
            }
            *(ulonglong *)(lVar22 + 0x2190) = *(longlong *)(lVar22 + 0x2190) - local_a8;
            puVar21 = *(undefined8 **)(lVar18 + uVar14 * 0x18);
            if (*(int *)(puVar21 + 1) == 0) {
              if (puVar21 != (undefined8 *)0x0) {
                FUN_18021c0c0(*puVar21);
                FUN_18021c0c0(puVar21,0x10);
              }
              FUN_180161398(lVar22 + 0x21c8,&local_a0);
            }
            if (uStack_c8 == *(uint *)(lVar22 + 0x21f0)) {
              FUN_180215fb0(lVar22 + 0x21e0);
            }
            else if (uStack_c8 == *(uint *)(lVar22 + 0x21f4)) {
              lVar19 = (ulonglong)uStack_c8 * 0x10;
              *(undefined8 *)(*(longlong *)(lVar22 + 0x21e0) + lVar19) = 0;
              *(undefined4 *)(lVar22 + 0x21f4) =
                   *(undefined4 *)(lVar19 + *(longlong *)(lVar22 + 0x21e0) + 8);
            }
            else {
              lVar6 = (ulonglong)uStack_c8 * 0x10;
              *(undefined8 *)(*(longlong *)(lVar22 + 0x21e0) + lVar6) = 0;
              lVar19 = lVar6 + *(longlong *)(lVar22 + 0x21e0);
              *(undefined4 *)
               (*(longlong *)(lVar22 + 0x21e0) + (ulonglong)*(uint *)(lVar19 + 8) * 0x10 + 0xc) =
                   *(undefined4 *)(lVar19 + 0xc);
              lVar19 = lVar6 + *(longlong *)(lVar22 + 0x21e0);
              *(undefined4 *)
               (*(longlong *)(lVar22 + 0x21e0) + (ulonglong)*(uint *)(lVar19 + 0xc) * 0x10 + 8) =
                   *(undefined4 *)(lVar19 + 8);
              *(undefined4 *)(lVar6 + *(longlong *)(lVar22 + 0x21e0) + 0xc) =
                   *(undefined4 *)
                    (*(longlong *)(lVar22 + 0x21e0) + (ulonglong)*(uint *)(lVar22 + 0x21f4) * 0x10 +
                    0xc);
              *(undefined4 *)(lVar6 + *(longlong *)(lVar22 + 0x21e0) + 8) =
                   *(undefined4 *)(lVar22 + 0x21f4);
              *(uint *)(*(longlong *)(lVar22 + 0x21e0) +
                        (ulonglong)*(uint *)(lVar22 + 0x21f4) * 0x10 + 0xc) = uStack_c8;
              uVar16 = *(uint *)(lVar6 + *(longlong *)(lVar22 + 0x21e0) + 0xc);
              if (uVar16 != 0xffffffff) {
                *(uint *)(*(longlong *)(lVar22 + 0x21e0) + (ulonglong)uVar16 * 0x10 + 8) = uStack_c8
                ;
              }
            }
          }
          param_1 = local_98;
          uVar16 = uVar4;
        } while (puVar10 == (undefined8 *)0x0);
      }
    }
    thunk_FUN_18021cdec(lVar22 + 0x2198);
    if (puVar10 != (undefined8 *)0x0) goto LAB_180144544;
    lVar22 = *(longlong *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar16 = *(uint *)(param_1 + 0x24);
    lVar18 = 0;
    if (lVar22 != 0) {
      lVar18 = lVar22 + 0x6d0;
    }
    uVar11 = *(undefined8 *)(lVar22 + 0x1b900);
    puVar10 = (undefined8 *)FUN_18021c090(0x58);
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = &PTR_FUN_1802327d0;
      puVar10[1] = lVar18;
      *(undefined4 *)(puVar10 + 2) = uVar2;
      puVar10[8] = &PTR_D3DPERF_GetStatus_native_1802327a0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      local_90[0] = 1;
      plVar15 = puVar10 + 9;
      puVar10[5] = 0;
      local_88 = 0x10000;
      *(uint *)(puVar10 + 6) = uVar16;
      local_78 = 0x1000100000001;
      uStack_70 = 0x100000000;
      local_68 = 0x100000000;
      uVar13 = 0;
      if (iVar12 == 2) {
        uVar13 = 0xac3;
      }
      *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
      *(undefined1 *)((longlong)puVar10 + 0x3c) = 0;
      *plVar15 = 0;
      puVar10[10] = uVar11;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      local_60 = 0;
      local_d0 = iVar12;
      uStack_80 = (ulonglong)uVar16;
      FUN_1802058b0(lVar18,uVar2,&local_d0,0,local_90,uVar13,0,in_x7,plVar15);
      if (*plVar15 != 0) goto LAB_180144540;
      FUN_1802090e8(puVar10);
      FUN_18021c0c0(puVar10,0x58);
    }
    puVar10 = (undefined8 *)0x0;
  }
LAB_180144540:
  if (puVar10 == (undefined8 *)0x0) {
    return 0;
  }
LAB_180144544:
  uStack_e8 = CONCAT44(uStack_e8._4_4_,*(undefined4 *)(param_1 + 0x48));
  iVar3 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x40) != iVar3) {
    puVar21 = (undefined8 *)
              (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 0x10);
    puVar21[1] = uStack_e8;
    *puVar21 = puVar10;
    iVar3 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar3 + 1;
    *(int *)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10 + 8) =
         iVar3;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x40) + -1;
    return 1;
  }
  uVar16 = iVar3 << 1;
  if (iVar3 == 0) {
    uVar16 = 0x10;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = CONCAT44(0,uVar16);
  lVar18 = CONCAT44(0,uVar16) << 4;
  if (SUB168(auVar7 * ZEXT816(0x10),8) != 0) {
    lVar18 = -1;
  }
  lVar18 = FUN_18021c090(lVar18);
  if (lVar18 == 0) {
    (*(code *)puVar9)();
    (*extraout_x11_00)(puVar10,1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48(lVar18,*(undefined8 *)(param_1 + 0x38),
                      (ulonglong)*(uint *)(param_1 + 0x44) << 4);
}

