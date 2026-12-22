/*
 * FUN_10112d68 at 10112d68
 * undefined FUN_10112d68(void)
 * Address ranges: 10112d68-1011351b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10112d68(int param_1,undefined8 *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined8 uVar24;
  uint uVar25;
  int *piVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  longlong lVar31;
  ulonglong uVar32;
  code *extraout_w11;
  code *extraout_w11_00;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  int iVar36;
  undefined4 local_fc;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined8 local_a0;
  longlong lStack_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_c8 = param_1 + 0x18;
  local_cc = param_3;
  (*(code *)PTR_FUN_10154074)(local_c8);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_fc = 0;
  uVar28 = param_4[9];
  if (uVar28 == 0) {
    uVar28 = 1;
  }
  local_48 = (ulonglong)uVar28;
  iVar36 = param_4[8];
  if (iVar36 - 0x17U < 0x19) goto LAB_10112eb8;
  if ((iVar36 - 0x5eU < 0x14) || (iVar36 - 0x46U < 0xf)) {
LAB_10112e54:
    lVar35 = 1;
    lVar31 = 1;
    lVar34 = 1;
    lVar33 = 1;
  }
  else if (iVar36 - 9U < 0xe) {
    lVar35 = 8;
    lVar31 = 8;
    lVar34 = 8;
    lVar33 = 8;
  }
  else if (iVar36 - 0x30U < 0xc) {
LAB_10112e90:
    lVar35 = 2;
    lVar31 = 2;
    lVar34 = 2;
    lVar33 = 2;
  }
  else {
    if (iVar36 - 0x3cU < 7) goto LAB_10112e54;
    if (iVar36 - 0x57U < 7) {
LAB_10112eb8:
      lVar35 = 4;
      lVar31 = 4;
      lVar34 = 4;
      lVar33 = 4;
    }
    else if (iVar36 - 1U < 4) {
      lVar35 = 0x10;
      lVar31 = 0x10;
      lVar34 = 0x10;
      lVar33 = 0x10;
    }
    else {
      if (3 < iVar36 - 5U) {
        if (2 < iVar36 - 0x43U) {
          if ((iVar36 - 0x55U < 2) || (iVar36 - 0x72U < 2)) goto LAB_10112e90;
          goto LAB_10112e54;
        }
        goto LAB_10112eb8;
      }
      lVar35 = 0xc;
      lVar31 = 0xc;
      lVar34 = 0xc;
      lVar33 = 0xc;
    }
  }
  iVar36 = *param_4;
  if (iVar36 == 1) {
    local_48 = *(longlong *)(param_4 + 4) * lVar35;
  }
  else if (iVar36 == 2) {
    local_48 = *(longlong *)(param_4 + 4) * lVar31 * local_48;
  }
  else {
    if (iVar36 == 3) {
      uVar27 = 4;
      local_48 = (ulonglong)(uint)param_4[6] * *(longlong *)(param_4 + 4) * lVar34 * local_48;
      goto LAB_10112f6c;
    }
    if (iVar36 == 4) {
      uVar27 = 8;
      local_48 = (ulonglong)*(ushort *)(param_4 + 7) * (ulonglong)(uint)param_4[6] *
                 *(longlong *)(param_4 + 4) * lVar33 * local_48;
      goto LAB_10112f6c;
    }
    local_48 = 0;
  }
  uVar27 = 2;
LAB_10112f6c:
  uVar28 = 1;
  uVar32 = local_48;
  if (1 < *(ushort *)((int)param_4 + 0x1e)) {
    do {
      if (uVar27 == 0) {
                    /* WARNING: Does not return */
        uVar24 = SoftwareBreakpoint(0xf004,0x10112f8c);
        (*(code *)uVar24)();
      }
      uVar10 = 0;
      if (uVar27 != 0) {
        uVar10 = uVar32 / uVar27;
      }
      uVar28 = uVar28 + 1;
      local_48 = uVar10 + local_48;
      uVar32 = uVar10;
    } while (uVar28 < *(ushort *)((int)param_4 + 0x1e));
  }
  uVar28 = *(uint *)(param_1 + 0x3c);
  if (uVar28 != 0) {
    uVar30 = 0;
    uVar25 = uVar28;
    do {
      uVar29 = uVar25 + uVar30 >> 1;
      uVar27 = *(ulonglong *)(*(int *)(param_1 + 0x38) + uVar29 * 0x18);
      uVar23 = uVar29;
      if (uVar27 <= local_48) {
        if (local_48 <= uVar27) break;
        uVar30 = uVar29 + 1;
        uVar29 = uVar30;
        uVar23 = uVar25;
      }
      uVar25 = uVar23;
    } while (uVar25 != uVar30);
    if (((uVar29 != uVar28) &&
        (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x38) + uVar29 * 0x18), *puVar4 == local_48)) &&
       (puVar4 = puVar4 + 2, puVar4 != (ulonglong *)0x0)) {
      uStack_b8 = param_2[1];
      local_c0 = *param_2;
      iVar6 = *(int *)(param_2 + 2);
      iVar36 = (int)((ulonglong)uStack_b8 >> 0x20);
      lStack_98 = *(longlong *)(param_4 + 2);
      local_a0 = *(undefined8 *)param_4;
      uVar24 = *(undefined8 *)(param_4 + 6);
      local_90 = *(longlong *)(param_4 + 4);
      uStack_78 = *(undefined8 *)(param_4 + 10);
      local_80 = *(undefined8 *)(param_4 + 8);
      if (iVar36 == 0) {
        iVar36 = 1;
      }
      local_70 = *(undefined8 *)(param_4 + 0xc);
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      lVar31 = 0x10000;
      if (lStack_98 != 0) {
        lVar31 = lStack_98;
      }
      piVar26 = *(int **)puVar4;
      local_88 = uVar24;
      if (piVar26[1] != 0) {
        iVar20 = (int)uStack_78;
        uStack_78._4_4_ = (int)((ulonglong)uStack_78 >> 0x20);
        iVar21 = uStack_78._4_4_;
        iVar18 = (int)local_80;
        local_80._4_4_ = (int)((ulonglong)local_80 >> 0x20);
        iVar19 = local_80._4_4_;
        uVar28 = 0;
        iVar13 = (int)uStack_b8;
        iVar22 = (int)local_70;
        local_88._6_2_ = (short)((ulonglong)uVar24 >> 0x30);
        sVar17 = local_88._6_2_;
        local_88._4_2_ = (short)((ulonglong)uVar24 >> 0x20);
        sVar16 = local_88._4_2_;
        local_88._0_4_ = (int)uVar24;
        iVar15 = (int)local_88;
        iVar14 = (int)local_a0;
        iVar8 = (int)local_c0;
        local_c0._4_4_ = (int)((ulonglong)local_c0 >> 0x20);
        iVar12 = local_c0._4_4_;
        local_60 = lVar31;
        local_58 = local_90;
        local_50 = local_48;
        do {
          uVar7 = *(undefined4 *)(*piVar26 + uVar28 * 8);
          (*pcVar11)();
          (*extraout_w11)(uVar7,&local_a0);
          (*pcVar11)();
          (*extraout_w11_00)(uVar7,&local_c0,&local_d0);
          if ((((((int)local_c0 == iVar8) && (local_c0._4_4_ == iVar12)) &&
               (((int)uStack_b8 == iVar13 && ((uStack_b8._4_4_ == iVar36 && (local_b0 == iVar6))))))
              && (((int)local_a0 == iVar14 &&
                  ((((((lStack_98 == local_60 && (local_90 == local_58)) &&
                      ((int)local_88 == iVar15)) &&
                     ((local_88._4_2_ == sVar16 && (local_88._6_2_ == sVar17)))) &&
                    (((int)local_80 == iVar18 &&
                     ((local_80._4_4_ == iVar19 && ((int)uStack_78 == iVar20)))))) &&
                   (uStack_78._4_4_ == iVar21)))))) &&
             (((int)local_70 == iVar22 && (local_d0 == local_cc || local_cc == 0)))) {
            piVar26 = (int *)(param_1 + 0x50);
            piVar1 = (int *)(param_1 + 0x44);
            iVar36 = *(int *)(**(int **)puVar4 + uVar28 * 8 + 4);
            iVar6 = *piVar26;
            if (iVar36 == iVar6) {
              if (iVar6 != -1) {
                *(undefined4 *)(*piVar1 + iVar6 * 0xc) = 0;
                iVar36 = *piVar26;
                iVar6 = *piVar1;
                piVar2 = (int *)(iVar6 + iVar36 * 0xc + 8);
                iVar8 = *piVar2;
                if ((iVar8 != -1) && (*(int *)(iVar6 + iVar8 * 0xc) != 0)) {
                  *piVar26 = iVar8;
                  piVar26 = (int *)(param_1 + 0x54);
                  *piVar2 = *(int *)(iVar6 + *piVar26 * 0xc + 8);
                  *(int *)(*piVar1 + iVar36 * 0xc + 4) = *piVar26;
                  *(int *)(*piVar1 + *piVar26 * 0xc + 8) = iVar36;
                  iVar6 = *(int *)(*piVar1 + iVar36 * 0xc + 8);
                  if (iVar6 != -1) {
                    *(int *)(*piVar1 + iVar6 * 0xc + 4) = iVar36;
                  }
                }
              }
            }
            else {
              piVar26 = (int *)(param_1 + 0x54);
              iVar8 = *piVar26;
              *(undefined4 *)(*piVar1 + iVar36 * 0xc) = 0;
              iVar6 = *piVar1 + iVar36 * 0xc;
              piVar2 = (int *)(iVar6 + 4);
              if (iVar36 == iVar8) {
                *piVar26 = *piVar2;
              }
              else {
                *(undefined4 *)(*piVar1 + *piVar2 * 0xc + 8) = *(undefined4 *)(iVar6 + 8);
                iVar6 = *piVar1 + iVar36 * 0xc;
                *(undefined4 *)(*piVar1 + *(int *)(iVar6 + 8) * 0xc + 4) =
                     *(undefined4 *)(iVar6 + 4);
                *(undefined4 *)(*piVar1 + iVar36 * 0xc + 8) =
                     *(undefined4 *)(*piVar1 + *piVar26 * 0xc + 8);
                *(int *)(*piVar1 + iVar36 * 0xc + 4) = *piVar26;
                *(int *)(*piVar1 + *piVar26 * 0xc + 8) = iVar36;
                iVar6 = *(int *)(*piVar1 + iVar36 * 0xc + 8);
                if (iVar6 != -1) {
                  *(int *)(*piVar1 + iVar6 * 0xc + 4) = iVar36;
                }
              }
            }
            piVar26 = *(int **)puVar4;
            puVar3 = (uint *)(piVar26 + 1);
            uVar30 = *puVar3;
            if (uVar28 < uVar30) {
              uVar28 = uVar28 + 1;
              if (uVar28 < uVar30) {
                do {
                  puVar5 = (undefined8 *)(*piVar26 + uVar28 * 8);
                  uVar28 = uVar28 + 1;
                  puVar5[-1] = *puVar5;
                  uVar30 = *puVar3;
                } while (uVar28 < uVar30);
              }
              *puVar3 = uVar30 - 1;
            }
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - local_50;
            puVar9 = *(undefined4 **)puVar4;
            local_fc = uVar7;
            if (puVar9[1] == 0) {
              if (puVar9 != (undefined4 *)0x0) {
                FUN_1011e2b0(*puVar9);
                FUN_1011e240(puVar9,0xc);
              }
              FUN_10104928(param_1 + 0x34,&local_48);
            }
            break;
          }
          piVar26 = *(int **)puVar4;
          uVar28 = uVar28 + 1;
        } while (uVar28 < (uint)piVar26[1]);
      }
    }
  }
  (*(code *)PTR_FUN_101540c0)(local_c8);
  return local_fc;
}

