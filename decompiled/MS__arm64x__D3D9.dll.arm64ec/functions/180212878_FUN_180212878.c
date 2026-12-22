/*
 * FUN_180212878 at 180212878
 * undefined FUN_180212878(void)
 * Address ranges: 180212878-180212f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180212878(longlong param_1,undefined8 *param_2,int param_3,int *param_4)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong *plVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  longlong lVar26;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  int iVar33;
  undefined8 uVar32;
  int local_dc;
  int local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0;
  undefined8 local_b0;
  longlong lStack_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_d8 = param_3;
  thunk_FUN_18021cdd8(param_1 + 0x18);
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  iVar33 = param_4[8];
  uVar23 = param_4[9];
  local_68 = 0;
  if (uVar23 == 0) {
    uVar23 = 1;
  }
  local_48 = (ulonglong)uVar23;
  if (iVar33 - 0x17U < 0x19) goto LAB_1802129ac;
  if ((iVar33 - 0x5eU < 0x14) || (iVar33 - 0x46U < 0xf)) {
LAB_180212948:
    lVar28 = 1;
    lVar25 = 1;
    lVar27 = 1;
    lVar26 = 1;
  }
  else if (iVar33 - 9U < 0xe) {
    lVar28 = 8;
    lVar25 = 8;
    lVar27 = 8;
    lVar26 = 8;
  }
  else if (iVar33 - 0x30U < 0xc) {
LAB_180212984:
    lVar28 = 2;
    lVar25 = 2;
    lVar27 = 2;
    lVar26 = 2;
  }
  else {
    if (iVar33 - 0x3cU < 7) goto LAB_180212948;
    if (iVar33 - 0x57U < 7) {
LAB_1802129ac:
      lVar28 = 4;
      lVar25 = 4;
      lVar27 = 4;
      lVar26 = 4;
    }
    else if (iVar33 - 1U < 4) {
      lVar28 = 0x10;
      lVar25 = 0x10;
      lVar27 = 0x10;
      lVar26 = 0x10;
    }
    else {
      if (3 < iVar33 - 5U) {
        if (2 < iVar33 - 0x43U) {
          if ((iVar33 - 0x55U < 2) || (iVar33 - 0x72U < 2)) goto LAB_180212984;
          goto LAB_180212948;
        }
        goto LAB_1802129ac;
      }
      lVar28 = 0xc;
      lVar25 = 0xc;
      lVar27 = 0xc;
      lVar26 = 0xc;
    }
  }
  iVar33 = *param_4;
  if (iVar33 == 1) {
    local_48 = *(longlong *)(param_4 + 4) * lVar28;
  }
  else if (iVar33 == 2) {
    local_48 = *(longlong *)(param_4 + 4) * lVar25 * local_48;
  }
  else {
    if (iVar33 == 3) {
      uVar21 = 4;
      local_48 = (ulonglong)(uint)param_4[6] * *(longlong *)(param_4 + 4) * lVar27 * local_48;
      goto LAB_180212a44;
    }
    if (iVar33 == 4) {
      uVar21 = 8;
      local_48 = (ulonglong)*(ushort *)(param_4 + 7) * (ulonglong)(uint)param_4[6] *
                 *(longlong *)(param_4 + 4) * lVar26 * local_48;
      goto LAB_180212a44;
    }
    local_48 = 0;
  }
  uVar21 = 2;
LAB_180212a44:
  if (1 < *(ushort *)((longlong)param_4 + 0x1e)) {
    uVar23 = 1;
    uVar29 = local_48;
    do {
      if (uVar21 == 0) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(0xf004,0x180212a60);
        (*pcVar19)();
      }
      uVar4 = 0;
      if (uVar21 != 0) {
        uVar4 = uVar29 / uVar21;
      }
      uVar23 = uVar23 + 1;
      local_48 = uVar4 + local_48;
      uVar29 = uVar4;
    } while (uVar23 < *(ushort *)((longlong)param_4 + 0x1e));
  }
  uVar24 = *(uint *)(param_1 + 0x58);
  uVar23 = 0;
  if (uVar24 != 0) {
    lVar26 = *(longlong *)(param_1 + 0x50);
    lVar25 = lVar26 + 0x10;
    uVar20 = uVar24;
    do {
      uVar3 = uVar20 + uVar23 >> 1;
      uVar21 = (ulonglong)uVar3;
      uVar29 = *(ulonglong *)(lVar26 + uVar21 * 0x18);
      if (uVar29 <= local_48) {
        if (local_48 <= uVar29) break;
        uVar23 = uVar3 + 1;
        uVar21 = (ulonglong)uVar23;
        uVar3 = uVar20;
      }
      uVar20 = uVar3;
    } while (uVar20 != uVar23);
    if ((((uint)uVar21 != uVar24) &&
        (puVar1 = (ulonglong *)(lVar26 + uVar21 * 0x18), *puVar1 == local_48)) &&
       (puVar1 != (ulonglong *)0xfffffffffffffff0)) {
      uStack_c8 = param_2[1];
      local_d0 = *param_2;
      iVar2 = *(int *)(param_2 + 2);
      iVar33 = (int)((ulonglong)uStack_c8 >> 0x20);
      lStack_a8 = *(longlong *)(param_4 + 2);
      local_b0 = *(undefined8 *)param_4;
      uVar30 = *(undefined8 *)(param_4 + 6);
      local_a0 = *(longlong *)(param_4 + 4);
      uVar32 = *(undefined8 *)(param_4 + 10);
      local_90 = *(undefined8 *)(param_4 + 8);
      if (iVar33 == 0) {
        iVar33 = 1;
      }
      local_80 = *(undefined8 *)(param_4 + 0xc);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      uVar29 = 0;
      lVar26 = 0x10000;
      if (lStack_a8 != 0) {
        lVar26 = lStack_a8;
      }
      plVar22 = *(longlong **)(lVar25 + uVar21 * 0x18);
      local_98 = uVar30;
      uStack_88 = uVar32;
      if ((int)plVar22[1] != 0) {
        iVar18 = (int)local_80;
        iVar9 = (int)uStack_c8;
        iVar7 = (int)local_d0;
        local_d0._4_4_ = (int)((ulonglong)local_d0 >> 0x20);
        iVar8 = local_d0._4_4_;
        iVar14 = (int)local_90;
        local_90._4_4_ = (int)((ulonglong)local_90 >> 0x20);
        iVar15 = local_90._4_4_;
        uStack_88._4_4_ = (int)((ulonglong)uVar32 >> 0x20);
        iVar17 = uStack_88._4_4_;
        local_98._6_2_ = (short)((ulonglong)uVar30 >> 0x30);
        sVar13 = local_98._6_2_;
        local_98._4_2_ = (short)((ulonglong)uVar30 >> 0x20);
        sVar12 = local_98._4_2_;
        local_98._0_4_ = (int)uVar30;
        iVar11 = (int)local_98;
        uStack_88._0_4_ = (int)uVar32;
        iVar16 = (int)uStack_88;
        iVar10 = (int)local_b0;
        local_70 = param_1;
        local_60 = lVar26;
        local_58 = local_a0;
        local_50 = local_48;
        do {
          uVar30 = *(undefined8 *)(*plVar22 + uVar29 * 0x10);
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11)(uVar30,&local_b0);
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_00)(uVar30,&local_d0,&local_dc);
          param_1 = local_70;
          uVar23 = (uint)uVar29;
          if ((((((int)local_d0 == iVar7) && (local_d0._4_4_ == iVar8)) &&
               (((int)uStack_c8 == iVar9 && ((uStack_c8._4_4_ == iVar33 && (local_c0 == iVar2))))))
              && (((int)local_b0 == iVar10 &&
                  ((((((lStack_a8 == local_60 && (local_a0 == local_58)) &&
                      ((int)local_98 == iVar11)) &&
                     ((local_98._4_2_ == sVar12 && (local_98._6_2_ == sVar13)))) &&
                    (((int)local_90 == iVar14 &&
                     ((local_90._4_4_ == iVar15 && ((int)uStack_88 == iVar16)))))) &&
                   (uStack_88._4_4_ == iVar17)))))) &&
             (((int)local_80 == iVar18 && (local_dc == local_d8 || local_d8 == 0)))) {
            uVar24 = *(uint *)(uVar29 * 0x10 + **(longlong **)(lVar25 + uVar21 * 0x18) + 8);
            uVar20 = *(uint *)(local_70 + 0x70);
            if (uVar24 == uVar20) {
              if (uVar20 != 0xffffffff) {
                *(undefined8 *)(*(longlong *)(local_70 + 0x60) + (ulonglong)uVar20 * 0x10) = 0;
                uVar24 = *(uint *)(local_70 + 0x70);
                lVar27 = *(longlong *)(local_70 + 0x60);
                lVar26 = lVar27 + (ulonglong)uVar24 * 0x10;
                uVar20 = *(uint *)(lVar26 + 0xc);
                if ((uVar20 != 0xffffffff) &&
                   (*(longlong *)(lVar27 + (ulonglong)uVar20 * 0x10) != 0)) {
                  *(uint *)(local_70 + 0x70) = uVar20;
                  *(undefined4 *)(lVar26 + 0xc) =
                       *(undefined4 *)(lVar27 + (ulonglong)*(uint *)(local_70 + 0x74) * 0x10 + 0xc);
                  *(undefined4 *)(*(longlong *)(local_70 + 0x60) + (ulonglong)uVar24 * 0x10 + 8) =
                       *(undefined4 *)(local_70 + 0x74);
                  *(uint *)(*(longlong *)(local_70 + 0x60) +
                            (ulonglong)*(uint *)(local_70 + 0x74) * 0x10 + 0xc) = uVar24;
                  uVar20 = *(uint *)(*(longlong *)(local_70 + 0x60) + (ulonglong)uVar24 * 0x10 + 0xc
                                    );
                  if (uVar20 != 0xffffffff) {
                    *(uint *)(*(longlong *)(local_70 + 0x60) + (ulonglong)uVar20 * 0x10 + 8) =
                         uVar24;
                  }
                }
              }
            }
            else {
              lVar26 = (ulonglong)uVar24 * 0x10;
              uVar20 = *(uint *)(local_70 + 0x74);
              *(undefined8 *)(*(longlong *)(local_70 + 0x60) + lVar26) = 0;
              lVar27 = *(longlong *)(local_70 + 0x60);
              if (uVar24 == uVar20) {
                *(undefined4 *)(local_70 + 0x74) = *(undefined4 *)(lVar26 + lVar27 + 8);
              }
              else {
                *(undefined4 *)(lVar27 + (ulonglong)*(uint *)(lVar26 + lVar27 + 8) * 0x10 + 0xc) =
                     *(undefined4 *)(lVar26 + lVar27 + 0xc);
                lVar27 = *(longlong *)(local_70 + 0x60);
                *(undefined4 *)(lVar27 + (ulonglong)*(uint *)(lVar26 + lVar27 + 0xc) * 0x10 + 8) =
                     *(undefined4 *)(lVar26 + lVar27 + 8);
                *(undefined4 *)(lVar26 + *(longlong *)(local_70 + 0x60) + 0xc) =
                     *(undefined4 *)
                      (*(longlong *)(local_70 + 0x60) + (ulonglong)*(uint *)(local_70 + 0x74) * 0x10
                      + 0xc);
                *(undefined4 *)(lVar26 + *(longlong *)(local_70 + 0x60) + 8) =
                     *(undefined4 *)(local_70 + 0x74);
                *(uint *)(*(longlong *)(local_70 + 0x60) +
                          (ulonglong)*(uint *)(local_70 + 0x74) * 0x10 + 0xc) = uVar24;
                uVar20 = *(uint *)(lVar26 + *(longlong *)(local_70 + 0x60) + 0xc);
                if (uVar20 != 0xffffffff) {
                  *(uint *)(*(longlong *)(local_70 + 0x60) + (ulonglong)uVar20 * 0x10 + 8) = uVar24;
                }
              }
            }
            plVar22 = *(longlong **)(lVar25 + uVar21 * 0x18);
            uVar24 = *(uint *)(plVar22 + 1);
            if (uVar23 < uVar24) {
              while (uVar20 = uVar23 + 1, uVar20 < uVar24) {
                puVar31 = (undefined8 *)(*plVar22 + (ulonglong)uVar20 * 0x10);
                uVar32 = *puVar31;
                puVar5 = (undefined8 *)(*plVar22 + (ulonglong)uVar23 * 0x10);
                puVar5[1] = puVar31[1];
                *puVar5 = uVar32;
                uVar23 = uVar20;
                uVar24 = *(uint *)(plVar22 + 1);
              }
              *(uint *)(plVar22 + 1) = uVar24 - 1;
            }
            *(ulonglong *)(local_70 + 0x10) = *(longlong *)(local_70 + 0x10) - local_50;
            puVar31 = *(undefined8 **)(lVar25 + uVar21 * 0x18);
            local_68 = uVar30;
            if (*(int *)(puVar31 + 1) == 0) {
              if (puVar31 != (undefined8 *)0x0) {
                FUN_18021c0c0(*puVar31);
                FUN_18021c0c0(puVar31,0x10);
              }
              FUN_180161398(param_1 + 0x48,&local_48);
            }
            break;
          }
          plVar22 = *(longlong **)(lVar25 + uVar21 * 0x18);
          uVar29 = (ulonglong)(uVar23 + 1);
        } while (uVar23 + 1 < *(uint *)(plVar22 + 1));
      }
    }
  }
  thunk_FUN_18021cdec(param_1 + 0x18);
  return local_68;
}

