/*
 * FUN_180003230 at 180003230
 * undefined FUN_180003230(void)
 * Address ranges: 180003230-180003683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180003230(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 extraout_s0;
  float extraout_s0_00;
  double extraout_d0;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_s21;
  uint local_70 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (*(char *)(param_1 + 0x45) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_180246e40 + 0x858);
    FUN_180024c78();
    uVar10 = FUN_180001330(&DAT_180246e14);
    if ((int)uVar10 == 1) {
      DAT_180246e18 = (*__imp_KERNEL32_dll_AddVectoredExceptionHandler)(uVar10,FUN_180024a38);
      uVar10 = (*__imp_KERNEL32_dll_AddVectoredContinueHandler)(1,FUN_180024a38);
      DAT_180246e28 = uVar10;
    }
    local_70[0] = 0;
    uVar18 = 0;
    do {
      if (((&DAT_18024cb44)[uVar18 * 0x260] != '\0') &&
         (uVar10 = FUN_180023f30(param_1 + 8,local_70[0]), (uVar10 & 1) != 0)) {
        uVar10 = FUN_180003690(param_1 + 0x68,local_70);
      }
      local_70[0] = (int)uVar18 + 1;
      uVar18 = (ulonglong)local_70[0];
    } while (local_70[0] < 0x20);
    uVar9 = *(uint *)(param_1 + 0x70);
    uVar18 = 0;
    uVar8 = 0;
    if (uVar9 != 0) {
      do {
        local_60 = (undefined8 *)0x0;
        uStack_58 = 0;
        uVar12 = 0;
        if (uVar9 != 0) {
          uVar8 = 0x7fffffff;
          uStack_58._0_4_ = 0;
          uStack_58._4_4_ = 0;
          uVar3 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar18 * 4);
          local_60._0_4_ = 0;
          local_60._4_4_ = 0;
          iVar16 = (int)uStack_58;
          uVar17 = uStack_58._4_4_;
          uVar15 = (uint)local_60;
          iVar13 = local_60._4_4_;
          do {
            uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar12 * 4);
            uVar11 = (uint)uVar12;
            if ((&DAT_18024c94c)[uVar3 * 0x98] == (&DAT_18024c94c)[uVar4 * 0x98]) {
              uVar1 = (&DAT_18024c950)[uVar4 * 0x98];
              iVar16 = iVar16 + 1;
              uStack_58 = CONCAT44(uStack_58._4_4_,iVar16);
              if (uVar1 < uVar8) {
                uVar8 = uVar1;
                uVar15 = uVar11;
              }
              if (uVar1 < (uint)(&DAT_18024c950)[uVar3 * 0x98]) {
                iVar13 = iVar13 + 1;
              }
              local_60 = (undefined8 *)CONCAT44(iVar13,uVar15);
              if ((uint)uVar18 != uVar11) {
                uVar17 = 1 << (ulonglong)(uVar11 & 0x1f) | uVar17;
                uStack_58 = CONCAT44(uVar17,iVar16);
              }
            }
            uVar12 = (ulonglong)(uVar11 + 1);
          } while (uVar11 + 1 < uVar9);
        }
        iVar16 = *(int *)(param_1 + 0x84);
        if (*(int *)(param_1 + 0x80) == iVar16) {
          uVar9 = iVar16 << 1;
          if (iVar16 == 0) {
            uVar9 = 0x10;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar9);
          lVar14 = CONCAT44(0,uVar9) << 4;
          if (SUB168(auVar5 * ZEXT816(0x10),8) != 0) {
            lVar14 = -1;
          }
          lVar14 = thunk_FUN_1800ffaf8(lVar14);
          uVar10 = 0;
          if (lVar14 != 0) {
            thunk_FUN_1800013f0(lVar14,*(undefined8 *)(param_1 + 0x78),
                                (ulonglong)*(uint *)(param_1 + 0x84) << 4);
            uVar10 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x78));
            *(longlong *)(param_1 + 0x78) = lVar14;
            *(uint *)(param_1 + 0x84) = uVar9;
            goto LAB_18000340c;
          }
        }
        else {
LAB_18000340c:
          puVar6 = (undefined8 *)
                   (*(longlong *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x10);
          puVar6[1] = uStack_58;
          *puVar6 = local_60;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        uVar8 = *(uint *)(param_1 + 0x70);
        uVar17 = (uint)uVar18 + 1;
        uVar18 = (ulonglong)uVar17;
        uVar9 = uVar8;
      } while (uVar17 < uVar8);
    }
    if (uVar8 != 0) {
      uVar18 = 0;
      if (uVar8 != 0) {
        while (uVar10 = FUN_180024390(param_1 + 8,
                                      *(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar18 * 4)),
              (uVar10 & 1) != 0) {
          uVar9 = *(uint *)(*(longlong *)(param_1 + 0x68) + uVar18 * 4);
          uVar12 = (ulonglong)uVar9;
          thunk_FUN_1800ffb38((&DAT_18024cb80)[uVar12 * 0x4c]);
          plVar7 = DAT_180246e38;
          (&DAT_18024cb80)[uVar12 * 0x4c] = 0;
          (&DAT_18024cb88)[uVar12 * 0x4c] = 0;
          uVar2 = (&DAT_18024c94c)[uVar12 * 0x98];
          uVar8 = (**(code **)(*plVar7 + 0x90))(plVar7,uVar2);
          uVar10 = 0;
          if (uVar8 != 0) {
            uVar17 = 0;
            local_60 = &DAT_18024c930 + uVar12 * 0x4c;
            do {
              local_70[0] = (**(code **)(*DAT_180246e38 + 0x98))(DAT_180246e38,uVar2,uVar17);
              uVar10 = FUN_180003690(&DAT_18024cb80 + (ulonglong)uVar9 * 0x4c,local_70);
              puVar6 = local_60;
              if ((uVar10 & 1) == 0) {
                uVar10 = thunk_FUN_1800ffb38(local_60[0x4a]);
                puVar6[0x4a] = 0;
                puVar6[0x4b] = 0;
                goto LAB_180003504;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar8);
          }
          uVar9 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar9;
          if (*(uint *)(param_1 + 0x70) <= uVar9) break;
        }
      }
LAB_180003504:
      uVar9 = (uint)uVar18;
      if (uVar9 == *(uint *)(param_1 + 0x70)) {
        lVar14 = thunk_FUN_1800ffaf8(0x1004);
        *(longlong *)(param_1 + 0x18) = lVar14;
        uVar10 = 0;
        if (lVar14 != 0) {
          lVar14 = thunk_FUN_1800ffaf8(0x1004);
          *(longlong *)(param_1 + 0x20) = lVar14;
          if (lVar14 != 0) {
            lVar14 = thunk_FUN_1800ffaf8(0x1004);
            *(longlong *)(param_1 + 0x28) = lVar14;
            if (lVar14 != 0) {
              lVar14 = thunk_FUN_1800ffaf8(0x1004);
              *(longlong *)(param_1 + 0x30) = lVar14;
              if (lVar14 != 0) {
                lVar14 = thunk_FUN_1800ffaf8(0x1004);
                *(longlong *)(param_1 + 0x38) = lVar14;
                if (lVar14 != 0) {
                  fVar21 = 1.0;
                  uVar9 = 0;
                  fVar22 = 0.0009765625;
                  fVar20 = 1.0;
                  do {
                    fVar19 = (float)uVar9 * fVar22;
                    FUN_1800ff1b0(0x4000000000000000,fVar19);
                    uVar10 = FUN_1800ff1b0((double)fVar19);
                    *(float *)(*(longlong *)(param_1 + 0x18) + (uVar10 & 0xffffffff) * 4) =
                         (float)extraout_d0 / extraout_s21;
                    uVar9 = FUN_1800fee40(0x40000000);
                    *(undefined4 *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar9 * 4) =
                         extraout_s0;
                    *(float *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar9 * 4) = fVar20;
                    uVar9 = uVar9 + 1;
                    fVar20 = fVar20 + fVar20;
                  } while (uVar9 < 0x401);
                  fVar19 = 2.7182817;
                  uVar9 = 0;
                  fVar20 = fVar21;
                  do {
                    uVar9 = FUN_1800fee40(fVar19,(float)uVar9 * fVar22);
                    *(float *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar9 * 4) =
                         fVar20 / extraout_s0_00;
                    fVar23 = fVar20 / fVar21;
                    fVar21 = fVar21 * fVar19;
                    *(float *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar9 * 4) = fVar23;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < 0x401);
                  *(undefined1 *)(param_1 + 0x44) = 1;
                  return 1;
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x30));
                *(undefined8 *)(param_1 + 0x30) = 0;
              }
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x28));
              *(undefined8 *)(param_1 + 0x28) = 0;
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x20));
            *(undefined8 *)(param_1 + 0x20) = 0;
          }
          uVar10 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x18));
          *(undefined8 *)(param_1 + 0x18) = 0;
        }
      }
      while (uVar9 != 0) {
        uVar9 = (int)uVar18 - 1;
        uVar18 = (ulonglong)uVar9;
        uVar10 = FUN_180024260(uVar10,*(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar18 * 4));
      }
    }
    FUN_1800254a0();
  }
  return 0;
}

